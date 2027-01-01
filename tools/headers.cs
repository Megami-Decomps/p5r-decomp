// Writes include/<unit>.h for every text unit from an IDB export (the JSON the maintainers export from their IDA
// database; contributors use the committed headers).
//
//     headers [--check | --probes] [--typedefs TSV] IDB_JSON OUTDIR REPORTDIR
//
// Run from the repo root; reads config/splat.yaml, symbol_addrs.txt, signatures.tsv and asm/unit_functions.txt.
// --typedefs: typedef names for tag structs (typedef name, tag name), from the PS3 debug build's symbols.
// A header a C unit includes compiles as C and C++ (C++ only parts behind __cplusplus); the others as C++. Types go
// to the unit whose functions use them most, with static asserts on size and offsets. REPORTDIR gets the skipped
// lists; --check only compares, --probes also writes probe.cpp for the mangled-name check.
#:property PublishAot=true
#:property Nullable=enable

using System.Globalization;
using System.Text;
using System.Text.Json;
using System.Text.RegularExpressions;

bool check = false, probes = false;
string? typedefs = null;
var positional = new List<string>();
for (int i = 0; i < args.Length; i++)
{
    if (args[i] == "--check")
        check = true;
    else if (args[i] == "--probes")
        probes = true;
    else if (args[i] == "--typedefs" && i + 1 < args.Length)
        typedefs = args[++i];
    else
        positional.Add(args[i]);
}
if (positional.Count != 3 || check && probes)
{
    Console.Error.WriteLine("usage: headers [--check | --probes] [--typedefs TSV] IDB_JSON OUTDIR REPORTDIR");
    return 2;
}
string idb = positional[0];
string outDir = positional[1];
string reportDir = positional[2];
Directory.CreateDirectory(reportDir);
var model = Model.Load(idb, "config/splat.yaml", "config/signatures.tsv", typedefs);
var writer = new HeaderWriter(model);
writer.Place();
Directory.CreateDirectory(outDir);
writer.CompareOnly = check;
writer.WriteProbes = probes;
writer.ReportDir = reportDir;
int written = writer.Write(outDir);
Console.WriteLine($"{written} headers: {model.Stats}");
File.WriteAllText(Path.Combine(reportDir, "skipped-kinds.txt"),
                  string.Join('\n', model.Skipped.Counts.OrderByDescending(c => c.Value).ThenBy(c => c.Key, StringComparer.Ordinal)
                                                    .Select(c => $"{c.Value}\t{c.Key}")) + "\n");
File.WriteAllLines(Path.Combine(reportDir, "skipped-items.txt"), model.Skipped.Entries.Order(StringComparer.Ordinal));
if (writer.Problems.Count > 0)
{
    File.WriteAllLines(Path.Combine(reportDir, "problems.txt"), writer.Problems.Order(StringComparer.Ordinal));
    Console.WriteLine($"{writer.Problems.Count} headers differ or are missing (problems.txt)");
}
return writer.Problems.Count == 0 ? 0 : 1;

/// A type expression of the export: a JSON array, "const" first when const.
sealed class TypeExpr
{
    public readonly JsonElement[] words;
    public readonly JsonElement Element;
    public readonly bool IsConst;
    readonly string text;

    public TypeExpr(JsonElement element)
    {
        Element = element;
        if (element.ValueKind != JsonValueKind.Array)
        {
            words = [];
            text = "[]";
            return;
        }
        text = element.GetRawText();
        var list = element.EnumerateArray().ToList();
        IsConst = list.Count > 0 && list[0].ValueKind == JsonValueKind.String && list[0].GetString() == "const";
        words = [.. list.Skip(IsConst ? 1 : 0)];
    }

    public string Kind => words.Length > 0 && words[0].ValueKind == JsonValueKind.String ? words[0].GetString()! : "";
    public int IntSize => words.Length > 1 ? words[1].GetInt32() : 0;
    public int IntSign => words.Length > 2 ? words[2].GetInt32() : 0;

    /// ["int",width,sign]: an integer of width bytes.
    public static TypeExpr Integer(long width) => new(JsonDocument.Parse("[\"int\"," + width + ",0]").RootElement.Clone());

    /// ["ref",name,0]: a named type.
    public static TypeExpr Reference(string name) => new(JsonDocument.Parse("[\"ref\",\"" + name.Replace("\\", "\\\\").Replace("\"", "\\\"") + "\",0]").RootElement.Clone());

    /// ["arr",count,element].
    public static TypeExpr Array(TypeExpr element, long count) => new(JsonDocument.Parse("[\"arr\"," + count + "," + element.text + "]").RootElement.Clone());

    public override string ToString() => text;
}

/// An IDA struct or union of the export.
sealed class RawType
{
    public required string Name;
    public Unit? Unit;
    public long Size = -1;
    public long Align = 1;    // IDA's alignment of the type
    public bool Union;
    public bool CppObject;
    public List<RawMember> Members = [];
}

/// A bitfield has Bits > 0: Offset is its storage unit (Type, the unit's integer) and Bit its first bit in the unit.
sealed record RawMember(string Name, TypeExpr Type, long Offset, bool Base, bool Virtual, int Bit = 0, int Bits = 0);

sealed class RawEnum
{
    public required string Name;
    public int Store;
    public List<(string Name, long Value)> Values = [];
    public bool Inferred;    // named only by a demangled parameter that IDA types as an integer
}

sealed class RawTypedef
{
    public required string Name;
    public required TypeExpr Type;
    public bool Library;    // a plain scalar or pointer typedef IDA knows: every header gets it, so references agree
}

enum MemberKind { Data, Base, Vptr, Hole }

sealed class NewMember
{
    public MemberKind Kind;
    public required string Name;
    public TypeExpr Type = null!;
    public long Offset;
    public long Size;
    public string? BaseName;
    public int Bit;     // a bitfield's first bit in its storage unit at Offset
    public int Bits;    // a bitfield's width; 0 for other members
}

/// One member list of a class: its layout, or a "_fields" layout.
sealed class NewScope
{
    public required string Name;
    public long Size;
    public List<NewMember> Members = [];
}

sealed class Slot
{
    public Function? Function;
    public bool Pure;
}

sealed class Vtable
{
    public required string Name;
    public required string Class;
    public required List<long> Words;
    public int Count;    // the words the export read
    public List<Slot> Slots = [];
}

sealed class Function
{
    public long Ea;
    public required string Name;
    public string? Demangled;
    public string? Sig;
    public TypeExpr? Type;
    public Unit? Unit;
    public string? Qualifier;
    public string? Leaf;
    public bool IsFree;
    public bool IsFunctionTemplate;
    public bool IsThunk;
    public bool Hidden;    // code takes its address with adrp+add, not through a GOT slot
}

/// A class, a namespace, or a template. A template instance is the Type of one "X<args>" whose Template is X.
sealed class Type
{
    public required string Name;
    public string Leaf = "";
    public Type[] Outer = [];
    public List<NewScope> Scopes = [];
    public Vtable? Vtable;
    public Type? Template;
    public string Args = "";
    public SortedDictionary<string, Type> Instances = new(StringComparer.Ordinal);
    public Unit? Host;

    public string Qualified => Outer.Length == 0 ? Name : Outer[^1].Qualified + "::" + Leaf;
    public bool IsGlobal => Outer.Length == 0;
    public string Flat => SymbolText.Flat(Qualified);
    public bool MarkedClass;    // a function with a this argument of the type
    public bool HasClass => IsClass || IsStruct;    // has a definition in some header
    /// A C++ class: a vtable, a method with a this argument, a C++ IDA struct or a name inside a namespace or class.
    public bool IsClass => (Scopes.Count > 0 || Vtable is not null || MarkedClass)
                           && (Vtable is not null || MarkedClass || CppObject || Outer.Length > 0) && Template is null;
    /// A plain IDA struct or union.
    public bool IsStruct => Raw && !IsClass;
    public bool CppObject;    // IDA marks the struct as a C++ object
    public bool Raw;    // its layout comes from an IDA struct or union
    public bool Enum;
    public bool Typedef;    // a typedef the headers define (not a library one)
    public bool Referenced;    // a type expression names it
    public bool Forwarded;    // not defined but referenced: forward.h declares it as an opaque struct
    public string CName = "";    // the C name: flat, unique
    public string? Alias;    // the typedef name of a "X_tag" struct ("X"); uses name the type by it
    public string? CppName;    // the qualified C++ name; null when C++ uses CName at global scope
    public bool Virtuals;    // the C++ class declares virtual methods (its vptr is implicit)
    /// Whether some header defines the type.
    public bool Defined => HasClass || Enum || Typedef;
    public List<Type> Inner = [];    // the C++ classes declared inside this one
    public Type? Parent;    // the C++ class this one is declared in
    public Type Top => Parent is null ? this : Parent.Top;
    public bool IsTemplateClass => Template is null && Instances.Count > 0;
    public string[]? TemplateParams;    // a C++ class template: the parameter kinds ("class", "unsigned int")
    public SortedSet<string> TemplateUses = new(StringComparer.Ordinal);    // the argument lists of its instances
}

sealed class Data
{
    public long Ea;
    public required string Name;
    public TypeExpr? Type;
    public Unit? Unit;
    public long[] Users = [];    // functions that use it, directly or through a GOT slot
    public bool Got;    // a GOT slot holds its address, so C reaches it with default visibility
}

sealed partial record Unit(long Start, string Name, bool Cpp)
{
    public string Header => Name + ".h";
    public string Guard => "P5R_" + SymbolText.Flat(Name).ToUpperInvariant() + "_H";
}

sealed class Skipped
{
    public readonly SortedSet<string> Entries = new(StringComparer.Ordinal);
    public readonly Dictionary<string, int> Counts = new(StringComparer.Ordinal);

    /// Records one skipped item under its kind ("function argument type"), once per item.
    public void Add(string what)
    {
        if (!Entries.Add(what))
            return;
        string[] words = what.Split(' ');
        string kind = words[0] + " " + words[^1];
        Counts[kind] = Counts.GetValueOrDefault(kind) + 1;
    }
}

static class Game
{
    public const string Forward = "forward.h";
    public const string Library = "library.h";
    public const string SymbolMacro = "P5R_SYMBOL";
    public const string LinkNameMacro = "LINK_NAME";    // types.h: the symbol name of a declaration
    public const string HiddenMacro = "HIDDEN";    // types.h: a global the code reaches without a GOT slot
    public const long TextEnd = 0x1316b60;

    public static readonly HashSet<string> Builtin = new(StringComparer.Ordinal)
    {
        "void", "bool", "char", "short", "int", "long", "float", "double", "__int64", "__int32", "__int16", "__int8",
        "s8", "u8", "s16", "u16", "s32", "u32", "s64", "u64", "f32", "f64",
    };

    public static string IntegerType(bool isConst, long width, long sign)
    {
        bool unsigned = sign == 2;
        string text = (unsigned, width) switch
        {
            (true, 0) => "u32", (true, 1) => "u8", (true, 2) => "u16", (true, 4) => "u32", (true, 8) => "u64",
            (false, 0) => "s32", (false, 1) => "s8", (false, 2) => "s16", (false, 4) => "s32", (false, 8) => "s64",
            _ => unsigned ? "u8" : "s8",
        };
        return isConst ? "const " + text : text;
    }

    public static string FloatType(bool isConst, long width)
    {
        string text = width switch { 4 => "f32", 8 => "f64", _ => "f32" };
        return isConst ? "const " + text : text;
    }
}

sealed partial class Model
{
    public readonly Dictionary<string, RawType> Raw = new(StringComparer.Ordinal);
    public readonly Dictionary<string, RawEnum> Enums = new(StringComparer.Ordinal);
    public readonly Dictionary<string, RawTypedef> Typedefs = new(StringComparer.Ordinal);
    public readonly Dictionary<string, Type> Types = new(StringComparer.Ordinal);
    public readonly List<Function> Functions = [];
    public readonly Dictionary<long, Function> FunctionByEa = [];
    public readonly List<Data> Data = [];
    public readonly Dictionary<string, Vtable> Vtables = new(StringComparer.Ordinal);
    public readonly List<Unit> Units = [];
    public readonly Dictionary<string, Unit> UnitOfFunction = new(StringComparer.Ordinal);
    public readonly Dictionary<string, Unit> TypeUnit = new(StringComparer.Ordinal);
    public readonly Dictionary<string, Unit> enumUnits = new(StringComparer.Ordinal);
    public readonly Dictionary<string, Unit> typedefUnits = new(StringComparer.Ordinal);
    public readonly Skipped Skipped = new();
    public readonly Dictionary<string, List<string>> ClassMembers = new(StringComparer.Ordinal);    // class -> member texts
    public readonly Dictionary<string, string> ClassAfter = new(StringComparer.Ordinal);    // class -> text after its definition
    public readonly HashSet<string> ClassTemplates = new(StringComparer.Ordinal);    // classes declared as template <class T0>
    public readonly Dictionary<string, string> UnitTypes = new(StringComparer.Ordinal);    // type -> unit name, config/unit_types.txt
    public string Stats = "";
    /// The text unit that contains an address.
    public Unit? UnitAt(long ea)
    {
        int lo = 0, hi = Units.Count - 1;
        while (lo <= hi)
        {
            int mid = (lo + hi) / 2;
            if (Units[mid].Start <= ea)
                lo = mid + 1;
            else
                hi = mid - 1;
        }
        return hi < 0 || ea >= Game.TextEnd ? null : Units[hi];
    }

    /// Gives each typed data symbol of symbol_addrs.txt the unit with most of its users (the lowest address on a tie).
    /// Runs after type placement, so a global does not move types between headers.
    public void PlaceData()
    {
        var symbols = new HashSet<string>(StringComparer.Ordinal);
        foreach (var line in File.ReadLines("config/symbol_addrs.txt"))
            if (SymbolLine().Match(line) is { Success: true } m && m.Groups[3].Value == "data")
                symbols.Add(m.Groups[1].Value);
        foreach (var d in Data.Where(d => d.Unit is null && d.Type is not null && symbols.Contains(d.Name)))
            d.Unit = d.Users.Select(u => FunctionByEa.GetValueOrDefault(u)?.Unit).OfType<Unit>()
                            .GroupBy(u => u).OrderByDescending(g => g.Count()).ThenBy(g => g.Key.Start)
                            .Select(g => g.Key).FirstOrDefault();
    }

    /// config/class_members.txt: "class NAME" lines, then one member per indented line (deeper lines and braces
    /// continue it); "after NAME" lines, then indented text placed after the class (a template specialization);
    /// "template NAME" makes a class a one-parameter class template though no mangled name uses it.
    void ReadClassMembers(string path)
    {
        if (!File.Exists(path))
            return;
        List<string>? list = null;
        string? after = null;
        foreach (var line in File.ReadLines(path))
        {
            if (line.Length == 0 || line.StartsWith('#'))
                continue;
            if (after is not null && line.StartsWith("    ", StringComparison.Ordinal))
            {
                ClassAfter[after] = ClassAfter.GetValueOrDefault(after, "") + line[4..] + "\n";
                continue;
            }
            after = null;
            if (line.StartsWith("after ", StringComparison.Ordinal))
            {
                after = line[6..].Trim();
                list = null;
            }
            else if (line.StartsWith("template ", StringComparison.Ordinal))
            {
                ClassTemplates.Add(line[9..].Trim());
                list = null;
            }
            else if (line.StartsWith("class ", StringComparison.Ordinal))
                ClassMembers[line[6..].Trim()] = list = [];
            else if (list is null)
                throw new InvalidDataException($"{path}: member outside a class: {line}");
            else if (list.Count > 0 && (line.StartsWith("     ", StringComparison.Ordinal) || line.TrimStart() is ['{' or '}', ..]))
                list[^1] += "\n" + line[4..];
            else
                list.Add(line.Trim());
        }
    }

    /// config/unit_types.txt: "TYPE UNIT" lines, a struct the unit's header defines though no function or global
    /// names it (a work struct the code reaches by a cast).
    void ReadUnitTypes(string path)
    {
        if (!File.Exists(path))
            return;
        foreach (var line in File.ReadLines(path))
        {
            if (line.Length == 0 || line.StartsWith('#'))
                continue;
            if (line.Split(' ', StringSplitOptions.RemoveEmptyEntries) is not [var type, var unit])
                throw new InvalidDataException($"{path}: not TYPE UNIT: {line}");
            UnitTypes[type] = unit;
        }
    }

    static JsonDocument? pinned;    // the export, kept for the TypeExpr slices of the model

