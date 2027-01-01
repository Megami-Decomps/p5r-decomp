#ifndef TYPES_H
#define TYPES_H

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long s64;
typedef unsigned long u64;
typedef float f32;
typedef double f64;

#ifndef __cplusplus
typedef _Bool bool;
#define true 1
#define false 0
#endif

/// A struct whose IDB layout has members off their natural alignment.
#define PACKED __attribute__((packed))

/// A packed struct whose IDB layout is aligned to n bytes.
#define ALIGNED(n) __attribute__((aligned(n)))

/// A global the code reaches with adrp+add, not through a GOT slot.
#define HIDDEN __attribute__((visibility("hidden")))

/// A function the original keeps out of line although its callers in the same unit could inline it.
#define NOINLINE __attribute__((noinline))

/// A member body the original only inlines: callers inline it, no unit emits an out-of-line copy. Clang
/// warns that C++ gnu_inline without extern means "externally available"; that is the intent.
#ifdef __cplusplus
#pragma clang diagnostic ignored "-Wgnu-inline-cpp-without-extern"
#endif
#define EXTERN_INLINE __attribute__((gnu_inline)) inline

/// The symbol name of a declaration, for a constructor whose mangled name lists arguments it never reads.
#define LINK_NAME(name) __asm__(name)

/// Layout checks for the structs in the unit headers.
#ifdef __cplusplus
#define SIZE_ASSERT(type, size) static_assert(sizeof(type) == (size), #type)
#define OFFSET_ASSERT(type, member, offset) static_assert(__builtin_offsetof(type, member) == (offset), #type "::" #member)
#else
#define SIZE_ASSERT(type, size) _Static_assert(sizeof(type) == (size), #type)
#define OFFSET_ASSERT(type, member, offset) _Static_assert(__builtin_offsetof(type, member) == (offset), #type "::" #member)
#endif

#ifdef __cplusplus
#define NULL nullptr
#else
#define NULL ((void *)0)
#endif

#endif