    public static Model Load(string jsonPath, string splat, string signatures, string? typedefs)
    {
        var model = new Model();
        var doc = pinned = JsonDocument.Parse(File.ReadAllBytes(jsonPath));
        var root = doc.RootElement;
        foreach (var t in root.GetProperty("types").EnumerateArray())
        {
            string name = t.GetProperty("name").GetString()!;
            if (name.Length == 0 || t.GetProperty("size").GetInt64() < 0 && t.GetProperty("kind").GetString() == "typedef")
                continue;
            switch (t.GetProperty("kind").GetString())
            {
                case "struct" or "union":
                    var raw = new RawType
                    {
                        Name = name, Size = t.GetProperty("size").GetInt64(), Union = t.GetProperty("kind").GetString() == "union",
                        CppObject = t.TryGetProperty("cpp", out var cppFlag) && cppFlag.GetBoolean(),
                        Align = t.TryGetProperty("align", out var alignValue) ? alignValue.GetInt64() : 1,
                    };
                    foreach (var m in t.GetProperty("members").EnumerateArray())
                        if (m.TryGetProperty("bits", out var bits))
                        {
                            int store = m.GetProperty("store").GetInt32();
                            long bitOffset = m.GetProperty("off").GetInt64();
                            long unitBits = store * 8L;
                            bool unsigned = m.TryGetProperty("unsigned", out var u) && u.GetBoolean();
                            var unit = new TypeExpr(JsonDocument.Parse($"[\"int\",{store},{(unsigned ? 2 : 0)}]").RootElement.Clone());
                            raw.Members.Add(new RawMember(m.GetProperty("n").GetString()!, unit, bitOffset / unitBits * store, false, false,
                                                          (int)(bitOffset % unitBits), bits.GetInt32()));
                        }
                        else if (m.TryGetProperty("t", out var mt))
                            raw.Members.Add(new RawMember(m.GetProperty("n").GetString()!, new TypeExpr(mt),
                                                          m.GetProperty("off").GetInt64() / 8,
                                                          m.TryGetProperty("base", out var b) && b.GetBoolean(),
                                                          m.TryGetProperty("vft", out var v) && v.GetBoolean()));
                    model.Raw[name] = raw;
                    break;
                case "enum":
                    var e = new RawEnum { Name = name, Store = t.GetProperty("store").GetInt32() };
                    foreach (var v in t.GetProperty("values").EnumerateArray())
                        e.Values.Add((v[0].GetString()!, v[1].GetInt64()));
                    model.Enums[name] = e;
                    break;
                case "typedef":
                    var typedef = new RawTypedef { Name = name, Type = new TypeExpr(t.GetProperty("t")) };
                    typedef.Library = Builtin(t.GetProperty("t"));
                    if (Game.Builtin.Contains(name))
                        break;    // types.h defines it
                    if (t.GetProperty("t") is { ValueKind: JsonValueKind.Array } target && target.GetArrayLength() >= 2
                        && target[0].GetString() == "ref" && target[1].GetString() == "")
                    {
                        model.Skipped.Add($"typedef {name}: no target");    // IDA's placeholder for a namespace
                        break;
                    }
                    model.Typedefs[name] = typedef;
                    break;
            }
        }
        var sigs = new Dictionary<long, string>();
        if (File.Exists(signatures))
            foreach (var line in File.ReadLines(signatures))
            {
                var cols = line.Split('\t', 3);
                if (cols.Length == 3 && long.TryParse(cols[0], System.Globalization.NumberStyles.HexNumber, System.Globalization.CultureInfo.InvariantCulture, out long ea))
                    sigs.TryAdd(ea, cols[2]);
            }
        var demangled = new Dictionary<string, string>(StringComparer.Ordinal);
        foreach (var f in root.GetProperty("functions").EnumerateArray())
        {
            var fn = new Function
            {
                Ea = f.GetProperty("ea").GetInt64(), Name = f.GetProperty("name").GetString()!,
                Demangled = f.TryGetProperty("demangled", out var d) ? d.GetString() : null,
                Sig = sigs.GetValueOrDefault(f.GetProperty("ea").GetInt64()),
                Hidden = f.TryGetProperty("hidden", out var hid) && hid.GetBoolean(),
            };
            if (fn.Sig is null && f.TryGetProperty("sig", out var s))
                fn.Sig = s.GetString();
            if (f.TryGetProperty("t", out var ty))
                fn.Type = new TypeExpr(ty);
            if (fn.Demangled is not null)
                demangled.TryAdd(fn.Name, fn.Demangled);
            model.Functions.Add(fn);
            model.FunctionByEa.TryAdd(fn.Ea, fn);
        }
        foreach (var x in root.GetProperty("data").EnumerateArray())
            model.Data.Add(new Data
            {
                Ea = x.GetProperty("ea").GetInt64(), Name = x.GetProperty("name").GetString()!,
                Type = x.TryGetProperty("t", out var ty) ? new TypeExpr(ty) : null,
                Users = x.TryGetProperty("users", out var us) ? [.. us.EnumerateArray().Select(u => u.GetInt64())] : [],
                Got = x.TryGetProperty("got", out var got) && got.GetBoolean(),
            });
        foreach (var v in root.GetProperty("vtables").EnumerateArray())
        {
            string name = v.GetProperty("name").GetString()!;
            string? full = v.TryGetProperty("demangled", out var d) ? d.GetString() : null;
            if (full is null)
                demangled.TryGetValue(name, out full);
            if (full is null || !full.StartsWith("vtable for ", StringComparison.Ordinal))
                continue;
            model.Vtables[name] = new Vtable
            {
                Name = name, Class = full["vtable for ".Length..],
                Words = [.. v.GetProperty("words").EnumerateArray().Select(ReadWord)],
                Count = v.GetProperty("count").GetInt32(),
            };
        }
        model.ReadUnits(splat);
        if (typedefs is not null)
            foreach (var line in File.ReadLines(typedefs))
                if (line.Split('\t') is [var alias, var tag] && tag.EndsWith("_tag", StringComparison.Ordinal))
                {
                    if (!model.SwTypedefs.TryGetValue(tag, out var list))
                        model.SwTypedefs[tag] = list = [];
                    list.Add(alias);
                }
        model.ReadClassMembers("config/class_members.txt");
        model.ReadUnitTypes("config/unit_types.txt");
        model.MergeClassLayouts();
        model.ReadTypes();
        model.ClassifyFunctions();
        model.MarkDefined();
        return model;
    }

    /// Whether a typedef is a plain integer, float, pointer or array of them: IDA names as RegisterType and size_t.
    static bool Builtin(JsonElement type)
    {
        while (type.ValueKind == JsonValueKind.Array)
        {
            var words = type.EnumerateArray().ToList();
            if (words[0].ValueKind != JsonValueKind.String)
                return false;
            switch (words[0].GetString())
            {
                case "int" or "float" or "char" or "bool":
                    return true;
                case "ptr":
                    return true;
                case "arr":
                    return Builtin(words[2]);
                case "const":
                    type = words[1];
                    continue;
                default:
                    return false;
            }
        }
        return false;
    }

    /// A vtable word as an address; -1 for an unknown one.
    static long ReadWord(JsonElement w) => w.ValueKind == JsonValueKind.Number && w.TryGetInt64(out long value) ? value : -1;

    [GeneratedRegex(@"^\s+- \{start: 0x([0-9A-Fa-f]+), type: asmtu, name: ([^,}]+)(, lang: (\w+))?\}", RegexOptions.Multiline)]
    private static partial Regex UnitLine();

    [GeneratedRegex(@"^(\S+) = 0x([0-9A-Fa-f]+); // type:func")]
    private static partial Regex FunctionSymbolLine();

    [GeneratedRegex(@"^(\S+) = 0x([0-9A-Fa-f]+); // type:(\w+)")]
    private static partial Regex SymbolLine();

    void ReadUnits(string splat)
    {
        Units.AddRange(UnitLine().Matches(File.ReadAllText(splat))
                                  .OrderBy(m => Convert.ToInt64(m.Groups[1].Value, 16))
                                  .Select(m => new Unit(Convert.ToInt64(m.Groups[1].Value, 16), m.Groups[2].Value,
                                                        m.Groups[4].Value == "cpp")));
        if (!File.Exists("asm/unit_functions.txt"))
            return;
        var byName = Units.ToDictionary(u => u.Name, StringComparer.Ordinal);
        foreach (var line in File.ReadLines("asm/unit_functions.txt"))
        {
            var words = line.Split(' ', StringSplitOptions.RemoveEmptyEntries);
            if (words.Length == 0 || !byName.TryGetValue(words[0], out var unit))
                continue;
            foreach (var w in words[1..])
                UnitOfFunction.TryAdd(w, unit);
        }
    }

    static readonly HashSet<string> VptrNames = new(StringComparer.Ordinal) { "__vftable", "_vptr_", "_vptr", "vfptr", "__vptr" };

    /// IDA models a class as `X { X_vtbl *__vftable; X_fields fields; }` with `X_fields { B_fields base; ... }`.
    /// This turns that into one layout per class: the vptr (or the base B at 0) and the fields at their offsets.
    /// The `_vtbl` structs are dropped; their member names stay as slot names.
    public void MergeClassLayouts()
    {
        foreach (var raw in Raw.Values.Where(r => r.Name.EndsWith("_vtbl", StringComparison.Ordinal)).ToList())
        {
            SlotNames[raw.Name[..^5]] = [.. raw.Members.OrderBy(m => m.Offset).Select(m => (m.Name, m.Type))];
            Raw.Remove(raw.Name);
        }
        var voidPointer = new TypeExpr(JsonDocument.Parse("[\"ptr\",[\"void\"]]").RootElement.Clone());
        foreach (var raw in Raw.Values)
            for (int i = 0; i < raw.Members.Count; i++)
                if (raw.Members[i] is { Offset: 0, Base: false } m && (m.Virtual || VptrNames.Contains(m.Name) && ElementSize(m.Type) == 8))
                    raw.Members[i] = m with { Virtual = true, Type = voidPointer };    // C sees the vptr as void *
        foreach (var raw in Raw.Values.Where(r => !r.Union))
        {
            var vptr = raw.Members.FirstOrDefault(m => m.Virtual && m.Offset == 0);
            var fields = raw.Members.FirstOrDefault(m => m.Name == "fields" && m.Type.Kind == "ref"
                                                         && m.Type.words[1].GetString()!.EndsWith("_fields", StringComparison.Ordinal));
            var emptyBase = raw.Members.FirstOrDefault(m => m.Base && m.Offset == 0 && m.Type.Kind == "ref" && IsEmpty(m.Type.words[1].GetString()!));
            if (vptr is null || fields is null || raw.Members.Count != (emptyBase is null ? 2 : 3)
                || !Raw.TryGetValue(fields.Type.words[1].GetString()!, out var body))
                continue;
            var members = new List<RawMember>();
            if (emptyBase is not null)
                members.Add(emptyBase);
            foreach (var m in body.Members.OrderBy(m => m.Offset))
            {
                if (m.Offset == 0 && m.Name == "base" && m.Type.Kind == "ref"
                    && (GetFlatParent(m.Type.words[1].GetString()!) ?? GetClassOfFields(m.Type.words[1].GetString()!)) is { } b)
                {
                    members.Add(new RawMember("base", TypeExpr.Reference(b), 0, true, false));
                    continue;
                }
                if (!members.Contains(vptr))
                    members.Add(vptr);
                members.Add(m with { Offset = m.Offset + fields.Offset });
            }
            if (!members.Contains(vptr))
                members.Add(vptr);
            raw.Members = members;
            MergedFields.Add(body.Name);
        }
        var used = Raw.Values.Where(r => !MergedFields.Contains(r.Name)).SelectMany(r => r.Members)
                      .SelectMany(m => global::Names.Walk(m.Type.Element)).Select(n => n.TrimStart('?')).ToHashSet(StringComparer.Ordinal);
        foreach (var name in MergedFields.Where(n => !used.Contains(n)))
            Raw.Remove(name);
    }

    /// The flat class (vptr and fields in one struct) whose body after the vptr is the struct `name`: same size and
    /// every named member (not an unk placeholder) of the struct at the same offset in the class, typed or not.
    /// Null unless exactly one class matches; the struct is then dropped as unused.
    string? GetFlatParent(string name)
    {
        if (!Raw.TryGetValue(name, out var body) || !name.EndsWith("_fields", StringComparison.Ordinal))
            return null;
        var named = body.Members.Where(m => !m.Name.Contains("unk", StringComparison.Ordinal)).ToList();
        if (named.Count == 0)
            return null;
        string? found = null;
        foreach (var raw in Raw.Values)
        {
            if (raw.Union || raw.Size != body.Size + 8 || raw.Name + "_fields" == name || raw.Name.EndsWith("_fields", StringComparison.Ordinal)
                || !raw.Members.Any(m => m.Virtual && m.Offset == 0))
                continue;
            if (!named.All(m => raw.Members.Any(p => p.Name == m.Name && p.Offset == m.Offset + 8)))
                continue;
            if (found is not null)
                return null;
            found = raw.Name;
        }
        if (found is not null)
            MergedFields.Add(name);
        return found;
    }

    /// The polymorphic class whose fields struct a name is ("B_fields" -> "B"), null when there is none.
    string? GetClassOfFields(string fields)
    {
        string name = fields[..^"_fields".Length];
        return fields.EndsWith("_fields", StringComparison.Ordinal) && Raw.TryGetValue(name, out var b)
               && b.Members.Any(m => m.Virtual && m.Offset == 0 || m.Base && m.Offset == 0) ? name : null;
    }

    /// The PS3 debug build's typedefs of tag structs (tag -> typedef names), from --typedefs.
    public readonly Dictionary<string, List<string>> SwTypedefs = new(StringComparer.Ordinal);

    public readonly Dictionary<string, List<(string Name, TypeExpr Type)>> SlotNames = new(StringComparer.Ordinal);    // class -> its _vtbl members
    public readonly HashSet<string> MergedFields = new(StringComparer.Ordinal);

    /// Where the next member of a class derived from this one may start: the end of its last member (clang reuses
    /// the tail padding of a non-POD base).
    public long DataSize(string name, int depth = 0)
    {
        if (dataSizes.TryGetValue(name, out long known))
            return known;
        if (!Raw.TryGetValue(name, out var raw) || depth > 32)
            return SizeOf(name) ?? 0;
        long end = 0;
        foreach (var m in raw.Members)
            end = Math.Max(end, m.Offset + (m.Base ? DataSize(m.Type.words[1].GetString()!, depth + 1) : ElementSize(m.Type)));
        return dataSizes[name] = end;
    }

    readonly Dictionary<string, long> dataSizes = new(StringComparer.Ordinal);

    /// Puts every named type in its outer scope; links the vtables to their classes and their slots to functions.
    void ReadTypes()
    {
        foreach (var name in Raw.Keys.Concat(Enums.Keys).Concat(Typedefs.Keys))
            GetType(name);
        foreach (var raw in Raw.Values)
        {
            if (Game.Builtin.Contains(raw.Name))
                continue;
            var type = GetType(raw.Name);
            type.Scopes.Add(new NewScope { Name = "X", Size = raw.Size, Members = BuildMembers(raw) });
            type.Raw = true;
            type.CppObject = raw.CppObject;
        }
        foreach (var (name, v) in Vtables)
        {
            if (!Raw.ContainsKey(v.Class))
                continue;
            var type = GetType(v.Class);
            type.Vtable = v;
            type.Vtable.Name = name;
        }
        foreach (var v in Vtables.Values)
            BuildSlots(v);
        foreach (var e in Enums.Values)
            GetType(e.Name).Enum = true;
        foreach (var t in Typedefs.Values.Where(t => !Raw.ContainsKey(t.Name)))
            GetType(t.Name).Typedef = true;
        foreach (var f in Functions)
            if (f.Type is { } type)
                AddNames(type.Element);
        foreach (var d in Data)
            if (d.Type is { } type)
                AddNames(type.Element);
        foreach (var raw in Raw.Values)
            foreach (var member in raw.Members)
                AddNames(member.Type.Element);
        foreach (var slot in SlotNames.Values.SelectMany(s => s))
            AddNames(slot.Type.Element);
        void AddNames(JsonElement expr)
        {
            foreach (var name in Names.Walk(expr))
                if (!SlotNames.ContainsKey(name.TrimStart('?')[..Math.Max(0, name.TrimStart('?').Length - 5)]) || !name.EndsWith("_vtbl", StringComparison.Ordinal))
                    GetType(name.TrimStart('?')).Referenced = true;
        }
    }

    /// The class or namespace of a name, its outer types created as needed; an instantiation "X<args>" is its own
    /// Type whose Outer ends in the template class "X".
    public Type GetType(string name) => Types.TryGetValue(name, out var known) ? known : CreateType(name);

    Type CreateType(string name)
    {
        var split = SymbolText.Split(name);
        string outerName = split.Outer.Length == 0 ? "" : name[..(name.Length - split.Leaf.Length - 2)];
        Type? parent = split.Outer.Length == 0 ? null : GetType(outerName);
        var type = new Type { Name = name, Leaf = split.Leaf, Outer = parent is null ? [] : [.. parent.Outer, parent] };
        Types[name] = type;
        if (SymbolText.Template(name) is { } t && !Raw.ContainsKey(name) && t.Args.Length > 0)
        {
            var templateClass = GetType(t.Base);
            type.Template = templateClass;
            type.Args = t.Args;
            templateClass.Instances[name] = type;
        }
        return type;
    }

    List<NewMember> BuildMembers(RawType raw)
    {
        var members = new List<NewMember>();
        long end = 0;
        long bitEnd = 0;     // the end of the last bitfield, in bits, while a storage unit is open
        long unitEnd = 0;    // the end of the open storage unit in bits; 0 when none is open
        long usedBits = 0;   // the first bit no member has used
        TypeExpr? unitType = null;
        foreach (var m in raw.Members.OrderBy(m => m.Offset * 8 + m.Bit))
        {
            if (m.Bits > 0)
            {
                AddBitfield(m);
                continue;
            }
            var kind = m.Virtual ? MemberKind.Vptr
                       : (m.Base || IsUnflaggedBase(m) && raw.Size % 8 == 0) && m.Offset == 0 && !raw.Union ? MemberKind.Base
                       : MemberKind.Data;
            long size = kind == MemberKind.Base ? DataSize(m.Type.words[1].GetString()!) : ElementSize(m.Type);
            // An empty base (gfw::MemObject) takes no bytes; the vptr shares its offset.
            if (kind == MemberKind.Base && size == 0 && m.Offset == 0 && IsEmpty(m.Type.words[1].GetString()!))
            {
                members.Add(new NewMember { Kind = kind, Name = m.Name, Type = m.Type, Offset = 0, Size = 0, BaseName = m.Type.words[1].GetString() });
                continue;
            }
            // A zero-length array at the end is a flexible array member.
            if (size == 0 && m.Type.Kind == "arr" && !raw.Union && m.Offset == raw.Size && m.Offset >= end)
            {
                CloseUnit(m.Offset);
                if (m.Offset > end)
                    AddHole(members, end, m.Offset - end);
                members.Add(new NewMember { Kind = kind, Name = m.Name, Type = m.Type, Offset = m.Offset, Size = 0 });
                end = m.Offset;
                usedBits = end * 8;
                continue;
            }
            if (size == 0 && m.Type.Kind == "arr")
            {
                Skipped.Add($"member {raw.Name}::{m.Name}: size 0");
                continue;
            }
            if (size <= 0)
            {
                Skipped.Add($"member {raw.Name}::{m.Name}: opaque type");
                continue;
            }
            CloseUnit(m.Offset);
            if (!raw.Union && m.Offset < end)
            {
                Skipped.Add($"member {raw.Name}::{m.Name}: overlaps");
                continue;
            }
            if (!raw.Union && m.Offset > end)
                AddHole(members, end, m.Offset - end);
            members.Add(new NewMember
            {
                Kind = kind, Name = m.Name, Type = m.Type, Offset = m.Offset, Size = size,
                BaseName = kind == MemberKind.Base && m.Type.Kind == "ref" ? m.Type.words[1].GetString() : null,
            });
            end = raw.Union ? Math.Max(end, size) : m.Offset + size;
            usedBits = end * 8;
        }
        CloseUnit(raw.Size);
        if (raw.Size > end)
            AddHole(members, raw.Union ? 0 : end, raw.Union ? raw.Size : raw.Size - end);
        return members;

        // A bitfield opens its storage unit or continues the open one; a gap before it is an unnamed bitfield.
        void AddBitfield(RawMember m)
        {
            long size = ElementSize(m.Type);
            long unitStart = m.Offset * 8;
            long first = unitStart + m.Bit;
            if (raw.Union)
            {
                members.Add(new NewMember { Kind = MemberKind.Data, Name = m.Name, Type = m.Type, Offset = m.Offset, Size = size, Bit = m.Bit, Bits = m.Bits });
                end = Math.Max(end, size);
                return;
            }
            if (unitEnd == 0 || unitType is null || unitType.ToString() != m.Type.ToString() || first < bitEnd || unitStart >= unitEnd)
            {
                CloseUnit(m.Offset);
                // A wide unit may start before the previous member's end when its first bit lies after it.
                if (first < usedBits)
                {
                    Skipped.Add($"member {raw.Name}::{m.Name}: overlaps");
                    return;
                }
                if (m.Offset > end)
                    AddHole(members, end, m.Offset - end);
                bitEnd = Math.Max(unitStart, end * 8);
                unitEnd = unitStart + size * 8;
                unitType = m.Type;
            }
            if (first > bitEnd)
                members.Add(new NewMember
                {
                    Kind = MemberKind.Hole, Name = $"pad_{m.Offset:x}_{bitEnd - unitStart}", Type = m.Type, Offset = m.Offset,
                    Size = size, Bit = (int)(bitEnd - unitStart), Bits = (int)(first - bitEnd),
                });
            members.Add(new NewMember { Kind = MemberKind.Data, Name = m.Name, Type = m.Type, Offset = m.Offset, Size = size, Bit = m.Bit, Bits = m.Bits });
            bitEnd = first + m.Bits;
            usedBits = bitEnd;
            end = m.Offset + size;
        }

        // Ends the open storage unit before a member at next: unused bits at its end become an unnamed bitfield, so
        // clang does not put the next member in them.
        void CloseUnit(long next)
        {
            if (unitEnd == 0 || unitType is null)
                return;
            long unitStart = unitEnd - ElementSize(unitType) * 8;
            if (bitEnd < unitEnd && next * 8 >= unitEnd)
                members.Add(new NewMember
                {
                    Kind = MemberKind.Hole, Name = $"pad_{unitStart / 8:x}_{bitEnd - unitStart}", Type = unitType, Offset = unitStart / 8,
                    Size = unitEnd / 8 - unitStart / 8, Bit = (int)(bitEnd - unitStart), Bits = (int)(unitEnd - bitEnd),
                });
            unitEnd = 0;
            unitType = null;
        }
    }

    bool IsEmpty(string name) => Raw.TryGetValue(name, out var r) && !r.Union && r.Size == 0 && r.Members.Count == 0;

    /// A member named "base" at offset 0 whose type is a polymorphic class: IDA lost the base flag.
    bool IsUnflaggedBase(RawMember m) =>
        m.Name == "base" && m.Type.Kind == "ref" && Raw.TryGetValue(m.Type.words[1].GetString()!, out var b) && !b.Union
        && b.Members.Any(x => x.Offset == 0 && (x.Virtual || x.Base));

    static void AddHole(List<NewMember> result, long offset, long length) =>
        result.Add(new NewMember
        {
            Kind = MemberKind.Hole, Name = $"pad_{offset:x}", Type = TypeExpr.Array(TypeExpr.Integer(1), length),
            Offset = offset, Size = length,
        });

    /// The bytes a value of a type takes; 4 when unknown.
    public long ElementSize(TypeExpr? type)
    {
        if (type is null || type.words.Length == 0)
            return 4;
        switch (type.Kind)
        {
            case "ptr" or "fn":
                return 8;
            case "arr":
                return type.words[1].GetInt64() * ElementSize(new TypeExpr(type.words[2]));
            case "ref":
                return SizeOf(type.words[1].GetString()!) ?? 0;
            case "float":
                return type.words[1].GetInt64() is 16 ? 16 : type.words[1].GetInt64();
            case "bool" or "char":
                return 1;
            default:
                return type.IntSize == 0 ? 4 : type.IntSize;    // width 0 is IDA's plain int
        }
    }

    /// The size of a named type; null when it has none.
    public long? SizeOf(string name)
    {
        if (Raw.TryGetValue(name, out var raw))
            return raw.Size < 0 ? null : raw.Size;
        if (Enums.TryGetValue(name, out var e))
            return e.Store;
        if (Typedefs.TryGetValue(name, out var t))
            return ElementSize(t.Type);
        return name switch
        {
            "s8" or "u8" or "bool" or "char" => 1, "s16" or "u16" => 2, "s32" or "u32" or "f32" => 4,
            "s64" or "u64" or "f64" or "__n64" => 8, "__n128" => 16, _ => null,
        };
    }

    /// The vtable slots: the words after offset-to-top and typeinfo while they are function addresses; a word that
    /// is a code address with no function defined (or a pure virtual) is a slot without a Function. The next
    /// vtable's offset-to-top or other data ends the list.
    void BuildSlots(Vtable v)
    {
        foreach (var word in v.Words.Take(v.Count).Skip(2))
        {
            if (FunctionByEa.TryGetValue(word, out var f))
                v.Slots.Add(f.Name == "__cxa_pure_virtual" ? new Slot { Pure = true } : new Slot { Function = f });
            else if (word >= MinCodeAddress && word < TextEnd && word % 4 == 0)
                v.Slots.Add(new Slot());
            else
                break;
        }
    }

    const long MinCodeAddress = 0x1000;
    const long TextEnd = 0x1316b60;

    void ClassifyFunctions()
    {
        foreach (var f in Functions)
        {
            if (f.Demangled is { } full)
            {
                f.IsThunk = full.StartsWith("non-virtual thunk to ", StringComparison.Ordinal)
                            || full.StartsWith("virtual thunk to ", StringComparison.Ordinal);
                if (SymbolText.ParseQualified(full) is { } q)
                {
                    (f.Qualifier, f.Leaf, f.IsFunctionTemplate) = q;
                    f.IsFree = q.Qualifier.Length == 0;
                    if (!f.IsFree && f.Type is { } type && (HasThis(type) && !ThisIsArgument(type, full) || IsStructor(q.Leaf, q.Qualifier))
                        && SymbolText.Split(q.Qualifier) is var split && split.Outer.All(SymbolText.IsIdentifier)
                        && SymbolText.IsIdentifier(split.Leaf))
                        GetType(q.Qualifier).MarkedClass = true;
                }
                else
                    f.IsFree = true;
            }
            else
                f.IsFree = true;
        }
    }

    static bool HasThis(TypeExpr type) =>
        type.words.Length > 2 && type.Kind == "fn"
        && type.words[2].EnumerateArray().Any(a => a[0].GetString() == "this");

    /// A constructor or destructor name of a class ("X::X", "X::~X").
    static bool IsStructor(string leaf, string qualifier)
    {
        string last = SymbolText.Split(qualifier).Leaf;
        return leaf == last || leaf == "~" + last;
    }

    /// IDA names the first argument "this" but the demangled name lists it: a namespace function, not a method.
    static bool ThisIsArgument(TypeExpr type, string demangled)
    {
        int open = SymbolText.ArgumentList(demangled);
        if (open < 0 || demangled.EndsWith(" const", StringComparison.Ordinal))
            return false;
        string inner = demangled[(open + 1)..demangled.LastIndexOf(')')].Trim();
        int depth = 0, count = inner is "" or "void" ? 0 : 1;
        foreach (char c in inner)
            if (c is '<' or '(')
                depth++;
            else if (c is '>' or ')')
                depth--;
            else if (c == ',' && depth == 0)
                count++;
        return type.words[2].EnumerateArray().Count(a => !a[2].GetBoolean()) == count;
    }

    /// The unit of every function (unit_functions.txt, then symbol_addrs.txt, then its address) and of every IDA
    /// struct, enum, typedef and data symbol with a symbol of the same name.
    void MarkDefined()
    {
        var dataByName = new Dictionary<string, Data>(StringComparer.Ordinal);
        foreach (var d in Data)
            dataByName.TryAdd(d.Name, d);
        var named = new HashSet<string>(StringComparer.Ordinal);
        foreach (var line in File.ReadLines("config/symbol_addrs.txt"))
        {
            var m = SymbolLine().Match(line);
            if (!m.Success)
                continue;
            string name = m.Groups[1].Value;
            long ea = Convert.ToInt64(m.Groups[2].Value, 16);
            named.Add(name);
            Unit? unit = UnitOfFunction.GetValueOrDefault(name) ?? UnitAt(ea);
            TypeUnit.TryAdd(name, unit!);
            if (FunctionByEa.TryGetValue(ea, out var fn))
                fn.Unit ??= unit;
            else if (dataByName.TryGetValue(name, out var data))
                data.Unit ??= unit;
        }
        foreach (var f in Functions)
            f.Unit ??= UnitAt(f.Ea);
        foreach (var d in Data)
            d.Unit ??= UnitAt(d.Ea);
        foreach (var raw in Raw.Values)
            if (named.Contains(raw.Name) && TypeUnit.TryGetValue(raw.Name, out var unit))
                raw.Unit = unit;
        foreach (var e in Enums.Values)
            if (named.Contains(e.Name) && TypeUnit.TryGetValue(e.Name, out var unit))
                enumUnits[e.Name] = unit;
        foreach (var t in Typedefs.Values)
            if (named.Contains(t.Name) && TypeUnit.TryGetValue(t.Name, out var unit))
                typedefUnits[t.Name] = unit;
    }
}

static partial class SymbolText
{
    [GeneratedRegex(@"^[A-Za-z_]\w*$")]
    private static partial Regex Identifier();

    [GeneratedRegex(@"[^\w]")]
    private static partial Regex NonWord();

    public static bool IsIdentifier(string name) => Identifier().IsMatch(name);

    public static string Flat(string name) => NonWord().Replace(name.Replace("::", "_"), "_");

    /// "btl::Action::Flag[]" with array suffix and const: the leaf is "Flag".
    public static (string? Qualifier, string Name) Qualify(string demangled)
    {
        int open = ArgumentList(demangled);
        if (open < 0)
            return (null, demangled);
        string before = demangled[..open];
        int split = LastTopLevel(before, "::");
        return split < 0 ? (null, before) : (before[..split], before[(split + 2)..]);
    }

    /// The index of the '(' that starts the parameter list, -1 when the name has none.
    public static int ArgumentList(string demangled)
    {
        int close = demangled.LastIndexOf(')');
        if (close < 0)
            return -1;
        int depth = 0;
        for (int i = close; i >= 0; i--)
        {
            if (demangled[i] == ')')
                depth++;
            else if (demangled[i] == '(' && --depth == 0)
                return i;
        }
        return -1;
    }

    /// "btl::Action::m_Flags" -> ("btl::Action", "m_Flags").
    public static (string? Qualifier, string Name) Classify(string demangled)
    {
        int split = LastTopLevel(demangled, "::");
        return split < 0 ? (null, demangled) : (demangled[..split], demangled[(split + 2)..]);
    }

    /// The index of the last occurrence of separator outside <>, () and [].
    public static int LastTopLevel(string text, string separator)
    {
        int depth = 0, found = -1;
        for (int i = 0; i < text.Length; i++)
        {
            char c = text[i];
            if (c is '<' or '(' or '[')
                depth++;
            else if (c is '>' or ')' or ']')
                depth--;
            else if (depth == 0 && string.CompareOrdinal(text, i, separator, 0, separator.Length) == 0)
                found = i;
        }
        return found;
    }

    /// The namespaces and name of a name: "btl::Action::Flag" -> ["btl", "Action"], "Flag".
    public static (string[] Outer, string Leaf) Split(string name)
    {
        var parts = new List<string>();
        int start = 0, depth = 0;
        for (int i = 0; i < name.Length; i++)
        {
            char c = name[i];
            if (c is '<' or '(' or '[')
                depth++;
            else if (c is '>' or ')' or ']')
                depth--;
            else if (depth == 0 && c == ':' && i + 1 < name.Length && name[i + 1] == ':')
            {
                parts.Add(name[start..i]);
                start = i + 2;
                i++;
            }
        }
        parts.Add(name[start..]);
        return ([.. parts[..^1]], parts[^1]);
    }

    /// "gfw::SmartPointer<btl::Unit>" -> ("gfw::SmartPointer", "btl::Unit"); null for a plain name.
    public static (string Base, string Args)? Template(string name)
    {
        int close = name.LastIndexOf('>');
        if (close != name.Length - 1)
            return null;
        int depth = 0;
        for (int i = 0; i < name.Length; i++)
        {
            if (name[i] == '<')
            {
                if (depth++ == 0)
                {
                    if (i == 0)
                        return null;
                    var args = name[(i + 1)..^1];
                    return IsBalanced(args) ? (name[..i], args) : null;
                }
            }
            else if (name[i] == '>')
                depth--;
        }
        return null;
    }

    static bool IsBalanced(string text)
    {
        int depth = 0;
        foreach (char c in text)
        {
            if (c is '<' or '(')
                depth++;
            else if (c is '>' or ')' && --depth < 0)
                return false;
        }
        return depth == 0;
    }

    /// The class, leaf and function template flag of a demangled name with a parameter list; null for a free function.
    public static (string Qualifier, string Leaf, bool FunctionTemplate)? ParseQualified(string demangled)
    {
        int open = ArgumentList(demangled);
        if (open < 0)
            return null;
        int split = LastTopLevel(demangled[..open], "::");
        if (split < 0)
            return null;
        string qualifier = demangled[..split];
        string leaf = demangled[(split + 2)..open];
        bool functionTemplate = false;
        if (leaf.StartsWith("operator=", StringComparison.Ordinal) && leaf.IndexOf('<') > 0)
            functionTemplate = IsBalanced(leaf);
        return (qualifier, leaf, functionTemplate);
    }

    public static (string Base, int Args)? SplitTemplate(string name)
    {
        int open = name.IndexOf('<');
        if (open < 0 || !name.EndsWith('>'))
            return null;
        int depth = 0, args = 1;
        for (int i = open; i < name.Length; i++)
            if (name[i] == '<')
                depth++;
            else if (name[i] == '>' && --depth == 0 && i != name.Length - 1)
                return null;
        depth = 0;
        for (int i = open + 1; i < name.Length - 1; i++)
            if (name[i] is '<' or '(')
                depth++;
            else if (name[i] is '>' or ')')
                depth--;
            else if (name[i] == ',' && depth == 0)
                args++;
        return (name[..open], args);
    }
}

/// Decides the unit of every type and writes the headers.
sealed class HeaderWriter
{
    readonly Model model;
    public HeaderWriter(Model model) => this.model = model;

    /// The host of every class: the unit that uses its name most; a global type's definer wins. An inner type, a
    /// template and a template instance live with their class.
    public void Place()
    {
        var scores = new Dictionary<Unit, Dictionary<string, int>>();
        var definer = new Dictionary<string, Unit>(StringComparer.Ordinal);
        foreach (var unit in model.Units)
        {
            var unitScores = new Dictionary<string, int>(StringComparer.Ordinal);
            scores[unit] = unitScores;
            foreach (var f in model.Functions.Where(f => f.Unit == unit))
            {
                if (f.Qualifier is { } q && model.Types.TryGetValue(q, out var cls))
                    Score(unitScores, cls, 1);
                if (f.Type is { } t)
                    foreach (var name in Names(t.Element, 0))
                        Score(unitScores, name, 1);
            }
            foreach (var d in model.Data.Where(d => d.Unit == unit))
                if (d.Type is { } type)
                    foreach (var name in Names(type.Element, 0))
                        Score(unitScores, name, 2);
        }
        foreach (var raw in model.Raw.Values.Where(r => r.Unit is not null))
            definer.TryAdd(raw.Name, raw.Unit!);
        foreach (var (name, unit) in model.enumUnits)
            definer.TryAdd(name, unit);
        foreach (var (name, unit) in model.typedefUnits)
            definer.TryAdd(name, unit);
        int index = 0;
        var order = model.Units.ToDictionary(u => u, _ => index++);
        foreach (var type in model.Types.Values.Where(t => t.Template is null && (t.IsClass || t.IsStruct)))
        {
            Unit? best = null;
            int bestScore = -1;
            foreach (var unit in model.Units)
                if (scores[unit].GetValueOrDefault(type.Name) is int s && s > 0 && (s > bestScore || s == bestScore && better(unit, best)))
                {
                    best = unit;
                    bestScore = s;
                }
            if (type.IsGlobal && definer.TryGetValue(type.Name, out var own))
                best = own;
            else if (best is null && definer.TryGetValue(type.Name, out var owner))
                best = owner;
            type.Host = best;
            bool better(Unit a, Unit? b) => b is null || order[a] < order[b];
        }
        PlaceMembers(order);
        // An inner type lives in its outer class's header, a template instance in its template's header, a template
        // in its first instance's. A template instance hosts with the first unit that names the template.
        foreach (var type in model.Types.Values)
            if (type.Template is not null)
                type.Host = null;
            else if (type.Outer.Length > 0 && type.Outer[^1].Host is { } outer)
                type.Host = outer;
        foreach (var template in model.Types.Values.Where(t => t.IsTemplateClass))
        {
            int bestScore = 0;
            Unit? best = null;
            foreach (var unit in model.Units)
                if (scores[unit].GetValueOrDefault(template.Name) is int s && s > bestScore)
                    (best, bestScore) = (unit, s);
            template.Host = best ?? template.Instances.Values.Select(i => i.Host).FirstOrDefault(h => h is not null) ?? template.Host;
        }
        foreach (var (name, unitName) in model.UnitTypes)
            if (model.Types.TryGetValue(name, out var listed) && listed.HasClass && listed.Template is null
                && model.Units.FirstOrDefault(u => u.Name == unitName) is { } pinned)
                listed.Host = pinned;
        foreach (var type in model.Types.Values)
            if (type.Template is not null)
                type.Host = type.Template.Host;
    }

    /// A struct no unit names goes with the first placed struct whose members name it, in unit order; one that
    /// nothing placed reaches is not written.
    void PlaceMembers(Dictionary<Unit, int> order)
    {
        var byName = model.Units.ToDictionary(u => u.Name, StringComparer.Ordinal);
        foreach (var (name, unitName) in model.UnitTypes)
        {
            if (!model.Types.TryGetValue(name, out var listed) || !listed.HasClass)
                model.Skipped.Add($"type {name}: unit_types.txt names no IDB struct");
            else if (!byName.TryGetValue(unitName, out var unit))
                model.Skipped.Add($"type {name}: unit_types.txt names no unit {unitName}");
            else
                listed.Host ??= unit;
        }
        var queue = new Queue<Type>(model.Types.Values.Where(t => t.Host is not null && t.Template is null && t.HasClass)
                                                   .OrderBy(t => order[t.Host!]).ThenBy(t => t.Name, StringComparer.Ordinal));
        foreach (var f in model.Functions.Where(f => f.Unit is not null && f.Type is not null).OrderBy(f => order[f.Unit!]))
            Reach(f.Type!.Element, f.Unit!, 0);
        foreach (var d in model.Data.Where(d => d.Unit is not null && d.Type is not null).OrderBy(d => order[d.Unit!]))
            Reach(d.Type!.Element, d.Unit!, 0);
        Drain();
        // A struct that only a global data symbol uses goes with that symbol's unit.
        var unplaced = model.Data.Where(d => d.Unit is null && d.Type is not null).ToList();
        model.PlaceData();
        foreach (var d in unplaced.Where(d => d.Unit is not null).OrderBy(d => order[d.Unit!]))
            Reach(d.Type!.Element, d.Unit!, 0);
        Drain();
        void Drain()
        {
            while (queue.Count > 0)
            {
                var user = queue.Dequeue();
                foreach (var scope in user.Scopes)
                    foreach (var member in scope.Members)
                        if (member.Kind != MemberKind.Hole)
                            Reach(member.Type.Element, user.Host!, 0);
                foreach (var slot in model.SlotNames.GetValueOrDefault(user.Name) ?? [])
                    Reach(slot.Type.Element, user.Host!, 0);    // what the dropped _vtbl struct reached
            }
        }
        void Reach(JsonElement expr, Unit host, int depth)
        {
            foreach (var name in global::Names.Walk(expr))
            {
                if (!model.Types.TryGetValue(name.TrimStart('?'), out var used))
                    continue;
                if (used.HasClass && used.Host is null && used.Template is null)
                {
                    used.Host = host;
                    queue.Enqueue(used);
                }
                else if (!used.HasClass && depth < 8 && model.Typedefs.TryGetValue(used.Name, out var typedef))
                    Reach(typedef.Type.Element, host, depth + 1);
            }
        }
        foreach (var type in model.Types.Values.Where(t => t.Host is null && t.Template is null && t.HasClass))
            model.Skipped.Add($"type {type.Name}: unreachable");
    }

    static void Score(Dictionary<string, int> scores, string name, int weight) =>
        scores[name] = scores.GetValueOrDefault(name) + weight;

    static void Score(Dictionary<string, int> scores, Type type, int weight)
    {
        for (var t = type; t is not null && t.Outer.Length > 0; t = t.Outer[^1])
            Score(scores, t.Qualified, weight);
        if (type.IsGlobal)
            Score(scores, type.Name, weight);
    }

    /// The named types a type expression refers to.
    public static IEnumerable<string> Names(JsonElement expr, int depth)
    {
        if (depth > 8 || expr.ValueKind != JsonValueKind.Array)
            yield break;
        var words = expr.EnumerateArray().ToList();
        bool isConst = words[0].ValueKind == JsonValueKind.String && words[0].GetString() == "const";
        var body = words.Skip(isConst ? 1 : 0).ToList();
        if (body.Count == 0 || body[0].ValueKind != JsonValueKind.String)
            yield break;
        switch (body[0].GetString())
        {
            case "ref":
                yield return body[1].GetString()!;
                break;
            case "ptr":
                foreach (var n in Names(body[1], depth + 1))
                    yield return n;
                break;
            case "arr":
                foreach (var n in Names(body[2], depth + 1))
                    yield return n;
                break;
            case "fn":
                foreach (var n in Names(body[1], depth + 1))
                    yield return n;
                foreach (var a in body[2].EnumerateArray())
                    foreach (var n in Names(a[1], depth + 1))
                        yield return n;
                break;
        }
    }

    public readonly SortedSet<string> Problems = new(StringComparer.Ordinal);
    public bool CompareOnly;
    public bool WriteProbes;    // REPORTDIR/probe.cpp: includes every header, lists the IDB mangled names declared
    public string ReportDir = ".";

    public int Write(string outDir)
    {
        var emitter = new Emitter(model);
        emitter.Run();
        int written = 0;
        var paths = new HashSet<string>(StringComparer.Ordinal);
        foreach (var (path, text) in emitter.Files.Select(f => (f.Path, f.Text)).Append((Game.Forward, emitter.Forward)))
        {
            string full = Path.Combine(outDir, path);
            paths.Add(Path.GetFullPath(full));
            Directory.CreateDirectory(Path.GetDirectoryName(full)!);
            bool current = File.Exists(full) && File.ReadAllText(full) == text;
            if (CompareOnly && !current)
                Problems.Add("changed " + path);
            else if (!current)
                File.WriteAllText(full, text);
            written++;
        }
        PruneStale(outDir, paths);
        model.Stats = emitter.Stats;
        File.WriteAllLines(System.IO.Path.Combine(ReportDir, "opaque-classes.txt"), emitter.Opaques);
        File.WriteAllLines(System.IO.Path.Combine(ReportDir, "tag-typedefs.tsv"), emitter.AliasReport);
        File.WriteAllLines(System.IO.Path.Combine(ReportDir, "virtual-slots.tsv"), emitter.VirtualReport);
        if (WriteProbes)
        {
            var probe = new StringBuilder();
            foreach (var file in emitter.Files)
                probe.Append("#include \"").Append(file.Path).Append("\"\n");
            foreach (var (mangled, _) in emitter.Files.SelectMany(f => f.Probes))
                probe.Append("// ").Append(mangled).Append('\n');
            File.WriteAllText(Path.Combine(ReportDir, "probe.cpp"), probe.ToString());
        }
        return written;
    }

    /// Deletes the headers in the subdirectories of dir this run did not write (units that no longer exist), then
    /// empty directories; with CompareOnly they are only reported. Headers directly in dir are hand-written.
    void PruneStale(string dir, HashSet<string> written)
    {
        if (!Directory.Exists(dir))
            return;
        var files = Directory.EnumerateDirectories(dir).SelectMany(d => Directory.EnumerateFiles(d, "*.h", SearchOption.AllDirectories));
        foreach (var file in files.Order(StringComparer.Ordinal))
        {
            if (written.Contains(Path.GetFullPath(file)))
                continue;
            if (CompareOnly)
                Problems.Add("stale " + Path.GetRelativePath(dir, file));
            else
                File.Delete(file);
        }
        if (CompareOnly)
            return;
        foreach (var sub in Directory.EnumerateDirectories(dir, "*", SearchOption.AllDirectories).OrderByDescending(d => d.Length))
            if (!Directory.EnumerateFileSystemEntries(sub).Any())
                Directory.Delete(sub);
    }
}

static class Names
{
    /// The named types of a type expression; "?" marks one a pointer names (a forward declaration is enough).
    public static HashSet<string> Walk(JsonElement expr)
    {
        var result = new HashSet<string>(StringComparer.Ordinal);
        Walk(expr, true, result, 0);
        return result;
    }

    static void Walk(JsonElement expr, bool complete, HashSet<string> result, int depth)
    {
        if (depth > 8 || expr.ValueKind != JsonValueKind.Array)
            return;
        var words = expr.ValueKind == JsonValueKind.Array ? expr.EnumerateArray().ToList() : [];
        if (words.Count > 0 && words[0].ValueKind == JsonValueKind.String && words[0].GetString() == "const")
            words.RemoveAt(0);
        if (words.Count == 0 || words[0].ValueKind != JsonValueKind.String)
            return;
        switch (words[0].GetString())
        {
            case "ref":
                result.Add(complete ? words[1].GetString()! : "?" + words[1].GetString());
                break;
            case "ptr":
                Walk(words[1], false, result, depth + 1);
                break;
            case "arr":
                Walk(words[2], complete, result, depth + 1);
                break;
            case "fn":
                Walk(words[1], false, result, depth + 1);
                foreach (var a in words[2].EnumerateArray())
                    Walk(a[1], false, result, depth + 1);
                break;
        }
    }
}

/// A type written as a declarator with a "@" where the name goes: "T *@", "T @[4]", "f32@". Declared is false for
/// a type the C header cannot see (a class with methods).
sealed record CDecl(string Text, bool Declared)
{
    public static readonly CDecl Fail = new("?", false);

    /// The declaration of a named object: text with the name at the marker; "" when the type cannot be written.
    public string Declare(string name)
    {
        if (!Declared)
            return "";
        if (name.Length == 0)
            return Text[..^1].TrimEnd();
        int at = Text.IndexOf('@');
        string separator = at > 0 && (char.IsLetterOrDigit(Text[at - 1]) || Text[at - 1] is '_' or '>') ? " " : "";
        return Text[..at] + separator + name + Text[(at + 1)..];
    }

    /// The type alone: "T *", "T [4]".
    public string Type => Text.Replace("@", "").TrimEnd();
}


/// One header file: the types it defines, the declarations of its unit and the files it includes.
sealed class HeaderFile
{
    public required string Path;
    public Unit? Unit;
    public HeaderFile? Shared;    // the types header of the include cycle the unit is in
    public List<Type> Tops = [];
    public HashSet<Type> Needs = [];
    public SortedSet<string> Includes = new(StringComparer.Ordinal);
    public List<(string Cpp, string? C)> CDecls = [];    // C name declarations; C is null when C cannot write the type
    public List<string> CppDecls = [];
    public bool C;    // a C unit includes it
    public string Text = "";
    public List<(string Mangled, string Definition)> Probes = [];    // empty definitions for the mangled-name check
}

/// Writes the headers. C types have one C name (CName); C++ types are written by their qualified names and only
/// C++ sees them, so mangled names follow the real class.
sealed partial class Emitter
{
    static readonly HashSet<string> Keywords = new(StringComparer.Ordinal)
    {
        "alignas", "alignof", "and", "and_eq", "asm", "auto", "bitand", "bitor", "bool", "break", "case", "catch", "char",
        "char16_t", "char32_t", "class", "compl", "concept", "const", "const_cast", "constexpr", "continue", "decltype",
        "default", "delete", "do", "double", "dynamic_cast", "else", "enum", "explicit", "export", "extern", "false",
        "float", "for", "friend", "goto", "if", "inline", "int", "long", "mutable", "namespace", "new", "noexcept",
        "not", "not_eq", "nullptr", "operator", "or", "or_eq", "private", "protected", "public", "register",
        "reinterpret_cast", "requires", "restrict", "return", "short", "signed", "sizeof", "static", "static_assert",
        "static_cast", "struct", "switch", "template", "this", "thread_local", "throw", "true", "try", "typedef",
        "typeid", "typename", "union", "unsigned", "using", "virtual", "void", "volatile", "wchar_t", "while", "xor",
        "xor_eq", "_Bool", "_Complex", "_Alignas", "_Alignof", "_Atomic", "_Generic", "_Noreturn", "_Static_assert",
        "_Thread_local", "NULL", "PACKED", "SIZE_ASSERT", "OFFSET_ASSERT", "INCLUDE_ASM", "main",
        "s8", "u8", "s16", "u16", "s32", "u32", "s64", "u64", "f32", "f64",
    };

    [GeneratedRegex(@"^operator(\(\)|\[\]|[^\w\s()\[\]]+| (new|delete)(\[\])?)$")]
    private static partial Regex Operator();

    readonly Model model;
    readonly Dictionary<Unit, int> order = [];
    readonly HashSet<string> globals = new(StringComparer.Ordinal);    // the global identifiers declared so far
    HashSet<string> typeNames = new(StringComparer.Ordinal);
    readonly HashSet<string> spaces = new(StringComparer.Ordinal);    // the outermost C++ namespaces
    readonly HashSet<Type> declaredTypedefs = [];
    readonly List<Type> typedefOrder = [];
    readonly Dictionary<Type, List<(string Name, long Value)>> enumerators = [];
    readonly Dictionary<Type, long> aligns = [];
    readonly Dictionary<Type, long> overAligned = [];
    readonly HashSet<Type> packed = [];
    readonly Dictionary<Type, bool> polymorphic = [];
    readonly Dictionary<Type, List<Function>> methods = [];
    readonly Dictionary<Type, List<Function>> virtualMethods = [];
    readonly Dictionary<Type, HashSet<Type>> rawNeeds = [];
    readonly Dictionary<Type, HashSet<Type>> valueNeeds = [];
    readonly Dictionary<Type, HashSet<Type>> topNeeds = [];
    readonly Dictionary<Type, string[]> memberNames = [];
    readonly Dictionary<Type, HeaderFile> fileOf = [];
    public readonly List<HeaderFile> Files = [];
    public string Forward = "";
    public string Stats => $"{classCount} classes, {structCount} structs, {enumerators.Count} enums, {typedefOrder.Count} typedefs, " +
                           $"{functionCount} functions, {methodCount} methods, {externCount} externs, {assertCount} asserts, " +
                           $"{Files.Count(f => f.Unit is null)} shared types headers, {CErased} C forms of C++ uses";
    int classCount, structCount, functionCount, methodCount, externCount, assertCount;

    public Emitter(Model model) => this.model = model;

    public void Run()
    {
        Prepare();
        DeclareTypedefs();
        foreach (var f in model.Functions.Where(f => f.Demangled is not null && f.Name.StartsWith("_Z", StringComparison.Ordinal)))
            foreach (var arg in DemangledArguments(f.Demangled!) ?? [])
                DemangledType(arg);
        CollectMethods();
        Unnest();
        model.PlaceData();
        var units = BuildUnitFiles();
        MergeCycles(units);
        MarkC();
        foreach (var file in Files)
            file.Text = Render(file);
        Forward = WriteForward();
    }

    static bool IsName(string name) => SymbolText.IsIdentifier(name) && !Keywords.Contains(name);
    static bool Placed(Type t) => t.HasClass && t.Host is not null;
    bool IsUnion(Type t) => model.Raw.TryGetValue(t.Name, out var raw) && raw.Union;
    static List<NewMember> Members(Type t) => t.Scopes.Count > 0 ? t.Scopes[0].Members : [];
    /// An inferred enum whose outer is a placed class: the class body declares it.
    bool NestedEnum(Type t) => t.Enum && t.Outer.Length > 0 && Placed(t.Outer[^1]) && IsName(t.Leaf);

    /// " : u32\n{\n    A = 0x1,\n};\n": the underlying type and the values of an enum.
    string EnumBody(Type t, string indent)
    {
        var values = enumerators[t];
        bool signed = values.Any(v => v.Value < 0);
        int store = model.Enums[t.Name].Store;
        if (store is not (1 or 2 or 4 or 8))
            store = 4;
        var body = new StringBuilder(" : ").Append(Game.IntegerType(false, store, signed ? 0 : 2)).Append('\n').Append(indent).Append("{\n");
        ulong mask = store == 8 ? ulong.MaxValue : (1UL << (store * 8)) - 1;
        foreach (var (name, value) in values)
            body.Append(indent).Append("    ").Append(name).Append(" = ").Append(signed ? value.ToString(CultureInfo.InvariantCulture)
                : "0x" + (unchecked((ulong)value) & mask).ToString("X", CultureInfo.InvariantCulture)).Append(",\n");
        return body.Append(indent).Append("};\n").ToString();
    }

    IEnumerable<Type> EnumsOf(Type cls) =>
        model.Types.Values.Where(e => e.Outer.Length > 0 && e.Outer[^1] == cls && NestedEnum(e)).OrderBy(e => e.Name, StringComparer.Ordinal);

    /// The body lines of the enums declared in a class.
    string NestedEnums(Type cls, string indent)
    {
        var text = new StringBuilder();
        foreach (var e in EnumsOf(cls))
            text.Append(indent).Append("enum ").Append(e.Leaf).Append(EnumBody(e, indent));
        return text.ToString();
    }

    /// A class known only from its methods: C++ declares them in an empty body, C sees the forward declaration.
    static bool Opaque(Type t) => !t.Raw && t.Vtable is null && t.Inner.Count == 0;
    public readonly SortedSet<string> Opaques = new(StringComparer.Ordinal);    // the classes Opaque declares

    static long GetSize(Type t) => t.Scopes.Count > 0 ? t.Scopes[0].Size : 0;
    static string CppLeaf(Type t) => t.Parent is not null || t.CppName is not null || t.TemplateParams is not null ? t.Leaf : t.CName;
    static string Path(Type t) => t.Parent is not null ? Path(t.Parent) + "::" + t.Leaf
                                  : t.CppName is not null ? t.CppName + "::" + t.Leaf : CppLeaf(t);
    bool Declared(Type t) => Placed(t) || t.Forwarded || t.Enum || declaredTypedefs.Contains(t);

    static IEnumerable<Type> Family(Type t)
    {
        yield return t;
        foreach (var inner in t.Inner)
            foreach (var x in Family(inner))
                yield return x;
    }

    // ---- names ----

    /// Nests classes in their classes, gives every family one host, picks the C++ namespace and the C name of every type.
    void Prepare()
    {
        int index = 0;
        foreach (var unit in model.Units)
            order[unit] = index++;
        foreach (var t in model.Types.Values.Where(t => t.HasClass).OrderBy(t => t.Outer.Length))
            if (t.Outer.Length > 0 && t.Outer[^1].HasClass && IsName(t.Leaf) && t.Leaf != t.Outer[^1].Leaf)
            {
                t.Parent = t.Outer[^1];
                t.Parent.Inner.Add(t);
            }
        foreach (var top in model.Types.Values.Where(t => t.Parent is null && t.Inner.Count > 0).ToList())
        {
            var family = Family(top).ToList();
            var host = family.Select(t => t.Host).FirstOrDefault(h => h is not null);
            foreach (var t in family)
                t.Host = host;
        }
        foreach (var f in model.Functions.Where(f => f.Demangled is not null && f.Name.StartsWith("_Z", StringComparison.Ordinal)))
            foreach (var arg in DemangledArguments(f.Demangled!) ?? [])
            {
                string bare = arg.Replace(" const", "").Replace(" volatile", "").TrimEnd('*', '&', ' ');
                if (!DemangledBuiltin.ContainsKey(bare) && bare.Length > 0 && SymbolText.Split(bare) is var split
                    && split.Outer.All(IsName) && IsName(split.Leaf) && !model.Types.ContainsKey(bare))
                    model.GetType(bare).Referenced = true;
            }
        CollectTemplates();
        InferEnums();
        var outers = new HashSet<Type>();
        foreach (var t in model.Types.Values)
        {
            if (t.HasClass && t.Host is null)
            {
                t.Parent = null;
                t.Inner.Clear();
            }
            if (t.Outer.Length > 0)
                outers.Add(t.Outer[^1]);
            t.Forwarded = t.Name.Length > 0 && !Game.Builtin.Contains(t.Name) && t.Referenced && !Placed(t) && !t.Enum && !t.Typedef;
        }
        // A name IDA uses both as an opaque type and as the scope of placed classes stays a namespace.
        foreach (var t in model.Types.Values.Where(t => Placed(t) && t.Parent is null))
            foreach (var outer in t.Outer.Where(o => o.Forwarded && o.Outer.All(x => !x.HasClass)))
            {
                outer.Forwarded = false;
                model.Skipped.Add($"type {outer.Name}: namespace used as a type");
            }
        // A class with no IDB layout inside a placed class is declared in it, so its mangled name keeps the scope.
        foreach (var t in model.Types.Values.Where(t => t.Forwarded && t.Outer.Length > 0 && Placed(t.Outer[^1])
                                                        && IsName(t.Leaf) && t.Leaf != t.Outer[^1].Leaf))
        {
            t.Parent = t.Outer[^1];
            t.Parent.Inner.Add(t);
        }
        foreach (var t in model.Types.Values.Where(t => Placed(t) || t.Forwarded || t.Enum))
        {
            t.CppName = Namespace(t, outers);
            if (t.CppName is not null)
                spaces.Add(t.CppName.Split("::")[0]);
        }
        foreach (var t in model.Types.Values.Where(t => t.TemplateParams is not null))
        {
            if (t.Parent is not null || t.Inner.Count > 0 || t.Outer.Length > 0 && t.CppName is null || !Placed(t) && !t.Forwarded)
            {
                model.Skipped.Add($"template {t.Name}: not a top-level class");
                t.TemplateParams = null;
            }
            else if (t.CppName is null)
                globals.Add(t.Leaf);    // the template keeps the name, the flat C name gets another
        }
        foreach (var t in model.Types.Values.Where(t => Placed(t) || t.Forwarded || t.Enum || t.Typedef).OrderBy(t => t.Name, StringComparer.Ordinal))
        {
            string name = SymbolText.Flat(t.Name);
            if (name.Length == 0 || char.IsDigit(name[0]))
                name = "_" + name;
            while (Keywords.Contains(name) || spaces.Contains(name) || !globals.Add(name))
                name += "_";
            t.CName = name;
        }
        AssignAliases();
        typeNames = new HashSet<string>(globals, StringComparer.Ordinal);
        foreach (var t in model.Types.Values.Where(t => t.Enum).OrderBy(t => t.Name, StringComparer.Ordinal))
        {
            var list = new List<(string, long)>();
            foreach (var (value, number) in model.Enums[t.Name].Values)
            {
                string name = SymbolText.Flat(value);
                if (name.Length == 0 || char.IsDigit(name[0]))
                    name = "_" + name;
                if (Keywords.Contains(name) || spaces.Contains(name) || !globals.Add(name))
                    for (name = t.CName + "_" + name; !globals.Add(name);)
                        name += "_";
                list.Add((name, number));
            }
            enumerators[t] = list;
        }
    }

    /// The name a use of a global C type writes: the typedef of a tag struct, else the C name.
    static string UseName(Type t) => t.Alias ?? t.CName;

    /// The name C++ writes for a type at global scope: qualified for a namespaced, nested or template class.
    string CppUse(Type t) => NestedEnum(t) ? Path(t.Outer[^1]) + "::" + t.Leaf
                             : t.TemplateParams is not null ? Path(t) + "<>"
                             : t.Parent is not null || t.CppName is not null ? Path(t) : UseName(t);

    readonly Dictionary<Type, bool> cppTypes = [];

    /// A type only C++ declares: in a namespace or class, a template, or a class with a base, a vptr or methods.
    bool IsCppType(Type t)
    {
        if (cppTypes.TryGetValue(t, out bool known))
            return known;
        bool result = t.Parent is not null || t.CppName is not null || t.TemplateParams is not null || NestedEnum(t)
                      || Placed(t) && IsCppClass(t.Top);
        return cppTypes[t] = result;
    }

    public readonly List<string> AliasReport = [];    // tag, typedef, reason

    /// The typedef of every global "X_tag" struct: the SW typedef of the tag, else "X"; "X_t" when X is taken.
    void AssignAliases()
    {
        var symbols = new HashSet<string>(model.Functions.Select(f => f.Name).Concat(model.Data.Select(d => d.Name)), StringComparer.Ordinal);
        foreach (var t in model.Types.Values.Where(t => (Placed(t) || t.Forwarded) && t.Parent is null && t.CppName is null && t.TemplateParams is null
                                                        && t.Name.EndsWith("_tag", StringComparison.Ordinal) && t.CName == t.Name)
                                            .OrderBy(t => t.Name, StringComparer.Ordinal))
        {
            string stem = t.Name[..^4];
            if (stem.Length == 0 || stem.StartsWith("__", StringComparison.Ordinal))
                continue;
            var sw = model.SwTypedefs.GetValueOrDefault(t.Name) ?? [];
            string? pick = sw.Contains(stem) ? stem : sw.Contains(stem + "_t") ? stem + "_t" : sw.FirstOrDefault();
            string reason = sw.Count == 0 ? "stem" : sw.Count > 1 ? "sw, several: " + string.Join(' ', sw) : "sw";
            pick ??= stem;
            if (Taken(pick))
            {
                string first = pick;
                pick = sw.FirstOrDefault(x => !Taken(x)) ?? (Taken(stem + "_t") ? null : stem + "_t");
                reason += ", " + first + " taken";
            }
            if (pick is null)
            {
                AliasReport.Add($"{t.Name}\t-\tno free name");
                continue;
            }
            if (pick != stem || reason != "stem")
                AliasReport.Add($"{t.Name}\t{pick}\t{reason}");
            t.Alias = pick;
            globals.Add(pick);
        }
        bool Taken(string name) => Keywords.Contains(name) || spaces.Contains(name) || globals.Contains(name) || symbols.Contains(name)
                                   || model.Types.ContainsKey(name);
    }

    /// The namespace of a type ("btl::event"), null for a global or nested one or when a part cannot be a namespace.
    static string? Namespace(Type t, HashSet<Type> outers)
    {
        if (t.Outer.Length == 0 || t.Parent is not null || !IsName(t.Leaf) || outers.Contains(t) && !t.HasClass)
            return null;
        foreach (var outer in t.Outer)
            if (outer.HasClass || outer.Enum || outer.Typedef || outer.Forwarded || !IsName(outer.Leaf))
                return null;
        return t.Outer[^1].Name;
    }

    /// The typedefs forward.h can declare, in dependency order: their targets need no complete or nested type.
    void DeclareTypedefs()
    {
        var seen = new HashSet<Type>();
        foreach (var t in model.Types.Values.Where(t => t.Typedef).OrderBy(t => t.Name, StringComparer.Ordinal))
            Visit(t);
        void Visit(Type t)
        {
            if (!seen.Add(t))
                return;
            var target = model.Typedefs[t.Name].Type;
            foreach (var name in Names.Walk(target.Element))
                if (model.Types.TryGetValue(name.TrimStart('?'), out var used) && used.Typedef)
                    Visit(used);
            var needed = new HashSet<Type>();
            Need(target.Element, needed);
            bool direct = target.Kind == "ref" && needed.All(n => n.Parent is null);
            if (Decl(target).Declared && (direct || needed.Count == 0))
            {
                declaredTypedefs.Add(t);
                typedefOrder.Add(t);
            }
            else
                model.Skipped.Add($"typedef {t.Name}: type");
        }
    }

    // ---- type expressions ----

    CDecl Decl(TypeExpr? type, bool cpp = true) => type is null ? CDecl.Fail : Decl(type.Element, 0, cpp);

    /// The declarator of a type expression with "@" where the name goes. C++ names a type by its qualified name; C
    /// sees no C++ type: a pointer to one is void *, a C++ enum its integer, a value of a C++ class fails.
    CDecl Decl(JsonElement element, int depth, bool cpp = true, bool pointee = false)
    {
        var type = new TypeExpr(element);
        var w = type.words;
        if (depth > 16 || w.Length == 0 || w[0].ValueKind != JsonValueKind.String)
            return CDecl.Fail;
        string c = type.IsConst ? "const " : "";
        long width = w.Length > 1 && w[1].ValueKind == JsonValueKind.Number ? w[1].GetInt64() : 0;
        switch (w[0].GetString())
        {
            case "void":
                return new(c + "void@", true);
            case "char":
                return new(c + "char@", true);
            case "bool":
                return new(c + (width switch { 2 => "u16", 4 => "u32", 8 => "u64", _ => "bool" }) + "@", true);
            case "int" when w.Length >= 3:
                return new(c + (width == 16 ? (w[2].GetInt64() == 2 ? "unsigned __int128" : "__int128")
                                           : Game.IntegerType(false, width, w[2].GetInt64())) + "@", true);
            case "unk" or "anon":
                return width switch
                {
                    1 or 2 or 4 or 8 => new(c + Game.IntegerType(false, width, 2) + "@", true),
                    16 => new(c + "unsigned __int128@", true),
                    > 0 => new(c + $"u8@[{width}]", true),
                    _ => CDecl.Fail,
                };
            case "float":
                return width switch
                {
                    0 or 4 => new(c + "f32@", true), 8 => new(c + "f64@", true), 16 => new(c + "long double@", true),
                    _ => CDecl.Fail,
                };
            case "ref" when w.Length >= 2:
            {
                string name = w[1].GetString()!;
                if (Game.Builtin.Contains(name))
                    return new(c + (name switch { "__int64" => "s64", "__int32" => "s32", "__int16" => "s16", "__int8" => "s8", _ => name }) + "@", true);
                if (cpp && FlatInstance(name) is { } instance)
                    return new(c + instance + "@", true);
                if (!model.Types.TryGetValue(name, out var t) || !Declared(t))
                    return CDecl.Fail;
                if (cpp)
                    return new(c + CppUse(t) + "@", true);
                if (!IsCppType(t))
                    return new(c + UseName(t) + "@", true);
                if (t.Enum)
                    return new(c + Game.IntegerType(false, model.Enums[t.Name].Store is 1 or 2 or 4 or 8 ? model.Enums[t.Name].Store : 4, 2) + "@", true);
                return pointee ? new(c + "void@", true) : CDecl.Fail;
            }
            case "ptr" when w.Length >= 2:
            {
                var inner = Decl(w[1], depth + 1, cpp, true);
                if (!inner.Declared)
                    return inner;
                string star = type.IsConst ? "*const @" : "*@";
                if (!inner.Text.EndsWith('@'))
                    return new(At(inner.Text, "(" + star + ")"), true);
                string head = inner.Text[..^1];
                return new(head + (head.EndsWith('*') ? "" : " ") + star, true);
            }
            case "arr" when w.Length >= 3 && width >= 0:
            {
                var inner = Decl(w[2], depth + 1, cpp);
                return inner.Declared ? new(At(inner.Text, $"@[{width}]"), true) : inner;
            }
            case "fn" when w.Length >= 3:
            {
                var ret = Decl(w[1], depth + 1, cpp, true);
                if (!ret.Declared)
                    return ret;
                var args = new List<string>();
                foreach (var a in w[2].EnumerateArray())
                {
                    if (a[2].GetBoolean())
                        continue;
                    var arg = Decl(a[1], depth + 1, cpp);
                    if (!arg.Declared)
                        return arg;
                    args.Add(arg.Declare(""));
                }
                bool variadic = w.Length > 3 && w[3].ValueKind == JsonValueKind.True;
                string list = args.Count == 0 ? (variadic ? "..." : "void") : string.Join(", ", args) + (variadic ? ", ..." : "");
                return new(At(ret.Text, "@(" + list + ")"), true);
            }
        }
        return CDecl.Fail;
    }

    static string At(string text, string inner)
    {
        int at = text.IndexOf('@');
        return at < 0 ? text : text[..at] + inner + text[(at + 1)..];
    }

    // ---- dependencies ----

    /// Adds the placed types a type expression needs defined first: a value needs its type, any use of a nested class
    /// needs its outer class (C++ cannot declare it ahead).
    void Need(JsonElement element, HashSet<Type> into)
    {
        foreach (var entry in Names.Walk(element))
            if (model.Types.TryGetValue(entry.TrimStart('?'), out var t))
                NeedType(t, !entry.StartsWith('?'), into, 0);
    }

    void NeedType(Type t, bool complete, HashSet<Type> into, int depth)
    {
        if (complete && t.Template is null && FlatInstance(t.Name) is not null
            && model.Types.Values.FirstOrDefault(x => x.TemplateParams is ["class"] && t.Name.StartsWith(x.Name + "_", StringComparison.Ordinal)) is { } template)
            NeedType(template, true, into, depth + 1);
        if (t.Typedef && !t.HasClass)
        {
            if (depth < 8 && model.Typedefs.TryGetValue(t.Name, out var typedef))
                foreach (var entry in Names.Walk(typedef.Type.Element))
                    if (model.Types.TryGetValue(entry.TrimStart('?'), out var target))
                        NeedType(target, complete && !entry.StartsWith('?'), into, depth + 1);
            return;
        }
        if (NestedEnum(t))
            NeedType(t.Outer[^1], true, into, depth + 1);
        else if (Placed(t) && complete || (Placed(t) || t.Forwarded) && t.Parent is not null)
            into.Add(t);
    }

    /// The types one type's members and methods need, as written.
    HashSet<Type> RawNeeds(Type t)
    {
        if (rawNeeds.TryGetValue(t, out var known))
            return known;
        var set = new HashSet<Type>();
        foreach (var m in Members(t).Where(m => m.Kind != MemberKind.Hole))
            Need(m.Type.Element, set);
        foreach (var f in methods.GetValueOrDefault(t) ?? [])
        {
            if (f.Type is { } type)
                Need(type.Element, set);
            NeedDemangled(f, set);
        }
        set.Remove(t);
        return rawNeeds[t] = set;
    }

    /// The top-level types a top-level type and its nested classes need, itself excluded.
    HashSet<Type> TopNeeds(Type top)
    {
        if (topNeeds.TryGetValue(top, out var known))
            return known;
        var set = Family(top).SelectMany(RawNeeds).Select(n => n.Top).ToHashSet();
        set.Remove(top);
        return topNeeds[top] = set;
    }

    /// The child of parent that contains t, null when t is not inside parent.
    static Type? Lift(Type t, Type parent)
    {
        var x = t;
        while (x.Parent is not null && x.Parent != parent)
            x = x.Parent;
        return x.Parent == parent ? x : null;
    }

    static List<Type> Order(IEnumerable<Type> items, Func<Type, IEnumerable<Type>> deps)
    {
        var list = items.ToList();
        var members = new HashSet<Type>(list);
        var done = new HashSet<Type>();
        var result = new List<Type>();
        foreach (var t in list)
            Visit(t);
        return result;
        void Visit(Type t)
        {
            if (!done.Add(t))
                return;
            foreach (var d in deps(t))
                if (members.Contains(d))
                    Visit(d);
            result.Add(t);
        }
    }

    /// Nested classes in definition order: a sibling comes first when another holds it by value or names a class
    /// nested in it; a pointer to a sibling needs only its declaration.
    List<Type> Children(Type t) =>
        Order(t.Inner, c => Family(c).SelectMany(x => RawNeeds(x).Where(n => n != Lift(n, t) || ValueNeeds(x).Contains(n)))
                                     .Select(n => Lift(n, t)).Where(s => s is not null && s != c).Select(s => s!));

    /// The types a type's members hold by value.
    HashSet<Type> ValueNeeds(Type t)
    {
        if (valueNeeds.TryGetValue(t, out var known))
            return known;
        var set = new HashSet<Type>();
        foreach (var m in Members(t).Where(m => m.Kind != MemberKind.Hole))
            foreach (var entry in Names.Walk(m.Type.Element).Where(e => !e.StartsWith('?')))
                if (model.Types.TryGetValue(entry, out var named))
                    NeedType(named, true, set, 0);
        set.Remove(t);
        return valueNeeds[t] = set;
    }

    /// Moves a nested class to global scope when a type its outer class needs also needs it: C++ cannot declare a
    /// nested class ahead of its outer class, so the cycle has no valid order otherwise.
    void Unnest()
    {
        for (bool changed = true; changed;)
        {
            changed = false;
            rawNeeds.Clear();
            valueNeeds.Clear();
            topNeeds.Clear();
            var tops = model.Types.Values.Where(t => Placed(t) && t.Parent is null).ToList();
            var edges = tops.ToDictionary(t => t, t => TopNeeds(t).ToList());
            foreach (var scc in StronglyConnected(tops, edges).Where(s => s.Count > 1))
            {
                var set = new HashSet<Type>(scc);
                foreach (var top in scc)
                    foreach (var user in Family(top))
                        foreach (var used in RawNeeds(user).Where(n => n.Parent is not null && n.Top != top && set.Contains(n.Top)).ToList())
                        {
                            if (used.Parent is null)
                                continue;
                            used.Parent.Inner.Remove(used);
                            used.Parent = null;
                            model.Skipped.Add($"nesting {used.Name}: unnested, cycle through {user.Name}");
                            flatInstances.Clear();   // names cached before the move still say the nested path
                            changed = true;
                        }
            }
        }
        rawNeeds.Clear();
        valueNeeds.Clear();
        topNeeds.Clear();
    }

    // ---- layout ----

    /// Whether the IDB layout puts a member off its natural alignment or the size off the struct's alignment.
    bool Packed(Type t)
    {
        GetAlign(t);
        return packed.Contains(t);
    }

    long GetAlign(Type t)
    {
        if (aligns.TryGetValue(t, out long known))
            return known;
        aligns[t] = 1;
        long max = 1;
        bool loose = false;
        foreach (var m in Members(t))
        {
            long a = m.Kind switch
            {
                MemberKind.Hole => 1,
                MemberKind.Vptr => 8,
                _ => Decl(m.Type).Declared ? GetExprAlign(m.Type, 0) : 1,
            };
            max = Math.Max(max, a);
            if (m.Offset % a != 0)
                loose = true;
        }
        long size = GetSize(t);
        if (size > 0 && size % max != 0)
            loose = true;
        if (loose)
            packed.Add(t);
        // A class aligned past its members (an IDA vector member we write unaligned) gets IDA's alignment, so its
        // trailing padding stays implicit and a derived class can reuse it.
        if (!loose && IsClassType(t) && model.Raw.TryGetValue(t.Name, out var raw) && raw.Align > max && raw.Align <= 16
            && size > 0 && size % raw.Align == 0 && Members(t) is [.., { Kind: MemberKind.Hole } last] && RoundUp(last.Offset, raw.Align) == size)
            overAligned[t] = max = raw.Align;
        return aligns[t] = loose ? 1 : max;
    }

    long GetExprAlign(TypeExpr type, int depth)
    {
        long width = type.words.Length > 1 && type.words[1].ValueKind == JsonValueKind.Number ? type.words[1].GetInt64() : 0;
        switch (type.Kind)
        {
            case "ptr" or "fn":
                return 8;
            case "arr":
                return depth < 16 ? GetExprAlign(new TypeExpr(type.words[2]), depth + 1) : 1;
            case "int":
                return width == 0 ? 4 : Math.Min(width, 16);
            case "unk" or "anon":
                return width is 1 or 2 or 4 or 8 or 16 ? width : 1;
            case "float":
                return width == 0 ? 4 : width;
            case "bool":
                return Math.Max(1, width);
            case "ref":
                string name = type.words[1].GetString()!;
                if (!model.Types.TryGetValue(name, out var t))
                    return model.SizeOf(name) ?? 1;
                if (Placed(t))
                    return GetAlign(t);
                if (t.Enum)
                    return model.Enums[name].Store;
                if (t.Typedef && depth < 16 && model.Typedefs.TryGetValue(name, out var typedef))
                    return GetExprAlign(typedef.Type, depth + 1);
                return model.SizeOf(name) ?? 1;
            default:
                return 1;
        }
    }

    /// Whether the C++ class has a vtable pointer: an IDA vptr at offset 0, or a polymorphic base.
    bool Polymorphic(Type t)
    {
        if (polymorphic.TryGetValue(t, out bool known))
            return known;
        polymorphic[t] = false;
        bool result = Members(t).Any(m => m.Kind == MemberKind.Vptr && m.Offset == 0) || GetBase(t) is { } b && Polymorphic(b);
        return polymorphic[t] = result;
    }

    /// The C++ base class: the IDA base member at offset 0 when its type is placed.
    Type? GetBase(Type t)
    {
        var m = Members(t).FirstOrDefault(m => m.Kind == MemberKind.Base);
        return m?.BaseName is { } name && model.Types.TryGetValue(name, out var b) && Placed(b) && b != t && !IsUnion(b) ? b : null;
    }

    bool IsCppClass(Type t) => Family(t).Any(x => GetBase(x) is not null || Polymorphic(x) || methods.ContainsKey(x));

    string[] MemberNames(Type t)
    {
        if (memberNames.TryGetValue(t, out var known))
            return known;
        var used = new HashSet<string>(StringComparer.Ordinal);
        var names = new List<string>();
        foreach (var m in Members(t))
        {
            string name = SymbolText.IsIdentifier(m.Name) ? m.Name : "_" + SymbolText.Flat(m.Name);
            while (Keywords.Contains(name) || typeNames.Contains(name) || name == t.Leaf || name == t.CName || !used.Add(name))
                name += "_";
            names.Add(name);
        }
        return memberNames[t] = [.. names];
    }

    // ---- functions and data ----

    void CollectMethods()
    {
        foreach (var f in model.Functions.Where(f => !f.IsFree && !f.IsThunk && f.Qualifier is not null).OrderBy(f => f.Ea))
            if (model.Types.TryGetValue(f.Qualifier!, out var cls) && Placed(cls))
            {
                if (!methods.TryGetValue(cls, out var list))
                    methods[cls] = list = [];
                list.Add(f);
            }
        foreach (var cls in model.Types.Values.Where(t => Placed(t) && t.Vtable is not null))
            virtualMethods[cls] = [.. cls.Vtable!.Slots.Select(s => s.Function).Where(f => f is not null && f.Qualifier == cls.Name).Distinct()!];
    }

    /// The parameter list of a prototype ("s32 a0, T *p") and its types alone, null when a type cannot be written.
    static readonly Dictionary<string, string> DemangledBuiltin = new(StringComparer.Ordinal)
    {
        // the project typedefs are these exact types, so the mangled names stay the same; char and long long are not
        ["void"] = "void", ["bool"] = "bool", ["char"] = "char", ["signed char"] = "s8", ["unsigned char"] = "u8",
        ["short"] = "s16", ["unsigned short"] = "u16", ["int"] = "s32", ["unsigned int"] = "u32",
        ["long"] = "s64", ["unsigned long"] = "u64", ["long long"] = "long long",
        ["unsigned long long"] = "unsigned long long", ["float"] = "f32", ["double"] = "f64",
        ["long double"] = "long double", ["wchar_t"] = "wchar_t", ["char16_t"] = "char16_t", ["char32_t"] = "char32_t",
        ["__int128"] = "__int128", ["unsigned __int128"] = "unsigned __int128", ["decltype(nullptr)"] = "decltype(nullptr)",
    };

    /// The argument types of a demangled name ("f(int, T const*)" -> ["int", "T const*"]), null when it has none.
    static List<string>? DemangledArguments(string demangled)
    {
        int open = SymbolText.ArgumentList(demangled);
        if (open < 0)
            return null;
        int close = demangled.LastIndexOf(')');
        string inner = demangled[(open + 1)..close];
        var result = new List<string>();
        int depth = 0, start = 0;
        for (int i = 0; i < inner.Length; i++)
        {
            char c = inner[i];
            if (c is '<' or '(' or '[')
                depth++;
            else if (c is '>' or ')' or ']')
                depth--;
            else if (c == ',' && depth == 0)
            {
                result.Add(inner[start..i].Trim());
                start = i + 1;
            }
        }
        if (inner.Trim().Length > 0)
            result.Add(inner[start..].Trim());
        if (result is ["void"])
            result.Clear();
        return result;
    }

    /// A demangled argument type in header names ("T const*" -> "btl_T const *@"), null when a name is not declared.
    string? DemangledType(string text)
    {
        text = text.Trim();
        if (FunctionPointer(text) is { } pointer)
            return pointer;
        string suffix = "";
        while (true)
        {
            if (text.EndsWith('*') || text.EndsWith('&'))
            {
                suffix = text[^1] + suffix;
                text = text[..^1].TrimEnd();
            }
            else if (text.EndsWith(" const", StringComparison.Ordinal))
            {
                suffix = " const" + suffix;
                text = text[..^6].TrimEnd();
            }
            else if (text.EndsWith(" volatile", StringComparison.Ordinal))
            {
                suffix = " volatile" + suffix;
                text = text[..^9].TrimEnd();
            }
            else
                break;
        }
        if (text.EndsWith('>'))
            return TemplateInstance(text) is { } instance ? instance + suffix : null;
        if (text.Contains('(') || text.Contains('['))
            return null;
        if (!DemangledBuiltin.TryGetValue(text, out string? name))
        {
            if (!model.Types.TryGetValue(text, out var t) || !Declared(t))
                return null;
            name = CppUse(t);
        }
        return name + (suffix.StartsWith('*') || suffix.StartsWith('&') ? " " : "") + suffix;
    }

    /// A function pointer type "R (*)(A, B)" in header names, null when it is not one or a type is not declared.
    string? FunctionPointer(string text)
    {
        int star = text.IndexOf("(*)", StringComparison.Ordinal);
        if (star <= 0 || !text.EndsWith(')') || text[(star + 3)..].TrimStart() is not ['(', ..] list)
            return null;
        if (DemangledType(text[..star]) is not { } ret)
            return null;
        var args = SplitArguments(list[1..^1]);
        var types = new List<string>();
        foreach (var arg in args is ["void"] ? [] : args)
            if (arg == "...")
                types.Add(arg);
            else if (DemangledType(arg) is { } type)
                types.Add(type);
            else
                return null;
        return ret.TrimEnd() + " (*)(" + string.Join(", ", types) + ")";
    }

    /// The template instance an IDB struct flattens ("gfw::SmartPointer_btl::Unit_" -> "gfw::SmartPointer<btl::Unit>" in
    /// header names): IDA cannot name a struct with angle brackets. Null for any other name.
    string? FlatInstance(string name)
    {
        if (!name.EndsWith('_') || name.IndexOf('_') is var cut && cut < 0)
            return null;
        if (flatInstances.TryGetValue(name, out var known))
            return known;
        string? result = null;
        foreach (var t in model.Types.Values.Where(t => t.TemplateParams is ["class"]))
        {
            if (name.Length <= t.Name.Length + 2 || !name.StartsWith(t.Name + "_", StringComparison.Ordinal))
                continue;
            // A pointer argument flattens with one more '_' ("gfw::PointerList_void__" is PointerList<void *>).
            string argName = name[(t.Name.Length + 1)..^1], stars = "";
            while (argName.EndsWith('_') && !model.Types.ContainsKey(argName))
            {
                argName = argName[..^1];
                stars += "*";
            }
            bool found = argName == "void" && stars.Length > 0
                         || model.Types.TryGetValue(argName, out var arg) && Declared(arg) && arg.TemplateParams is null;
            if (found)
            {
                result = TemplateInstance(t.Name + "<" + argName + (stars.Length > 0 ? " " + stars : "") + ">");
                break;
            }
        }
        return flatInstances[name] = result;
    }

    readonly Dictionary<string, string?> flatInstances = new(StringComparer.Ordinal);

    /// A class template instance in header names ("gfw::SmartPointer<btl::Unit>" -> "gfw::SmartPointer<btl_Unit>"),
    /// recorded as a use of the template; null when the template or an argument is not declared.
    string? TemplateInstance(string text)
    {
        if (SymbolText.Template(text) is not { } parts || !model.Types.TryGetValue(parts.Base, out var t)
            || t.TemplateParams is not { } kinds)
            return null;
        var args = SplitArguments(parts.Args);
        if (args.Count != kinds.Length)
            return null;
        var list = new List<string>();
        for (int i = 0; i < args.Count; i++)
        {
            if (kinds[i] != "class")
                list.Add(args[i]);
            else if (DemangledType(args[i]) is { } type)
                list.Add(type);
            else
                return null;
        }
        string joined = string.Join(", ", list);
        t.TemplateUses.Add(joined);
        return Path(t) + "<" + joined + (joined.EndsWith('>') ? " >" : ">");
    }

    /// The comma separated parts of a list at nesting depth zero.
    static List<string> SplitArguments(string inner)
    {
        var result = new List<string>();
        int depth = 0, start = 0;
        for (int i = 0; i < inner.Length; i++)
        {
            char c = inner[i];
            if (c is '<' or '(' or '[')
                depth++;
            else if (c is '>' or ')' or ']')
                depth--;
            else if (c == ',' && depth == 0)
            {
                result.Add(inner[start..i].Trim());
                start = i + 1;
            }
        }
        if (inner.Trim().Length > 0)
            result.Add(inner[start..].Trim());
        return result;
    }

    /// The kind of a template argument as written in a demangled name: "class" for a type, the integer type of a
    /// literal ("48u" -> "unsigned int"); null for one the headers cannot write (an enum cast).
    static string? TemplateArgumentKind(string arg)
    {
        if (arg is "true" or "false")
            return "bool";
        if (arg.StartsWith('('))
            return null;
        if (arg.Length == 0 || !(char.IsDigit(arg[0]) || arg[0] == '-'))
            return "class";
        string digits = arg.TrimStart('-');
        int end = 0;
        while (end < digits.Length && char.IsDigit(digits[end]))
            end++;
        return digits[end..] switch
        {
            "" => "int",
            "u" => "unsigned int",
            "l" => "long",
            "ul" => "unsigned long",
            "ll" => "long long",
            "ull" => "unsigned long long",
            _ => null,
        };
    }

    /// Marks the class templates named in demangled parameters (TemplateParams); one whose instances disagree on the
    /// parameter kinds is left alone.
    void CollectTemplates()
    {
        var kinds = new Dictionary<string, string[]?>(StringComparer.Ordinal);
        foreach (var f in model.Functions.Where(f => f.Demangled is not null && f.Name.StartsWith("_Z", StringComparison.Ordinal)))
            foreach (var arg in DemangledArguments(f.Demangled!) ?? [])
                Scan(arg);
        foreach (var name in model.ClassTemplates)
            kinds.TryAdd(name, ["class"]);
        foreach (var (name, list) in kinds.OrderBy(k => k.Key, StringComparer.Ordinal))
        {
            var t = model.GetType(name);
            if (list is null || t.Enum || t.Typedef)
                model.Skipped.Add($"template {name}: parameter kinds");
            else
            {
                t.TemplateParams = list;
                t.Referenced = true;
            }
        }
        void Scan(string arg)
        {
            string bare = arg.Replace(" const", "").Replace(" volatile", "").TrimEnd('*', '&', ' ');
            if (SymbolText.Template(bare) is not { } parts)
            {
                if (!DemangledBuiltin.ContainsKey(bare) && bare.Length > 0 && SymbolText.Split(bare) is var plain
                    && plain.Outer.All(IsName) && IsName(plain.Leaf) && !model.Types.ContainsKey(bare))
                    model.GetType(bare).Referenced = true;
                return;
            }
            var split = SymbolText.Split(parts.Base);
            if (!split.Outer.All(IsName) || !IsName(split.Leaf))
                return;
            var args = SplitArguments(parts.Args);
            var list = args.Select(TemplateArgumentKind).ToArray();
            bool known = kinds.TryGetValue(parts.Base, out var seen);
            kinds[parts.Base] = list.Contains(null) || known && (seen is null || !seen.SequenceEqual(list)) ? null : list!;
            for (int i = 0; i < args.Count; i++)
                if (list[i] == "class")
                    Scan(args[i]);
        }
    }

    /// Declares the enums that demangled parameters name where IDA has an integer of the same position: the enum
    /// gets the integer as underlying type and no values.
    void InferEnums()
    {
        foreach (var f in model.Functions.Where(f => f.Demangled is not null && f.Name.StartsWith("_Z", StringComparison.Ordinal)
                                                     && f.Type is { Kind: "fn" } && f.Type.words.Length > 2))
        {
            if (DemangledArguments(f.Demangled!) is not { } args || args.Count == 0)
                continue;
            var ida = f.Type!.words[2].EnumerateArray().Where(a => !a[2].GetBoolean()).ToList();
            if (ida.Count == args.Count + 1)
                ida.RemoveAt(0);    // this
            if (ida.Count != args.Count)
                continue;
            for (int i = 0; i < args.Count; i++)
            {
                string name = args[i];
                var split = SymbolText.Split(name);
                if (DemangledBuiltin.ContainsKey(name) || !split.Outer.All(IsName) || !IsName(split.Leaf)
                    || model.Types.TryGetValue(name, out var known) && (known.HasClass || known.Enum || known.Typedef))
                    continue;
                var words = new TypeExpr(ida[i][1]).words;
                if (words.Length < 2 || words[0].GetString() != "int" || words[1].GetInt32() is not (1 or 2 or 4 or 8) and var size)
                    continue;
                model.Enums[name] = new RawEnum { Name = name, Store = words[1].GetInt32(), Inferred = true };
                var t = model.GetType(name);
                t.Enum = true;
                t.Referenced = true;
            }
        }
    }

    /// "template <class T0, unsigned int T1>", with defaults (void, 0) for the declaration that names X<>.
    static string TemplateHead(string[] kinds, bool defaults) =>
        "template <" + string.Join(", ", kinds.Select((k, i) => k + " T" + i
            + (!defaults ? "" : k == "class" ? " = void" : k == "bool" ? " = false" : " = 0"))) + ">";

    /// The parameters from the demangled name, which carries the real types; null when one cannot be written.
    (string Text, string Types)? DemangledParameters(Function f)
    {
        if (f.Demangled is null || DemangledArguments(f.Demangled) is not { } args)
            return null;
        var idaNames = f.Type?.words.Length > 2
            ? f.Type.words[2].EnumerateArray().Where(a => !a[2].GetBoolean() && a[0].GetString() != "this").Select(a => a[0].GetString()!).ToList()
            : [];
        var used = new HashSet<string>(StringComparer.Ordinal);
        var parts = new List<string>();
        var types = new List<string>();
        for (int i = 0; i < args.Count; i++)
        {
            if (args[i] == "...")
            {
                parts.Add("...");
                types.Add("...");
                continue;
            }
            if (DemangledType(args[i]) is not { } type)
                return null;
            string name = i < idaNames.Count && args.Count == idaNames.Count ? idaNames[i] : "";
            if (!IsName(name) || typeNames.Contains(name) || globals.Contains(name) || !used.Add(name))
                for (int k = i; !used.Add(name = "a" + k);)
                    k++;
            parts.Add(type.Contains("(*)") ? type.Replace("(*)", "(*" + name + ")")
                      : type + (type.EndsWith('*') || type.EndsWith('&') ? "" : " ") + name);
            types.Add(type);
        }
        return (string.Join(", ", parts), string.Join(", ", types));
    }

    (string Text, string Types)? Parameters(Function f, bool skipThis, out bool hasThis, bool cpp = true)
    {
        hasThis = false;
        var used = new HashSet<string>(StringComparer.Ordinal);
        var parts = new List<string>();
        var types = new List<string>();
        int index = 0;
        foreach (var a in f.Type!.words[2].EnumerateArray())
        {
            string name = a[0].GetString()!;
            if (a[2].GetBoolean())
                continue;
            if (name == "this")
            {
                hasThis = true;
                if (skipThis)
                    continue;
            }
            var decl = Decl(new TypeExpr(a[1]), cpp);
            if (!decl.Declared)
                return null;
            if (!IsName(name) || typeNames.Contains(name) || globals.Contains(name) || !used.Add(name))
                for (int k = index; !used.Add(name = "a" + k);)
                    k++;
            parts.Add(decl.Declare(name));
            types.Add(decl.Declare(""));
            index++;
        }
        bool variadic = f.Type.words.Length > 3 && f.Type.words[3].ValueKind == JsonValueKind.True;
        if (variadic)
        {
            parts.Add("...");
            types.Add("...");
        }
        return (string.Join(", ", parts), string.Join(", ", types));
    }

    (string Text, string Key)? MethodText(Type cls, Function f, bool isVirtual, bool inSlot = false)
    {
        string? leaf = f.Leaf;
        if (f.IsFunctionTemplate || leaf is null || f.Type is null || f.Type.Kind != "fn" || f.Type.words.Length < 3)
        {
            model.Skipped.Add($"method {f.Name}: no prototype");
            return null;
        }
        bool ctor = leaf == cls.Leaf, dtor = leaf == "~" + cls.Leaf;
        if (!ctor && !dtor && !IsName(leaf) && !Operator().IsMatch(leaf))
        {
            model.Skipped.Add($"method {f.Name}: name");
            return null;
        }
        var idaParameters = Parameters(f, true, out bool hasThis);
        var parameters = DemangledParameters(f) ?? idaParameters;
        // A constructor the IDB types as (this) while its mangled name lists arguments never reads them, and the
        // callers leave those registers unset: declare it without arguments and keep the symbol with a link name.
        string linkName = "";
        if (ctor && idaParameters is { Text.Length: 0 } idaList && parameters is { Text.Length: > 0 })
        {
            parameters = idaList;
            linkName = $" {Game.LinkNameMacro}(\"{f.Name}\")";
        }
        var ret = Decl(f.Type.words[1], 0);
        if (parameters is null || !ret.Declared && !ctor && !dtor)
        {
            model.Skipped.Add($"method {f.Name}: type");
            return null;
        }
        bool isConst = f.Demangled is { } d && d.EndsWith(" const", StringComparison.Ordinal);
        // IDA often types an instance method without "this": it is static only if IDA lists no extra argument.
        int demangledCount = f.Demangled is { } full && DemangledArguments(full) is { } list0 ? list0.Count : -1;
        int idaCount = f.Type.words[2].EnumerateArray().Count(a => !a[2].GetBoolean());
        hasThis |= inSlot || isConst || ctor || dtor || demangledCount >= 0 && idaCount > demangledCount;
        if (!hasThis && leaf.StartsWith("operator", StringComparison.Ordinal) && leaf is not ("operator new" or "operator delete"))
        {
            model.Skipped.Add($"method {f.Name}: operator without this");
            return null;
        }
        // C++ requires these return types; an IDB guess like s64 would not compile.
        if (leaf.StartsWith("operator new", StringComparison.Ordinal) && ret.Declare("x") != "void *x"
            || leaf.StartsWith("operator delete", StringComparison.Ordinal) && ret.Declare("x") != "void x")
        {
            model.Skipped.Add($"method {f.Name}: operator return type");
            return null;
        }
        var (list, types) = dtor ? ("", "") : parameters.Value;
        string name = ctor ? CppLeaf(cls) : dtor ? "~" + CppLeaf(cls) : leaf;
        bool overloaded = methods.GetValueOrDefault(cls)?.Any(m => m != f && m.Leaf == leaf && m.Type is { } t && HasThis(t)) == true;
        string head = isVirtual && (hasThis || dtor) ? "virtual " : !hasThis && !ctor && !dtor && !overloaded ? "static " : "";
        string call = name + "(" + list + ")" + (isConst ? " const" : "");
        string qualified = Path(cls) + "::" + call;
        probe = (f.Name, (ctor || dtor ? qualified : ret.Declare(qualified)) + " {}");
        return (head + (ctor || dtor ? call + linkName : ret.Declare(call)) + ";", name + "(" + types + ")" + (isConst ? " const" : ""));
    }

    (string Mangled, string Definition) probe;

    void FunctionDecl(HeaderFile file, Function f)
    {
        if (f.Type is null || f.Type.Kind != "fn" || f.Type.words.Length < 3)
        {
            model.Skipped.Add($"function {f.Name}: no prototype");
            return;
        }
        if (!f.Name.StartsWith("_Z", StringComparison.Ordinal))
        {
            if (!IsName(f.Name) || globals.Contains(f.Name) || spaces.Contains(f.Name))
            {
                model.Skipped.Add($"function {f.Name}: name");
                return;
            }
            var parameters = Parameters(f, false, out _);
            var ret = Decl(f.Type.words[1], 0);
            if (parameters is null || !ret.Declared)
            {
                model.Skipped.Add($"function {f.Name}: type");
                return;
            }
            globals.Add(f.Name);
            string list = parameters.Value.Text.Length == 0 ? "void" : parameters.Value.Text;
            var cParameters = Parameters(f, false, out _, false);
            var cRet = Decl(f.Type.words[1], 0, false, true);
            string? cText = cParameters is null || !cRet.Declared ? null
                            : cRet.Declare(f.Name + "(" + (cParameters.Value.Text.Length == 0 ? "void" : cParameters.Value.Text) + ")") + ";";
            string hiddenAttr = f.Hidden ? " " + Game.HiddenMacro : "";
            file.CDecls.Add((ret.Declare(f.Name + "(" + list + ")") + hiddenAttr + ";", cText is null ? null : cText[..^1] + hiddenAttr + ";"));
            Need(f.Type.Element, file.Needs);
            functionCount++;
            return;
        }
        if (f.Qualifier is { } q && model.Types.TryGetValue(q, out var cls) && Placed(cls))
            return;    // declared in its class
        if (f.IsThunk || f.IsFunctionTemplate || f.Demangled is null)
        {
            model.Skipped.Add($"function {f.Name}: not declarable");
            return;
        }
        string leaf = f.IsFree ? f.Demangled[..Math.Max(0, SymbolText.ArgumentList(f.Demangled))] : f.Leaf ?? "";
        string? space = f.IsFree ? null : f.Qualifier;
        if (!IsName(leaf) || typeNames.Contains(leaf) && space is null)
        {
            model.Skipped.Add($"function {f.Name}: name");
            return;
        }
        if (space is not null)
        {
            var parts = space.Split("::");
            for (int i = 1; i <= parts.Length; i++)
                if (!IsName(parts[i - 1]) || model.Types.TryGetValue(string.Join("::", parts[..i]), out var t) && (t.HasClass || t.Forwarded || t.Enum || t.Typedef))
                {
                    model.Skipped.Add($"function {f.Name}: class not declared");
                    return;
                }
            if (typeNames.Contains(parts[0]) || globals.Contains(parts[0]))
            {
                model.Skipped.Add($"function {f.Name}: namespace name");
                return;
            }
        }
        var cppParameters = DemangledParameters(f) ?? Parameters(f, false, out _);
        bool hasThis = f.Type.words[2].EnumerateArray().Any(a => a[0].GetString() == "this");
        var cppRet = Decl(f.Type.words[1], 0);
        if (cppParameters is null || !cppRet.Declared || hasThis)
        {
            model.Skipped.Add($"function {f.Name}: {(hasThis ? "class not declared" : "type")}");
            return;
        }
        string decl = cppRet.Declare(leaf + "(" + cppParameters.Value.Text + ")") + (f.Hidden ? " " + Game.HiddenMacro : "") + ";";
        file.CppDecls.Add(space is null ? decl : Open(space) + decl + Close(space));
        file.Probes.Add((f.Name, cppRet.Declare((space is null ? "" : space + "::") + leaf + "(" + cppParameters.Value.Text + ")") + " {}"));
        Need(f.Type.Element, file.Needs);
        NeedDemangled(f, file.Needs);
        functionCount++;
    }

    /// The declared types a demangled parameter list names (template arguments included): a nested class needs its
    /// outer class, a by-value template argument its definition.
    void NeedDemangled(Function f, HashSet<Type> into)
    {
        if (f.Demangled is null || !f.Name.StartsWith("_Z", StringComparison.Ordinal))
            return;
        foreach (var arg in DemangledArguments(f.Demangled) ?? [])
            Walk(arg);
        void Walk(string arg)
        {
            string bare = arg.Replace(" const", "").Replace(" volatile", "").Trim();
            bool pointer = bare.EndsWith('*') || bare.EndsWith('&');
            bare = bare.TrimEnd('*', '&', ' ');
            if (SymbolText.Template(bare) is { } parts)
            {
                if (model.Types.TryGetValue(parts.Base, out var template))
                    NeedType(template, !pointer, into, 0);
                foreach (var inner in SplitArguments(parts.Args))
                    Walk(inner);
            }
            else if (model.Types.TryGetValue(bare, out var t))
                NeedType(t, false, into, 0);
        }
    }

    void DataDecl(HeaderFile file, Data d)
    {
        if (d.Type is null || d.Name.StartsWith("_Z", StringComparison.Ordinal))
        {
            model.Skipped.Add($"data {d.Name}: {(d.Type is null ? "no type" : "mangled")}");
            return;
        }
        var decl = Decl(d.Type);
        if (!IsName(d.Name) || globals.Contains(d.Name) || spaces.Contains(d.Name) || !decl.Declared || decl.Text.Contains("@("))
        {
            model.Skipped.Add($"data {d.Name}: {(decl.Declared ? "name" : "type")}");
            return;
        }
        if (d.Type.Kind == "arr" && Names.Walk(d.Type.Element).Any(n => !n.StartsWith('?') && model.Types.TryGetValue(n, out var e) && !IsComplete(e, 0)))
        {
            model.Skipped.Add($"data {d.Name}: element type not written");
            return;
        }
        globals.Add(d.Name);
        var cDecl = Decl(d.Type, false);
        string hidden = d.Got ? "" : " " + Game.HiddenMacro;
        file.CDecls.Add(("extern " + decl.Declare(d.Name) + hidden + ";", cDecl.Declared ? "extern " + cDecl.Declare(d.Name) + hidden + ";" : null));
        if (d.Type.Kind == "ref" && model.Types.TryGetValue(d.Type.words[1].GetString()!, out var t))
            NeedType(t, false, file.Needs, 0);
        else
            Need(d.Type.Element, file.Needs);
        externCount++;
    }

    /// Whether a type has a definition in some header (a typedef counts when its target does).
    bool IsComplete(Type t, int depth)
    {
        if (t.Typedef && !t.HasClass)
            return depth >= 8 || !model.Typedefs.TryGetValue(t.Name, out var typedef)
                || Names.Walk(typedef.Type.Element).All(n => n.StartsWith('?') || !model.Types.TryGetValue(n, out var e) || IsComplete(e, depth + 1));
        return Placed(t);
    }

    static bool HasThis(TypeExpr type) =>
        type.Kind == "fn" && type.words.Length > 2 && type.words[2].EnumerateArray().Any(a => a[0].GetString() == "this");

    static string Open(string space) => string.Concat(space.Split("::").Select(s => "namespace " + s + " { "));
    static string Close(string space) => string.Concat(Enumerable.Repeat(" }", space.Split("::").Length));

    // ---- files ----

    Dictionary<Unit, HeaderFile> BuildUnitFiles()
    {
        var files = model.Units.ToDictionary(u => u, u => new HeaderFile { Path = u.Header, Unit = u });
        foreach (var t in model.Types.Values.Where(t => Placed(t) && t.Parent is null).OrderBy(t => t.Name, StringComparer.Ordinal))
            files[t.Host!].Tops.Add(t);
        foreach (var f in model.Functions.Where(f => f.Unit is not null).OrderBy(f => f.Ea))
            FunctionDecl(files[f.Unit!], f);
        foreach (var d in model.Data.Where(d => d.Unit is not null).OrderBy(d => d.Ea))
            DataDecl(files[d.Unit!], d);
        foreach (var file in files.Values)
        {
            var needs = file.Needs.Select(t => t.Top).ToHashSet();
            foreach (var top in file.Tops)
                needs.UnionWith(TopNeeds(top));
            needs.ExceptWith(file.Tops);
            file.Needs = needs;
        }
        return files;
    }

    /// Moves the types of every include cycle of unit headers into one types header the units of the cycle include.
    void MergeCycles(Dictionary<Unit, HeaderFile> files)
    {
        var edges = files.ToDictionary(p => p.Key, p => p.Value.Needs.Select(t => t.Host!).Where(h => h != p.Key).Distinct().ToList());
        foreach (var scc in StronglyConnected(model.Units, edges))
        {
            if (scc.Count == 1)
            {
                var single = files[scc[0]];
                foreach (var top in single.Tops)
                    fileOf[top] = single;
                Files.Add(single);
                continue;
            }
            var members = scc.OrderBy(u => order[u]).ToList();
            string dir = System.IO.Path.GetDirectoryName(members[0].Header)!.Replace('\\', '/');
            var shared = new HeaderFile { Path = dir + "/" + System.IO.Path.GetFileName(members[0].Name) + "_types.h" };
            foreach (var unit in members)
            {
                var file = files[unit];
                shared.Tops.AddRange(file.Tops);
                foreach (var top in file.Tops)
                    shared.Needs.UnionWith(TopNeeds(top));
                file.Tops.Clear();
                file.Shared = shared;
                Files.Add(file);
            }
            shared.Needs.ExceptWith(shared.Tops);
            foreach (var top in shared.Tops)
                fileOf[top] = shared;
            Files.Add(shared);
        }
        foreach (var file in Files)
        {
            if (file.Shared is not null)
                file.Includes.Add(file.Shared.Path);
            foreach (var t in file.Needs)
                if (fileOf.TryGetValue(t, out var target) && target != file)
                    file.Includes.Add(target.Path);
        }
    }

    /// Tarjan's strongly connected components, iterative.
    static List<List<T>> StronglyConnected<T>(List<T> nodes, Dictionary<T, List<T>> edges) where T : notnull
    {
        var index = new Dictionary<T, int>();
        var low = new Dictionary<T, int>();
        var onStack = new HashSet<T>();
        var stack = new Stack<T>();
        var result = new List<List<T>>();
        int next = 0;
        foreach (var root in nodes)
        {
            if (index.ContainsKey(root))
                continue;
            var work = new Stack<(T Node, int Edge)>();
            work.Push((root, 0));
            index[root] = low[root] = next++;
            stack.Push(root);
            onStack.Add(root);
            while (work.Count > 0)
            {
                var (node, edge) = work.Pop();
                var out_ = edges[node];
                if (edge < out_.Count)
                {
                    work.Push((node, edge + 1));
                    var to = out_[edge];
                    if (!index.ContainsKey(to))
                    {
                        index[to] = low[to] = next++;
                        stack.Push(to);
                        onStack.Add(to);
                        work.Push((to, 0));
                    }
                    else if (onStack.Contains(to))
                        low[node] = Math.Min(low[node], index[to]);
                    continue;
                }
                if (work.Count > 0)
                    low[work.Peek().Node] = Math.Min(low[work.Peek().Node], low[node]);
                if (low[node] != index[node])
                    continue;
                var scc = new List<T>();
                T popped;
                do
                {
                    popped = stack.Pop();
                    onStack.Remove(popped);
                    scc.Add(popped);
                } while (!EqualityComparer<T>.Default.Equals(popped, node));
                result.Add(scc);
            }
        }
        return result;
    }

    /// Marks the headers C units include (and those listed in config/c_headers.txt), directly, through another header or by an #include in src/<unit>.c:
    /// they get a C form of every type.
    void MarkC()
    {
        var byPath = Files.ToDictionary(f => f.Path, StringComparer.Ordinal);
        var stack = new Stack<HeaderFile>(Files.Where(f => f.Unit is { Cpp: false }));
        if (File.Exists("config/c_headers.txt"))
            foreach (var line in File.ReadLines("config/c_headers.txt"))
                if (line.Length > 0 && !line.StartsWith('#') && byPath.TryGetValue(line.Trim(), out var forced))
                    stack.Push(forced);
        foreach (var unit in model.Units.Where(u => !u.Cpp))
        {
            var source = System.IO.Path.Combine("src", unit.Name + ".c");
            if (!File.Exists(source))
                continue;
            foreach (Match m in SourceInclude().Matches(File.ReadAllText(source)))
                if (byPath.TryGetValue(m.Groups[1].Value, out var file))
                    stack.Push(file);
        }
        while (stack.Count > 0)
        {
            var file = stack.Pop();
            if (file.C)
                continue;
            file.C = true;
            foreach (var include in file.Includes)
                stack.Push(byPath[include]);
        }
    }

    [GeneratedRegex(@"^#include ""([^""]+)""", RegexOptions.Multiline)]
    private static partial Regex SourceInclude();

    // ---- text ----

    string Render(HeaderFile file)
    {
        var text = new StringBuilder("#pragma once\n\n#include \"types.h\"\n#include \"" + Game.Forward + "\"\n");
        foreach (var include in file.Includes)
            text.Append("#include \"").Append(include).Append("\"\n");
        var tops = new HashSet<Type>(file.Tops);
        foreach (var top in Order(file.Tops, t => TopNeeds(t)))
            text.Append('\n').Append(TypeText(top, file.C));
        if (file.CDecls.Count > 0)
        {
            text.Append('\n').Append(file.C ? "#ifdef __cplusplus\nextern \"C\" {\n#endif\n" : "extern \"C\" {\n");
            foreach (var (cppDecl, cDecl) in file.CDecls)
                text.Append(Both(file.C, cppDecl, cDecl, ""));
            text.Append(file.C ? "#ifdef __cplusplus\n}\n#endif\n" : "}\n");
        }
        if (file.CppDecls.Count > 0)
        {
            text.Append('\n').Append(file.C ? "#ifdef __cplusplus\n" : "");
            foreach (var decl in file.CppDecls)
                text.Append(decl).Append('\n');
            text.Append(file.C ? "#endif\n" : "");
        }
        return text.ToString();
    }

    /// A C++ type is only declared for C++; C never sees it (a pointer to one is void *, see Decl).
    string TypeText(Type top, bool c)
    {
        var text = new StringBuilder();
        if (!IsCppType(top))
            return text.Append(CText(top, c)).Append(Asserts(top)).ToString();
        if (c)
            text.Append("#ifdef __cplusplus\n");
        text.Append(CppText(top, ""));
        if (model.ClassAfter.TryGetValue(top.Name, out var after))
            text.Append(Open(top.CppName!)).Append('\n').Append(after).Append(Close(top.CppName!).TrimStart()).Append('\n');
        foreach (var x in Family(top))
            text.Append(Asserts(x));
        if (c)
            text.Append("#endif\n");
        return text.ToString();
    }

    public int CErased;    // C declarations whose C++ type C sees as void *, an integer or bytes

    /// One declaration for both languages, or the C++ and C forms behind __cplusplus when they differ.
    string Both(bool c, string cpp, string? cText, string indent)
    {
        if (!c || cpp == cText)
            return indent + cpp + "\n";
        CErased++;
        return "#ifdef __cplusplus\n" + indent + cpp + "\n" + (cText is null ? "" : "#else\n" + indent + cText + "\n") + "#endif\n";
    }

    string Keyword(Type t) => IsUnion(t) ? "union" : IsClassType(t) ? "class" : "struct";

    /// A C++ class: a vtable, a base, a vptr or methods; the C side sees it as a struct.
    bool IsClassType(Type t) => t.Vtable is not null || GetBase(t) is not null || Polymorphic(t) || methods.ContainsKey(t);

    /// Packed structs that keep the IDB alignment: a global of the type is then reached with adrp+ldrh, not adrp+add.
    static readonly HashSet<string> alignedPacked = ["datSaveData_tag"];

    string PackedAlign(Type t) =>
        alignedPacked.Contains(t.Name) && model.Raw.TryGetValue(t.Name, out var raw) && raw.Align > 1 ? $"ALIGNED({raw.Align}) " : "";

    /// "/// Size 0x3F0.\n" before a type with a known size.
    static string SizeComment(Type t) => GetSize(t) > 0 ? $"/// Size 0x{GetSize(t):X}.\n" : "";

    static long RoundUp(long value, long align) => (value + align - 1) / align * align;

    static string OffsetComment(NewMember m) => m.Bits > 0 ? $" ///< 0x{m.Offset:X} bit {m.Bit}" : $" ///< 0x{m.Offset:X}";
    string Head(Type t, string name) => Keyword(t) + (Packed(t) ? " PACKED " + PackedAlign(t) : " ")
                                        + (GetAlign(t) > 0 && overAligned.TryGetValue(t, out long align) ? $"alignas({align}) " : "") + name;

    string MemberText(Type t, int i, NewMember m, bool cpp = true)
    {
        string name = MemberNames(t)[i];
        if (m.Bits > 0)
        {
            string unit = Game.IntegerType(false, m.Type.IntSize, m.Type.IntSign);
            return m.Kind == MemberKind.Hole ? $"{unit} : {m.Bits};" : $"{unit} {name} : {m.Bits};";
        }
        var decl = m.Kind == MemberKind.Hole ? CDecl.Fail : Decl(m.Type, cpp);
        if (!decl.Declared)
        {
            if (m.Kind != MemberKind.Hole && cpp)
                model.Skipped.Add($"member {t.Name}::{m.Name}: type");
            return $"u8 {name}[{m.Size}];";
        }
        string text = decl.Declare(name);
        return (m.Size == 0 && m.Type.Kind == "arr" && text.EndsWith("[0]") ? text[..^3] + "[]" : text) + ";";
    }

    /// A struct both languages declare; a tag struct is "typedef struct X_tag {...} X;". In a header C includes, a
    /// member whose C++ type C cannot see has a C form behind __cplusplus.
    string CText(Type t, bool c)
    {
        structCount++;
        var text = new StringBuilder(SizeComment(t));
        if (t.Alias is not null)
            text.Append("typedef ");
        text.Append(IsUnion(t) ? "union" : "struct").Append(Packed(t) ? " PACKED " + PackedAlign(t) : " ").Append(t.CName).Append("\n{\n");
        var members = Members(t);
        bool vector = IsFloatVector(t, members);
        string pad = vector ? "            " : "    ";
        if (vector)
            text.Append("    union\n    {\n        struct\n        {\n");
        for (int i = 0; i < members.Count; i++)
            text.Append(Both(c, MemberText(t, i, members[i]) + OffsetComment(members[i]), MemberText(t, i, members[i], false) + OffsetComment(members[i]), pad));
        if (vector)
            text.Append($"        }};\n        f32 v[{members.Count}];\n    }};\n");
        return text.Append('}').Append(t.Alias is null ? "" : " " + t.Alias).Append(";\n").ToString();
    }

    /// Two or three f32 members named x, y, z: the layout also reads as an array, which the compiler needs to merge
    /// the component loads and stores into vector ones.
    bool IsFloatVector(Type t, List<NewMember> members) =>
        t.Alias is not null && members.Count is 2 or 3 && !Packed(t) && !IsUnion(t)
        && members.Select((m, i) => m.Kind == MemberKind.Data && m.Bits == 0 && m.Offset == 4 * i
                                    && MemberNames(t)[i] == "xyz"[i].ToString() && MemberText(t, i, m).StartsWith("f32 ")).All(b => b);

    string CppText(Type t, string indent)
    {
        classCount++;
        var text = new StringBuilder();
        bool top = t.Parent is null && t.CppName is not null;
        if (top)
            text.Append(Open(t.CppName!)).Append('\n');
        var baseType = GetBase(t);
        bool poly = Polymorphic(t);
        if (GetSize(t) > 0)
            text.Append(indent).Append(SizeComment(t));
        if (t.TemplateParams is { } kinds)
            text.Append(indent).Append(TemplateHead(kinds, false)).Append('\n');
        text.Append(indent).Append(Head(t, CppLeaf(t)));
        if (baseType is not null)
            text.Append(" : public ").Append(BaseName(t, baseType));
        text.Append('\n').Append(indent).Append("{\n");
        string inner = indent + "    ";
        if (Keyword(t) == "class")
            text.Append(indent).Append("public:\n");
        if (Opaque(t))
        {
            text.Append(inner).Append("// layout unknown: no IDB struct\n");
            Opaques.Add(t.Name);
        }
        text.Append(NestedEnums(t, inner));
        var children = Children(t);
        foreach (var child in children)
            text.Append(inner).Append(Keyword(child)).Append(' ').Append(child.Leaf).Append(";\n");
        foreach (var child in children.Where(c => !c.Forwarded))
            text.Append(CppText(child, inner));
        int start = text.Length;
        var members = Members(t);
        bool anyMember = false;
        for (int i = 0; i < members.Count; i++)
        {
            var m = members[i];
            if (m.Kind == MemberKind.Base && baseType is not null || m.Kind == MemberKind.Vptr && m.Offset == 0 && poly)
                continue;
            // Trailing padding stays implicit so a derived class can reuse it, as clang lays out non-POD bases.
            if (m.Kind == MemberKind.Hole && m.Bits == 0 && i == members.Count - 1 && IsClassType(t) && !Packed(t) && RoundUp(m.Offset, GetAlign(t)) == GetSize(t))
                continue;
            text.Append(inner).Append(MemberText(t, i, m)).Append(OffsetComment(m)).Append('\n');
            anyMember = true;
        }
        if (anyMember)
            text.Append('\n');
        var keys = new HashSet<string>(StringComparer.Ordinal);
        var done = new HashSet<Function>();
        if (t.TemplateParams is null)
        {
            if (poly)
                VirtualMethods(t, baseType, inner, text, keys, done);
            foreach (var f in methods.GetValueOrDefault(t) ?? [])
            {
                if (done.Contains(f) || MethodText(t, f, false) is not { } method || !keys.Add(method.Key))
                    continue;
                methodCount++;
                fileOf[t.Top].Probes.Add(probe);
                text.Append(inner).Append(GetInheritedSlot(baseType, method.Key) ?? method.Text).Append('\n');
            }
        }
        if (model.ClassMembers.TryGetValue(t.Name, out var extra))
            AddClassMembers(text, start, inner, extra);
        if (text[^2] == '\n' && text[^1] == '\n')
            text.Length--;
        text.Append(indent).Append("};\n");
        if (top)
            text.Append(Close(t.CppName!).TrimStart()).Append('\n');
        return text.ToString();
    }

    /// Merges the config members into a class body (the text after start): one that declares a name the body declares
    /// replaces that line, the others follow the body.
    static void AddClassMembers(StringBuilder text, int start, string inner, List<string> extra)
    {
        var lines = text.ToString(start, text.Length - start).Split('\n').ToList();
        var added = new List<string>();
        var replaced = new HashSet<int>();
        foreach (var member in extra)
        {
            string body = member.Replace("\n", "\n" + inner);
            string? name = DeclaredName(member);
            int i = name is null ? -1 : lines.FindIndex(l => DeclaredName(l.Trim()) == name);
            if (i >= 0 && replaced.Add(i))
                lines[i] = inner + body;
            else
                added.Add(inner + body);
        }
        if (added.Count > 0 && lines.Count > 1 && lines[^2].Length > 0)
            lines.Insert(lines.Count - 1, "");
        lines.InsertRange(lines.Count - 1, added);
        text.Length = start;
        text.AppendJoin('\n', lines);
    }

    /// The name a member line declares ("m_p" of "T0 *m_p; ///< 0x18", "~X" of "virtual ~X()", "operator=");
    /// null for a blank line.
    static string? DeclaredName(string line)
    {
        int comment = line.IndexOf("//", StringComparison.Ordinal);
        if (comment >= 0)
            line = line[..comment];
        return MemberName().Match(line) is { Success: true } m ? m.Groups[1].Value.Replace(" ", "") : null;
    }

    [GeneratedRegex(@"(operator\s*(?:\(\)|[^\s(]+)|~?[A-Za-z_]\w*)\s*(?:\[[^\]]*\]\s*)?(?:\(|;|=|\{|:(?!:))")]
    private static partial Regex MemberName();

    /// The base slot text for an override: an own function implements the slot, so a pure base slot is not pure here.
    static string? GetOverrideText(string? baseText) =>
        baseText is not null && baseText.EndsWith(" = 0;", StringComparison.Ordinal) ? baseText[..^5] + ";" : baseText;

    sealed record VirtualEntry(string Text, string Key, Function? Function, (string, string)? Probe);

    readonly Dictionary<Type, List<VirtualEntry>> virtualLayouts = [];
    public readonly List<string> VirtualReport = [];    // class, slot, what

    /// The virtual declarations of a class in vtable slot order: overrides of base slots with the base's signature,
    /// then one declaration per new slot (the destructor pair as one destructor; unnamed or foreign slots as
    /// placeholders named from the IDB vtbl type), so clang builds the same vtable.
    List<VirtualEntry> GetVirtualLayout(Type t)
    {
        if (virtualLayouts.TryGetValue(t, out var known))
            return known;
        var result = virtualLayouts[t] = [];
        var baseType = GetBase(t);
        var baseKeys = baseType is not null && Polymorphic(baseType) ? GetSlotKeys(baseType) : [];
        var slots = t.Vtable?.Slots ?? [];
        var keys = new HashSet<string>(baseKeys.Where(k => k is not null)!, StringComparer.Ordinal);
        var slotNames = model.SlotNames.GetValueOrDefault(t.Name) ?? [];
        var ownLeaves = (methods.GetValueOrDefault(t) ?? []).Select(f => f.Leaf).ToHashSet(StringComparer.Ordinal);
        var memberNames = MemberNames(t).ToHashSet(StringComparer.Ordinal);
        var slotKeys = new List<string?>();
        bool own(Function? f) => f is not null && f.Qualifier == t.Name && !f.IsThunk;
        bool isDtor(int i) => i < slots.Count && (slots[i].Function?.Leaf?.StartsWith('~') == true
                              || i < slotNames.Count && slotNames[i].Name is "dtor" or "dtor_del" or "~" || slots[i].Function?.Name.Contains("D0Ev") == true
                              || slots[i].Function?.Name.Contains("D1Ev") == true || slots[i].Function?.Name.Contains("D2Ev") == true);
        if (slots.Count == 0)
        {
            // No vtable data: a virtual destructor gives the class its vptr.
            if (baseKeys.Count == 0)
            {
                result.Add(new($"virtual ~{CppLeaf(t)}();", "~", null, null));
                slotKeys.AddRange(["~", "~"]);
                VirtualReport.Add($"{t.Name}\t-\tno vtable data, virtual destructor assumed");
            }
            else
                slotKeys.AddRange(baseKeys);
            slotKeysOf[t] = slotKeys;
            slotTextsOf[t] = baseType is not null && slotTextsOf.TryGetValue(baseType, out var inherited) ? inherited : [null, null];
            return result;
        }
        if (slots.Count < baseKeys.Count)
            VirtualReport.Add($"{t.Name}\t-\tvtable has {slots.Count} slots, base {baseType!.Name} {baseKeys.Count}");
        for (int i = 0; i < slots.Count; i++)
        {
            var f = slots[i].Function;
            if (i < baseKeys.Count)
            {
                slotKeys.Add(baseKeys[i]);
                if (baseKeys[i] == "~")
                {
                    // A class with no dtor work of its own shares the base D1 (clang aliases D2), so its D0 alone says it declares one.
                    var g = i + 1 < slots.Count ? slots[i + 1].Function : null;
                    if (!(own(f) && f!.Leaf!.StartsWith('~')) && own(g) && g!.Leaf!.StartsWith('~'))
                        f = g;
                    if (own(f) && f!.Leaf!.StartsWith('~') && i + 1 < baseKeys.Count && baseKeys[i + 1] == "~")
                    {
                        if (MethodText(t, f, true, true) is { } d)
                            result.Add(new(d.Text, "~", f, probe));
                        slotKeys.Add("~");
                        i++;
                    }
                    continue;
                }
                if (!own(f))
                    continue;
                if (baseKeys[i] is { } baseKey && MethodText(t, f, true, true) is { } m && NormalizeKey(m.Key) == NormalizeKey(baseKey))
                    result.Add(new(GetOverrideText(slotTextsOf[baseType!][i]) ?? m.Text, m.Key, f, probe));    // the base's return type
                else
                    VirtualReport.Add($"{t.Name}\t{i}\toverride {f!.Name} does not match base slot {baseKeys[i]}");
                continue;
            }
            if (isDtor(i) && isDtor(i + 1) && !keys.Contains("~"))
            {
                var dtor = own(f) && f!.Leaf!.StartsWith('~') ? MethodText(t, f, true, true) : null;
                result.Add(dtor is { } d ? new(d.Text, "~", f, probe) : new($"virtual ~{CppLeaf(t)}();", "~", null, null));
                keys.Add("~");
                slotKeys.AddRange(["~", "~"]);
                i++;
                continue;
            }
            if (own(f) && !f!.Leaf!.StartsWith('~') && MethodText(t, f, true, true) is { } method && method.Text.StartsWith("virtual ", StringComparison.Ordinal)
                && keys.Add(method.Key))
            {
                result.Add(new(method.Text, method.Key, f, probe));
                slotKeys.Add(method.Key);
                continue;
            }
            if (GetDerivedSlot(t, i) is { } derived && !keys.Contains(derived.Key) && !memberNames.Contains(derived.Name) && !ownLeaves.Contains(derived.Name))
            {
                keys.Add(derived.Key);
                result.Add(new(derived.Text + (slots[i].Pure && !HeldByValue(t) ? " = 0;" : ";"), derived.Key, null, null));
                slotKeys.Add(derived.Key);
                continue;
            }
            string name = i < slotNames.Count && IsName(slotNames[i].Name) && !slotNames[i].Name.StartsWith("__", StringComparison.Ordinal) ? slotNames[i].Name
                          : f?.Leaf is { } leaf && IsName(leaf) ? leaf : "vf" + i;
            if (ownLeaves.Contains(name) || memberNames.Contains(name) || typeNames.Contains(name) || globals.Contains(name) || name == CppLeaf(t))
                name = "vf" + i;
            var (ret, list, types) = SlotPrototype(i < slotNames.Count ? slotNames[i].Type : null);
            while (keys.Contains(name + "(" + types + ")"))
                name += "_";
            keys.Add(name + "(" + types + ")");
            result.Add(new($"virtual {ret.Declare(name + "(" + list + ")")}{(slots[i].Pure && !HeldByValue(t) ? " = 0" : "")};", name + "(" + types + ")", null, null));
            slotKeys.Add(name + "(" + types + ")");
            VirtualReport.Add($"{t.Name}\t{i}\t{(slots[i].Pure ? "pure" : f is null ? "no function" : own(f) ? "own method not declarable: " + f.Name : "inherited or foreign: " + f.Name)} -> {name}");
        }
        slotKeysOf[t] = slotKeys;
        var texts = new List<string?>();
        var baseTexts = baseType is not null && slotTextsOf.TryGetValue(baseType, out var bt) ? bt : [];
        for (int i = 0; i < slotKeys.Count; i++)
            texts.Add(i < baseTexts.Count ? baseTexts[i] : result.FirstOrDefault(e => e.Key == slotKeys[i])?.Text);
        slotTextsOf[t] = texts;
        return result;
    }

    HashSet<string>? byValue;

    /// Whether some IDB struct holds the type as a member (a class with pure virtuals cannot be one).
    bool HeldByValue(Type t)
    {
        byValue ??= model.Raw.Values.SelectMany(r => r.Members).Where(m => !m.Base).SelectMany(m => Names.Walk(m.Type.Element))
                         .Where(n => !n.StartsWith('?')).ToHashSet(StringComparer.Ordinal);
        return byValue.Contains(t.Name);
    }

    Dictionary<Type, List<Type>>? derivedOf;

    /// The declaration of slot i from the first derived class (breadth first, by name) that implements it with its
    /// own declarable method, so the base introduces the slot with the signature the overrides use.
    (string Text, string Key, string Name)? GetDerivedSlot(Type t, int i)
    {
        if (derivedOf is null)
        {
            derivedOf = [];
            foreach (var x in model.Types.Values.Where(Placed).OrderBy(x => x.Name, StringComparer.Ordinal))
                if (GetBase(x) is { } b)
                {
                    if (!derivedOf.TryGetValue(b, out var list))
                        derivedOf[b] = list = [];
                    list.Add(x);
                }
        }
        var queue = new Queue<Type>(derivedOf.GetValueOrDefault(t) ?? []);
        var votes = new Dictionary<string, (int Count, (string, string, string) Entry)>(StringComparer.Ordinal);
        while (queue.Count > 0)
        {
            var x = queue.Dequeue();
            if (x.Vtable?.Slots is { } slots && i < slots.Count && slots[i].Function is { } f && f.Qualifier == x.Name && !f.IsThunk
                && f.Leaf is { } leaf && !leaf.StartsWith('~') && leaf != x.Leaf && MethodText(x, f, true, true) is { } m
                && m.Text.StartsWith("virtual ", StringComparison.Ordinal))
                votes[m.Key] = (votes.GetValueOrDefault(m.Key).Count + 1, votes.TryGetValue(m.Key, out var seen) ? seen.Entry : (m.Text[..^1], m.Key, leaf));
            foreach (var y in derivedOf.GetValueOrDefault(x) ?? [])
                queue.Enqueue(y);
        }
        if (votes.Count == 0)
            return null;
        return votes.Values.MaxBy(v => v.Count).Entry;
    }

    /// The return type and parameters of a slot from its IDB vtbl member ("R (*)(T *this, A)"); void() when unknown.
    (CDecl Ret, string List, string Types) SlotPrototype(TypeExpr? type)
    {
        var none = (new CDecl("void@", true), "", "");
        if (type is null || type.Kind != "ptr" || new TypeExpr(type.words[1]) is not { Kind: "fn" } fn || fn.words.Length < 3)
            return none;
        var ret = Decl(fn.words[1], 0);
        var parts = new List<string>();
        var types = new List<string>();
        int index = 0;
        foreach (var a in fn.words[2].EnumerateArray())
        {
            if (a[2].GetBoolean() || index++ == 0 && a[1] is var first && new TypeExpr(first).Kind == "ptr")
                continue;
            var decl = Decl(new TypeExpr(a[1]));
            if (!decl.Declared)
                return none;
            parts.Add(decl.Declare("a" + parts.Count));
            types.Add(decl.Declare(""));
        }
        return ret.Declared ? (ret, string.Join(", ", parts), string.Join(", ", types)) : none;
    }

    readonly Dictionary<Type, List<string?>> slotKeysOf = [];

    static readonly Dictionary<string, string> KeyWords = new(StringComparer.Ordinal)
    {
        ["f32"] = "float", ["f64"] = "double", ["s64"] = "long", ["u64"] = "unsigned long", ["s32"] = "int", ["u32"] = "unsigned int",
        ["s16"] = "short", ["u16"] = "unsigned short", ["s8"] = "signed char", ["u8"] = "unsigned char",
    };

    /// A method key in the builtin spelling, so "f(f32)" and "f(float)" compare equal.
    static string NormalizeKey(string key) => KeyRegex().Replace(key, m => KeyWords.GetValueOrDefault(m.Value) ?? m.Value).Replace(" ", "");

    [GeneratedRegex(@"\b\w+\b")]
    private static partial Regex KeyRegex();

    /// The base's declaration of a virtual with this key (a method that overrides it must use the same return type).
    string? GetInheritedSlot(Type? baseType, string key)
    {
        if (baseType is null || !Polymorphic(baseType))
            return null;
        var keysOfBase = GetSlotKeys(baseType);
        int i = keysOfBase.FindIndex(k => k is not null && NormalizeKey(k) == NormalizeKey(key));
        return i >= 0 && slotTextsOf.TryGetValue(baseType, out var texts) && i < texts.Count ? texts[i]?.Replace(" = 0;", ";") : null;
    }
    readonly Dictionary<Type, List<string?>> slotTextsOf = [];    // the declaration that introduced each slot

    /// The key of each vtable slot of a class as the headers declare it ("~" for the destructor pair).
    List<string?> GetSlotKeys(Type t)
    {
        GetVirtualLayout(t);
        return slotKeysOf[t];
    }

    void VirtualMethods(Type t, Type? baseType, string inner, StringBuilder text, HashSet<string> keys, HashSet<Function> done)
    {
        foreach (var entry in GetVirtualLayout(t))
        {
            text.Append(inner).Append(entry.Text).Append('\n');
            keys.Add(entry.Key == "~" ? "~" + CppLeaf(t) + "()" : entry.Key);
            if (entry.Function is { } f)
            {
                done.Add(f);
                methodCount++;
                if (entry.Probe is { } p)
                    fileOf[t.Top].Probes.Add(p);
            }
        }
        // The destructor variants (D0/D1/D2) share one declaration; probe them when a placeholder declared it.
        if (keys.Contains("~" + CppLeaf(t) + "()"))
            foreach (var f in methods.GetValueOrDefault(t) ?? [])
                if (f.Leaf == "~" + t.Leaf && done.Add(f) && MethodText(t, f, true, true) is not null)
                    fileOf[t.Top].Probes.Add(probe);
    }

    /// The base class as the derived class writes it: the bare name when both are top level in one namespace.
    /// A class template derived from a one-parameter class template passes its parameter on (ObjectList<T0> : List<T0>).
    string BaseName(Type t, Type baseType) =>
        t.TemplateParams is ["class"] && baseType.TemplateParams is ["class"] ? Path(baseType) + "<T0>"
        : t.Parent is null && baseType.Parent is null && t.CppName is not null && t.CppName == baseType.CppName && baseType.TemplateParams is null
            ? baseType.Leaf : CppUse(baseType);

    string Asserts(Type t)
    {
        long size = GetSize(t);
        if (size <= 0)
            return "";
        var text = new StringBuilder();
        string name = CppUse(t);
        text.Append("SIZE_ASSERT(").Append(name).Append(", ").Append(size).Append(");\n");
        assertCount++;
        var members = Members(t);
        for (int i = 0; i < members.Count; i++)
            if (members[i].Kind == MemberKind.Data && members[i].Bits == 0)
            {
                text.Append("OFFSET_ASSERT(").Append(name).Append(", ").Append(MemberNames(t)[i]).Append(", ").Append(members[i].Offset).Append(");\n");
                assertCount++;
            }
        return text.ToString();
    }

    /// forward.h: every struct, union and class, the enums and the typedefs. C++ types are declared by their
    /// qualified names for C++ only; C sees the plain C types.
    string WriteForward()
    {
        var shared = new StringBuilder();
        var cpp = new StringBuilder();
        foreach (var t in model.Types.Values.Where(t => (Placed(t) || t.Forwarded) && t.Parent is null).OrderBy(t => t.Name, StringComparer.Ordinal))
        {
            if (!IsCppType(t))
            {
                string keyword = IsUnion(t) ? "union" : "struct";
                shared.Append($"typedef {keyword} {t.CName} {UseName(t)};\n");
                continue;
            }
            string head = t.TemplateParams is { } kinds ? TemplateHead(kinds, true) + " " : "";
            string declaration = head + Keyword(t) + " " + CppLeaf(t) + ";";
            if (t.CppName is not null)
                declaration = Open(t.CppName) + declaration + Close(t.CppName);
            else if (t.Alias is not null)
                declaration = $"typedef {Keyword(t)} {t.CName} {t.Alias};";
            cpp.Append(declaration).Append('\n');
        }
        var enums = new StringBuilder();
        foreach (var (t, values) in enumerators.Where(p => !NestedEnum(p.Key)).OrderBy(p => p.Key.Name, StringComparer.Ordinal))
        {
            var e = model.Enums[t.Name];
            int store = e.Store is 1 or 2 or 4 or 8 ? e.Store : 4;
            string body = EnumBody(t, "");
            if (t.CppName is not null)
                enums.Append("#ifdef __cplusplus\n").Append(Open(t.CppName)).Append("\nenum ").Append(t.Leaf).Append(body)
                     .Append(Close(t.CppName).TrimStart()).Append("\n#endif\n");
            else if (values.Count == 0)
                enums.Append("#ifdef __cplusplus\nenum ").Append(t.CName).Append(body).Append("#else\n")
                     .Append($"typedef {Game.IntegerType(false, store, 2)} {t.CName};\n").Append("#endif\n");
            else
                enums.Append($"enum {t.CName}{body}typedef enum {t.CName} {t.CName};\n");
        }
        var typedefs = new StringBuilder();
        foreach (var t in typedefOrder)
            typedefs.Append(Both(true, "typedef " + Decl(model.Typedefs[t.Name].Type).Declare(t.CName) + ";",
                                 Decl(model.Typedefs[t.Name].Type, false) is { Declared: true } c ? "typedef " + c.Declare(t.CName) + ";" : null, ""));
        return "// Every struct, union and class of the unit headers, the enums and the typedefs.\n" +
               "#pragma once\n\n#include \"types.h\"\n\n" + shared + "\n#ifdef __cplusplus\n" + cpp + "#endif\n\n" +
               enums + "\n" + typedefs;
    }
}
