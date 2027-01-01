#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
struct addrinfo
{
    s32 ai_flags; ///< 0x0
    s32 ai_family; ///< 0x4
    s32 ai_socktype; ///< 0x8
    s32 ai_protocol; ///< 0xC
    socklen_t ai_addrlen; ///< 0x10
    u8 pad_14[4]; ///< 0x14
    sockaddr *ai_addr; ///< 0x18
    char *ai_canonname; ///< 0x20
    addrinfo *ai_next; ///< 0x28
};
SIZE_ASSERT(addrinfo, 48);
OFFSET_ASSERT(addrinfo, ai_flags, 0);
OFFSET_ASSERT(addrinfo, ai_family, 4);
OFFSET_ASSERT(addrinfo, ai_socktype, 8);
OFFSET_ASSERT(addrinfo, ai_protocol, 12);
OFFSET_ASSERT(addrinfo, ai_addrlen, 16);
OFFSET_ASSERT(addrinfo, ai_addr, 24);
OFFSET_ASSERT(addrinfo, ai_canonname, 32);
OFFSET_ASSERT(addrinfo, ai_next, 40);

/// Size 0x4.
struct in_addr
{
    in_addr_t s_addr; ///< 0x0
};
SIZE_ASSERT(in_addr, 4);
OFFSET_ASSERT(in_addr, s_addr, 0);

#ifdef __cplusplus
namespace movie { 
class Buffer
{
public:
    // layout unknown: no IDB struct
    u64 SetDataAndCapacity(void *a0, u64 a1);
    u64 SetRange(s32 a0, s32 a1);
    Buffer();
    ~Buffer();
    s64 Base() const;
    s64 Capacity() const;
};
}
#endif

#ifdef __cplusplus
namespace movie { 
class Decoder
{
public:
    // layout unknown: no IDB struct
    Decoder(movie::DecoderType a0, movie::DecoderOutputFormat a1, movie::DecoderMode a2, s32 a3);
};
}
#endif

#ifdef __cplusplus
namespace movie { 
class MediaData
{
public:
    // layout unknown: no IDB struct
    s64 Clear();
    MediaData();
    ~MediaData();
    s64 FindRect(char const*a0, s32 *a1, s32 *a2, s32 *a3, s32 *a4) const;
    s64 FindInt32(char const*a0, s32 *a1) const;
};
}
#endif

#ifdef __cplusplus
namespace nn { namespace account { 
class AsyncContext
{
public:
    // layout unknown: no IDB struct
    s64 GetSystemEvent(nn::os::SystemEvent *a0);
    s64 GetResult();
    AsyncContext();
    ~AsyncContext();
    s64 Cancel();
    u64 HasDone(bool *a0);
};
} }
#endif

#ifdef __cplusplus
namespace nn { namespace crypto { namespace detail { 
class Md5Impl
{
public:
    // layout unknown: no IDB struct
    u64 Initialize();
    u64 Update(void const*a0, u64 a1);
    u64 GetHash(void *a0, u64 a1);
    ~Md5Impl();
};
} } }
#endif

#ifdef __cplusplus
namespace nn { namespace err { 
class ErrorResultVariant
{
public:
    // layout unknown: no IDB struct
    ErrorResultVariant(nn::Result const&a0);
    ErrorResultVariant();
    s64 operator=(nn::err::ErrorCode const&a0);
    s64 operator=(nn::Result const&a0);
    s64 GetState() const;
    ErrorResultVariant(nn::err::ErrorCode const&a0);
};
} }
#endif

#ifdef __cplusplus
namespace nn { namespace hid { 
class ControllerSupportArg
{
public:
    // layout unknown: no IDB struct
    u64 SetDefault();
};
} }
#endif

#ifdef __cplusplus
namespace nn { namespace hid { 
/// Size 0x4.
struct SixAxisSensorHandle
{
    u32 _storage; ///< 0x0
};
} }
SIZE_ASSERT(nn::hid::SixAxisSensorHandle, 4);
OFFSET_ASSERT(nn::hid::SixAxisSensorHandle, _storage, 0);
#endif

#ifdef __cplusplus
namespace nn { namespace hid { 
/// Size 0x60.
class SixAxisSensorState
{
public:
    u8 _storage[96]; ///< 0x0

    s64 GetQuaternion(nn::util::neon::Vector4fType *a0) const;
};
} }
SIZE_ASSERT(nn::hid::SixAxisSensorState, 96);
OFFSET_ASSERT(nn::hid::SixAxisSensorState, _storage, 0);
#endif

#ifdef __cplusplus
namespace nn { namespace hid { 
/// Size 0x4.
struct VibrationDeviceHandle
{
    u32 _storage; ///< 0x0
};
} }
SIZE_ASSERT(nn::hid::VibrationDeviceHandle, 4);
OFFSET_ASSERT(nn::hid::VibrationDeviceHandle, _storage, 0);
#endif

#ifdef __cplusplus
namespace nn { namespace hid { 
class VibrationMixer
{
public:
    // layout unknown: no IDB struct
    s64 SetMixMode(nn::hid::VibrationMixMode const&a0);
    VibrationMixer();
    ~VibrationMixer();
};
} }
#endif

#ifdef __cplusplus
namespace nn { namespace hid { 
class VibrationNode
{
public:
    // layout unknown: no IDB struct
    u64 Update();
};
} }
#endif

#ifdef __cplusplus
namespace nn { namespace hid { 
class VibrationNodeConnection
{
public:
    // layout unknown: no IDB struct
    s64 SetModulation(nn::hid::VibrationModulation const&a0);
    u64 Connect(nn::hid::VibrationNode *a0, nn::hid::VibrationNode *a1);
    VibrationNodeConnection();
    ~VibrationNodeConnection();
};
} }
#endif

#ifdef __cplusplus
namespace nn { namespace hid { 
class VibrationTarget
{
public:
    // layout unknown: no IDB struct
    s64 SetVibrationDeviceHandle(nn::hid::VibrationDeviceHandle const&a0);
    u64 UnsetVibrationDeviceHandle();
    VibrationTarget();
    ~VibrationTarget();
    s64 IsVibrationDeviceHandleSet() const;
};
} }
#endif

#ifdef __cplusplus
namespace nn { namespace hid { 
class VibrationWriter
{
public:
    // layout unknown: no IDB struct
    s64 Write(nn::hid::VibrationValue const&a0);
    VibrationWriter();
    ~VibrationWriter();
};
} }
#endif

#ifdef __cplusplus
namespace nn { namespace mem { 
class StandardAllocator
{
public:
    // layout unknown: no IDB struct
    u64 Initialize(void *a0, u64 a1);
    u64 Free(void *a0);
    u64 Allocate(u64 a0);
    u64 Finalize();
    StandardAllocator();
    u64 Reallocate(void *a0, u64 a1);
    u64 Initialize(void *a0, u64 a1, bool a2);
    u64 Allocate(u64 a0, u64 a1);
};
} }
#endif

#ifdef __cplusplus
namespace nn { namespace ngc { 
class ProfanityFilter
{
public:
    // layout unknown: no IDB struct
    u64 Initialize(void *a0, u64 a1);
    u64 MaskProfanityWordsInText(s32 *a0, char16_t *a1, u32 a2);
    u64 Finalize();
    ProfanityFilter();
    ~ProfanityFilter();
};
} }
#endif

#ifdef __cplusplus
namespace nn { namespace os { 
/// Size 0x20.
struct MutexType
{
    u8 unk0[32]; ///< 0x0
};
} }
SIZE_ASSERT(nn::os::MutexType, 32);
OFFSET_ASSERT(nn::os::MutexType, unk0, 0);
#endif

#ifdef __cplusplus
namespace nn { namespace settings { 
class LanguageCode
{
public:
    // layout unknown: no IDB struct
    s64 Make(nn::settings::Language a0);
};
} }
#endif

#ifdef __cplusplus
namespace nn { namespace ssl { 
class Context
{
public:
    // layout unknown: no IDB struct
    enum SslVersion : u32
    {
    };
    s64 ImportServerPki(u64 *a0, char const*a1, u32 a2, nn::ssl::CertificateFormat a3);
    s64 Create(nn::ssl::Context::SslVersion a0);
};
} }
#endif

#ifdef __cplusplus
namespace nn { namespace time { 
/// Size 0x18.
struct CalendarAdditionalInfo
{
    s32 dayOfWeek; ///< 0x0
    s32 dayOfYear; ///< 0x4
    char timeZone[8]; ///< 0x8
    bool isDaylightSavingTime; ///< 0x10
    u8 unk11[3]; ///< 0x11
    s32 utcOffsetSeconds; ///< 0x14
};
} }
SIZE_ASSERT(nn::time::CalendarAdditionalInfo, 24);
OFFSET_ASSERT(nn::time::CalendarAdditionalInfo, dayOfWeek, 0);
OFFSET_ASSERT(nn::time::CalendarAdditionalInfo, dayOfYear, 4);
OFFSET_ASSERT(nn::time::CalendarAdditionalInfo, timeZone, 8);
OFFSET_ASSERT(nn::time::CalendarAdditionalInfo, isDaylightSavingTime, 16);
OFFSET_ASSERT(nn::time::CalendarAdditionalInfo, unk11, 17);
OFFSET_ASSERT(nn::time::CalendarAdditionalInfo, utcOffsetSeconds, 20);
#endif

#ifdef __cplusplus
namespace nn { namespace time { 
/// Size 0x8.
struct CalendarTime
{
    s16 year; ///< 0x0
    s8 month; ///< 0x2
    s8 day; ///< 0x3
    s8 hour; ///< 0x4
    s8 minute; ///< 0x5
    s8 second; ///< 0x6
    u8 unk7[1]; ///< 0x7
};
} }
SIZE_ASSERT(nn::time::CalendarTime, 8);
OFFSET_ASSERT(nn::time::CalendarTime, year, 0);
OFFSET_ASSERT(nn::time::CalendarTime, month, 2);
OFFSET_ASSERT(nn::time::CalendarTime, day, 3);
OFFSET_ASSERT(nn::time::CalendarTime, hour, 4);
OFFSET_ASSERT(nn::time::CalendarTime, minute, 5);
OFFSET_ASSERT(nn::time::CalendarTime, second, 6);
OFFSET_ASSERT(nn::time::CalendarTime, unk7, 7);
#endif

#ifdef __cplusplus
namespace nn { namespace util { 
class RelocationTable
{
public:
    // layout unknown: no IDB struct
    u64 Relocate();
};
} }
#endif

#ifdef __cplusplus
namespace nn { namespace vi { 
/// Size 0x8.
struct Display
{
    u8 unk0[8]; ///< 0x0
};
} }
SIZE_ASSERT(nn::vi::Display, 8);
OFFSET_ASSERT(nn::vi::Display, unk0, 0);
#endif

/// Size 0x8.
struct pollfd
{
    s32 fd; ///< 0x0
    s16 events; ///< 0x4
    s16 revents; ///< 0x6
};
SIZE_ASSERT(pollfd, 8);
OFFSET_ASSERT(pollfd, fd, 0);
OFFSET_ASSERT(pollfd, events, 4);
OFFSET_ASSERT(pollfd, revents, 6);

/// Size 0x10.
struct sockaddr
{
    sa_family_t sa_family; ///< 0x0
    char sa_data[14]; ///< 0x2
};
SIZE_ASSERT(sockaddr, 16);
OFFSET_ASSERT(sockaddr, sa_family, 0);
OFFSET_ASSERT(sockaddr, sa_data, 2);

#ifdef __cplusplus
namespace std { namespace __1 { 
class ios_base
{
public:
    // layout unknown: no IDB struct
    u64 getloc() const;
    static u64 clear(u32 a0);
};
} }
#endif

/// Size 0x60.
struct sub_1316D10_ret_t
{
    sub_1316D10_ret_t_0_t *pFieldMesh; ///< 0x0
    s64 fnMeshCopy; ///< 0x8
    s64 flags; ///< 0x10
    sub_1316D10_ret_t_18_t *unk18; ///< 0x18
    u8 unk20[56]; ///< 0x20
    s32 unk58; ///< 0x58
    u8 pad_5c[4]; ///< 0x5C
};
SIZE_ASSERT(sub_1316D10_ret_t, 96);
OFFSET_ASSERT(sub_1316D10_ret_t, pFieldMesh, 0);
OFFSET_ASSERT(sub_1316D10_ret_t, fnMeshCopy, 8);
OFFSET_ASSERT(sub_1316D10_ret_t, flags, 16);
OFFSET_ASSERT(sub_1316D10_ret_t, unk18, 24);
OFFSET_ASSERT(sub_1316D10_ret_t, unk20, 32);
OFFSET_ASSERT(sub_1316D10_ret_t, unk58, 88);

/// Size 0x18.
struct sub_1316D10_ret_t_0_t
{
    s64 object; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(sub_1316D10_ret_t_0_t, 24);
OFFSET_ASSERT(sub_1316D10_ret_t_0_t, object, 0);
OFFSET_ASSERT(sub_1316D10_ret_t_0_t, unk8, 8);
OFFSET_ASSERT(sub_1316D10_ret_t_0_t, unk10, 16);

/// Size 0x108.
struct sub_1316D10_ret_t_18_t
{
    u8 unk0[248]; ///< 0x0
    s32 unkf8; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    s64 unk100; ///< 0x100
};
SIZE_ASSERT(sub_1316D10_ret_t_18_t, 264);
OFFSET_ASSERT(sub_1316D10_ret_t_18_t, unk0, 0);
OFFSET_ASSERT(sub_1316D10_ret_t_18_t, unkf8, 248);
OFFSET_ASSERT(sub_1316D10_ret_t_18_t, unkfc, 252);
OFFSET_ASSERT(sub_1316D10_ret_t_18_t, unk100, 256);

/// Size 0x8.
struct sub_1316D30_ret_t
{
    s16 value; ///< 0x0
    s16 unk2; ///< 0x2
    u8 unk4[2]; ///< 0x4
    s16 unk6; ///< 0x6
};
SIZE_ASSERT(sub_1316D30_ret_t, 8);
OFFSET_ASSERT(sub_1316D30_ret_t, value, 0);
OFFSET_ASSERT(sub_1316D30_ret_t, unk2, 2);
OFFSET_ASSERT(sub_1316D30_ret_t, unk4, 4);
OFFSET_ASSERT(sub_1316D30_ret_t, unk6, 6);

#ifdef __cplusplus
extern "C" {
#endif
void other_1316B60(void) HIDDEN;
void j___nnmusl_init_dso_got(void);
f32 j_sinf_got(f32 a0);
f32 j_sqrtf_got(f32 a0);
s32 j_sprintf_got(char *a0, const char *a1, ...);
f32 j_cosf_got(f32 a0);
f32 j_atan2f_got(f32 a0, f32 a1);
f32 j_tanf_got(f32 a0);
s32 j_strcmp_got(const char *a0, const char *a1);
f32 j_acosf_got(f32 a0);
f32 j_atanf_got(f32 a0);
s32 j___cxa_guard_acquire_got(u8 *pGuard);
void j___cxa_guard_release_got(u8 *pGuard);
f32 j_powf_got(f32 a0, f32 a1);
size_t j_strlen_got(const char *a0);
char *j_strcpy_got(char *a0, const char *a1);
char *j_strncpy_got(char *dest, const char *src, u64 n);
char *j_strcat_got(char *a0, const char *a1);
void *j_memset_got(void *a0, s32 a1, size_t a2);
f32 j_log10f_got(f32 a0);
#ifdef __cplusplus
s64 j__ZnwmRKSt9nothrow_t_got(u64 a0, std::nothrow_t *a1);
#else
s64 j__ZnwmRKSt9nothrow_t_got(u64 a0, void *a1);
#endif
s64 j__ZdlPv_got(void *a0);
f32 j_asinf_got(f32 a0);
void *j_memmove_got(void *a0, const void *a1, size_t a2);
void *j_memcpy_got(void *a0, const void *a1, size_t a2);
f32 j_fmodf_got(f32 a0, f32 a1);
sub_1316D10_ret_t *j__Znwm_got(u64 a0);
s64 j__ZdaPv_got(void *a0);
sub_1316D30_ret_t *j__Znam_got(u64 a0);
s32 j_vsnprintf_got(char *pBuf, u64 size, const char *pFormat, va_list args);
void j_qsort_got(void);
size_t j_strnlen_got(const char *a0, size_t a1);
void *j_bsearch_got(const void *pKey, const void *pBase, u64 count, u64 size, s32(*pCompare)(const void *, const void *));
s32 j_snprintf_got(char *a0, size_t a1, const char *a2, ...);
s32 j_sscanf_got(const char *a0, const char *a1, ...);
s32 j_strncmp_got(const char *a0, const char *a1, size_t a2);
char *j_strstr_got(const char *a0, const char *a1);
s32 j_puts_got(const char *a0);
#ifdef __cplusplus
void j__ZN2nn5swkbd10MakePresetEPNS0_14KeyboardConfigENS0_6PresetE_got(nn::swkbd::KeyboardConfig *a0, nn::swkbd::Preset *a1);
#else
void j__ZN2nn5swkbd10MakePresetEPNS0_14KeyboardConfigENS0_6PresetE_got(void *a0, u32 *a1);
#endif
#ifdef __cplusplus
void j__ZN2nn5swkbd16SetGuideTextUtf8EPNS0_14KeyboardConfigEPKc_got(nn::swkbd::KeyboardConfig *a0, char *a1);
#else
void j__ZN2nn5swkbd16SetGuideTextUtf8EPNS0_14KeyboardConfigEPKc_got(void *a0, char *a1);
#endif
#ifdef __cplusplus
void j__ZN2nn5swkbd17SetHeaderTextUtf8EPNS0_14KeyboardConfigEPKc_got(nn::swkbd::KeyboardConfig *a0, char *a1);
#else
void j__ZN2nn5swkbd17SetHeaderTextUtf8EPNS0_14KeyboardConfigEPKc_got(void *a0, char *a1);
#endif
s64 j__ZN2nn5swkbd25GetRequiredWorkBufferSizeEb_got(bool a0);
s64 j__ZN2nn5swkbd27GetRequiredStringBufferSizeEv_got(void);
#ifdef __cplusplus
void j__ZN2nn5swkbd14SetInitialTextEPNS0_15ShowKeyboardArgEPKDs_got(nn::swkbd::ShowKeyboardArg *a0, u16 *a1);
#else
void j__ZN2nn5swkbd14SetInitialTextEPNS0_15ShowKeyboardArgEPKDs_got(void *a0, u16 *a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn5swkbd12ShowKeyboardEPNS0_6StringERKNS0_15ShowKeyboardArgE_got(nn::swkbd::String *a0, nn::swkbd::ShowKeyboardArg *a1);
#else
s64 j__ZN2nn5swkbd12ShowKeyboardEPNS0_6StringERKNS0_15ShowKeyboardArgE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
void j__ZN2nn3ngc15ProfanityFilterC1Ev_got(nn::ngc::ProfanityFilter *a0);
#else
void j__ZN2nn3ngc15ProfanityFilterC1Ev_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3ngc15ProfanityFilter10InitializeEPvm_got(nn::ngc::ProfanityFilter *a0, void *a1, u64 a2);
#else
void j__ZN2nn3ngc15ProfanityFilter10InitializeEPvm_got(void *a0, void *a1, u64 a2);
#endif
#ifdef __cplusplus
void j__ZN2nn3ngc15ProfanityFilter24MaskProfanityWordsInTextEPiPDsj_got(nn::ngc::ProfanityFilter *a0, s32 *a1, u16 *a2, u32 a3);
#else
void j__ZN2nn3ngc15ProfanityFilter24MaskProfanityWordsInTextEPiPDsj_got(void *a0, s32 *a1, u16 *a2, u32 a3);
#endif
#ifdef __cplusplus
void j__ZN2nn3ngc15ProfanityFilter8FinalizeEv_got(nn::ngc::ProfanityFilter *a0);
#else
void j__ZN2nn3ngc15ProfanityFilter8FinalizeEv_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3ngc15ProfanityFilterD1Ev_got(nn::ngc::ProfanityFilter *a0);
#else
void j__ZN2nn3ngc15ProfanityFilterD1Ev_got(void *a0);
#endif
s32 j_strcasecmp_got(const char *a0, const char *a1);
s32 j_atoi_got(const char *a0);
char *j_strchr_got(const char *a0, s32 a1);
f32 j_modff_got(f32 a0, f32 *a1);
s64 j__ZN2nn2oe16GetOperationModeEv_got(void);
s64 j__ZN2nn2os13GetSystemTickEv_got(void);
#ifdef __cplusplus
s64 j__ZN2nn2os13ConvertToTickENS_8TimeSpanE_got(nn::TimeSpan *a0);
#else
s64 j__ZN2nn2os13ConvertToTickENS_8TimeSpanE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid20ControllerSupportArg10SetDefaultEv_got(nn::hid::ControllerSupportArg *a0);
#else
void j__ZN2nn3hid20ControllerSupportArg10SetDefaultEv_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn3hid21ShowControllerSupportEPNS0_27ControllerSupportResultInfoERKNS0_20ControllerSupportArgE_got(nn::hid::ControllerSupportResultInfo *a0, nn::hid::ControllerSupportArg *a1);
#else
s64 j__ZN2nn3hid21ShowControllerSupportEPNS0_27ControllerSupportResultInfoERKNS0_20ControllerSupportArgE_got(void *a0, void *a1);
#endif
s32 *j___errno_location_got(void);
void j_abort_got(void);
s64 j__ZN2nn2oe18GetPerformanceModeEv_got(void);
s64 j__ZN2nn2os11GetHostArgcEv_got(void);
s64 j__ZN2nn2os11GetHostArgvEv_got(void);
#ifdef __cplusplus
s64 j__ZN2nn3hid18SetNpadJoyHoldTypeENS0_15NpadJoyHoldTypeE_got(nn::hid::NpadJoyHoldType *a0);
#else
s64 j__ZN2nn3hid18SetNpadJoyHoldTypeENS0_15NpadJoyHoldTypeE_got(u32 *a0);
#endif
s64 j__ZN2nn3hid28SetNpadJoyAssignmentModeDualERKj_got(u32 *a0);
f32 j_expf_got(f32 a0);
f32 j_sinhf_got(f32 a0);
void j_vsprintf_got(void);
#ifdef __cplusplus
s64 j__ZN2nn2os9LockMutexEPNS0_9MutexTypeE_got(nn::os::MutexType *a0);
#else
s64 j__ZN2nn2os9LockMutexEPNS0_9MutexTypeE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(nn::os::MutexType *a0);
#else
s64 j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi_got(nn::os::MutexType *a0, bool a1, s32 a2);
#else
s64 j__ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi_got(void *a0, bool a1, s32 a2);
#endif
char *j_strtok_got(char *a0, const char *a1);
s32 j_printf_got(const char *a0, ...);
s64 j__ZN2nn2fs22QueryMountRomCacheSizeEPm_got(u64 *a0);
s64 j__ZN2nn2fs8MountRomEPKcPvm_got(char *a0, void *a1, u64 a2);
#ifdef __cplusplus
s64 j__ZN2nn2os15InitializeEventEPNS0_9EventTypeEbNS0_14EventClearModeE_got(nn::os::EventType *a0, bool a1, nn::os::EventClearMode *a2);
#else
s64 j__ZN2nn2os15InitializeEventEPNS0_9EventTypeEbNS0_14EventClearModeE_got(void *a0, bool a1, u32 *a2);
#endif
#ifdef __cplusplus
void j__ZN2nn2os13FinalizeEventEPNS0_9EventTypeE_got(nn::os::EventType *a0);
#else
void j__ZN2nn2os13FinalizeEventEPNS0_9EventTypeE_got(void *a0);
#endif
s32 j_memcmp_got(const void *a0, const void *a1, size_t a2);
void j__ZN2nn3hid14InitializeNpadEv_got(void);
s64 j__ZN2nn3hid21InitializeTouchScreenEv_got(void);
s64 j__ZN2nn3hid22SetSupportedNpadIdTypeEPKjm_got(u32 *a0, u64 a1);
#ifdef __cplusplus
s64 j__ZN2nn3hid24SetSupportedNpadStyleSetENS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE_got(nn::util::BitFlagSet<> *a0);
#else
s64 j__ZN2nn3hid24SetSupportedNpadStyleSetENS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid23VibrationNodeConnectionC1Ev_got(nn::hid::VibrationNodeConnection *a0);
#else
void j__ZN2nn3hid23VibrationNodeConnectionC1Ev_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid15VibrationWriterC1Ev_got(nn::hid::VibrationWriter *a0);
#else
void j__ZN2nn3hid15VibrationWriterC1Ev_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid14VibrationMixerC1Ev_got(nn::hid::VibrationMixer *a0);
#else
void j__ZN2nn3hid14VibrationMixerC1Ev_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid15VibrationTargetC1Ev_got(nn::hid::VibrationTarget *a0);
#else
void j__ZN2nn3hid15VibrationTargetC1Ev_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn3hid14VibrationMixer10SetMixModeERKNS0_16VibrationMixModeE_got(nn::hid::VibrationMixer *a0, nn::hid::VibrationMixMode *a1);
#else
s64 j__ZN2nn3hid14VibrationMixer10SetMixModeERKNS0_16VibrationMixModeE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn3hid23VibrationNodeConnection7ConnectEPNS0_13VibrationNodeES3__got(nn::hid::VibrationNodeConnection *a0, nn::hid::VibrationNode *a1, nn::hid::VibrationNode *a2);
#else
s64 j__ZN2nn3hid23VibrationNodeConnection7ConnectEPNS0_13VibrationNodeES3__got(void *a0, void *a1, void *a2);
#endif
#ifdef __cplusplus
s64 j__ZN2nn3hid23VibrationNodeConnection13SetModulationERKNS0_19VibrationModulationE_got(nn::hid::VibrationNodeConnection *a0, nn::hid::VibrationModulation *a1);
#else
s64 j__ZN2nn3hid23VibrationNodeConnection13SetModulationERKNS0_19VibrationModulationE_got(void *a0, void *a1);
#endif
s64 j__ZN2nn3hid15GetNpadStyleSetERKj_got(u32 *a0);
#ifdef __cplusplus
s64 j__ZN2nn3hid12GetNpadStateEPNS0_16NpadFullKeyStateERKj_got(nn::hid::NpadFullKeyState *a0, u32 *a1);
#else
s64 j__ZN2nn3hid12GetNpadStateEPNS0_16NpadFullKeyStateERKj_got(void *a0, u32 *a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn3hid12GetNpadStateEPNS0_17NpadHandheldStateERKj_got(nn::hid::NpadHandheldState *a0, u32 *a1);
#else
s64 j__ZN2nn3hid12GetNpadStateEPNS0_17NpadHandheldStateERKj_got(void *a0, u32 *a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn3hid12GetNpadStateEPNS0_16NpadJoyDualStateERKj_got(nn::hid::NpadJoyDualState *a0, u32 *a1);
#else
s64 j__ZN2nn3hid12GetNpadStateEPNS0_16NpadJoyDualStateERKj_got(void *a0, u32 *a1);
#endif
#ifdef __cplusplus
s64 j__ZNK2nn3hid15VibrationTarget26IsVibrationDeviceHandleSetEv_got(nn::hid::VibrationTarget *a0);
#else
s64 j__ZNK2nn3hid15VibrationTarget26IsVibrationDeviceHandleSetEv_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid15VibrationTarget26UnsetVibrationDeviceHandleEv_got(nn::hid::VibrationTarget *a0);
#else
void j__ZN2nn3hid15VibrationTarget26UnsetVibrationDeviceHandleEv_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid15VibrationTarget24SetVibrationDeviceHandleERKNS0_21VibrationDeviceHandleE_got(nn::hid::VibrationTarget *a0, nn::hid::VibrationDeviceHandle *a1);
#else
void j__ZN2nn3hid15VibrationTarget24SetVibrationDeviceHandleERKNS0_21VibrationDeviceHandleE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os11SignalEventEPNS0_9EventTypeE_got(nn::os::EventType *a0);
#else
s64 j__ZN2nn2os11SignalEventEPNS0_9EventTypeE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid19GetTouchScreenStateILm16EEEvPNS0_16TouchScreenStateIXT_EEE_got(nn::hid::TouchScreenState<> *a0);
#else
void j__ZN2nn3hid19GetTouchScreenStateILm16EEEvPNS0_16TouchScreenStateIXT_EEE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid15VibrationWriter5WriteERKNS0_14VibrationValueE_got(nn::hid::VibrationWriter *a0, nn::hid::VibrationValue *a1);
#else
void j__ZN2nn3hid15VibrationWriter5WriteERKNS0_14VibrationValueE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
void j__ZNK2nn3hid18SixAxisSensorState13GetQuaternionEPNS_4util4neon12Vector4fTypeE_got(nn::hid::SixAxisSensorState *a0, nn::util::neon::Vector4fType *a1);
#else
void j__ZNK2nn3hid18SixAxisSensorState13GetQuaternionEPNS_4util4neon12Vector4fTypeE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid13VibrationNode6UpdateEv_got(nn::hid::VibrationNode *a0);
#else
void j__ZN2nn3hid13VibrationNode6UpdateEv_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid15VibrationTargetD1Ev_got(nn::hid::VibrationTarget *a0);
#else
void j__ZN2nn3hid15VibrationTargetD1Ev_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid14VibrationMixerD1Ev_got(nn::hid::VibrationMixer *a0);
#else
void j__ZN2nn3hid14VibrationMixerD1Ev_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid15VibrationWriterD1Ev_got(nn::hid::VibrationWriter *a0);
#else
void j__ZN2nn3hid15VibrationWriterD1Ev_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid23VibrationNodeConnectionD1Ev_got(nn::hid::VibrationNodeConnection *a0);
#else
void j__ZN2nn3hid23VibrationNodeConnectionD1Ev_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os9WaitEventEPNS0_9EventTypeE_got(nn::os::EventType *a0);
#else
s64 j__ZN2nn2os9WaitEventEPNS0_9EventTypeE_got(void *a0);
#endif
#ifdef __cplusplus
s32 j__ZN2nn3hid23GetSixAxisSensorHandlesEPNS0_19SixAxisSensorHandleEiRKjNS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE_got(nn::hid::SixAxisSensorHandle *pHandles, s32 count, const u32 *pId, u32 styleSet);
#else
s32 j__ZN2nn3hid23GetSixAxisSensorHandlesEPNS0_19SixAxisSensorHandleEiRKjNS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE_got(void *pHandles, s32 count, const u32 *pId, u32 styleSet);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid18StartSixAxisSensorERKNS0_19SixAxisSensorHandleE_got(nn::hid::SixAxisSensorHandle *a0);
#else
void j__ZN2nn3hid18StartSixAxisSensorERKNS0_19SixAxisSensorHandleE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid17StopSixAxisSensorERKNS0_19SixAxisSensorHandleE_got(nn::hid::SixAxisSensorHandle *a0);
#else
void j__ZN2nn3hid17StopSixAxisSensorERKNS0_19SixAxisSensorHandleE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid21GetSixAxisSensorStateEPNS0_18SixAxisSensorStateERKNS0_19SixAxisSensorHandleE_got(nn::hid::SixAxisSensorState *a0, nn::hid::SixAxisSensorHandle *a1);
#else
void j__ZN2nn3hid21GetSixAxisSensorStateEPNS0_18SixAxisSensorStateERKNS0_19SixAxisSensorHandleE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid34ResetSixAxisSensorFusionParametersERKNS0_19SixAxisSensorHandleE_got(nn::hid::SixAxisSensorHandle *a0);
#else
void j__ZN2nn3hid34ResetSixAxisSensorFusionParametersERKNS0_19SixAxisSensorHandleE_got(void *a0);
#endif
#ifdef __cplusplus
s32 j__ZN2nn3hid25GetVibrationDeviceHandlesEPNS0_21VibrationDeviceHandleEiRKjNS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE_got(nn::hid::VibrationDeviceHandle *pHandles, s32 count, const u32 *pId, u32 styleSet);
#else
s32 j__ZN2nn3hid25GetVibrationDeviceHandlesEPNS0_21VibrationDeviceHandleEiRKjNS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE_got(void *pHandles, s32 count, const u32 *pId, u32 styleSet);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid25InitializeVibrationDeviceERKNS0_21VibrationDeviceHandleE_got(nn::hid::VibrationDeviceHandle *a0);
#else
void j__ZN2nn3hid25InitializeVibrationDeviceERKNS0_21VibrationDeviceHandleE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3hid22GetVibrationDeviceInfoEPNS0_19VibrationDeviceInfoERKNS0_21VibrationDeviceHandleE_got(nn::hid::VibrationDeviceInfo *a0, nn::hid::VibrationDeviceHandle *a1);
#else
void j__ZN2nn3hid22GetVibrationDeviceInfoEPNS0_19VibrationDeviceInfoERKNS0_21VibrationDeviceHandleE_got(void *a0, void *a1);
#endif
s64 j__ZN2nn2os14FlushDataCacheEPKvm_got(void *a0, u64 a1);
void j__ZNKSt3__120__vector_base_commonILb1EE20__throw_length_errorEv_got(void);
s64 j__ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6assignEPKc_got(char *a0);
void j__ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEC1ERKS5__got(void *a0, void *a1);
#ifdef __cplusplus
void j__ZN2nn2fs12GetEntryTypeEPNS0_18DirectoryEntryTypeEPKc_got(nn::fs::DirectoryEntryType *a0, char *a1);
#else
void j__ZN2nn2fs12GetEntryTypeEPNS0_18DirectoryEntryTypeEPKc_got(void *a0, char *a1);
#endif
s64 j__ZN2nn2fs10CreateFileEPKcl_got(char *a0, s64 a1);
void j__ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_got(char *a0, u64 a1);
void j__ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKc_got(char *a0);
s64 j__ZN2nn2fs15CreateDirectoryEPKc_got(char *a0);
#ifdef __cplusplus
s64 j__ZN2nn2fs8OpenFileEPNS0_10FileHandleEPKci_got(nn::fs::FileHandle *a0, char *a1, s32 a2);
#else
s64 j__ZN2nn2fs8OpenFileEPNS0_10FileHandleEPKci_got(void *a0, char *a1, s32 a2);
#endif
#ifdef __cplusplus
void j__ZN2nn2fs11SetFileSizeENS0_10FileHandleEl_got(nn::fs::FileHandle *a0, s64 a1);
#else
void j__ZN2nn2fs11SetFileSizeENS0_10FileHandleEl_got(void *a0, s64 a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2fs9WriteFileENS0_10FileHandleElPKvmRKNS0_11WriteOptionE_got(nn::fs::FileHandle *a0, s64 a1, void *a2, u64 a3, nn::fs::WriteOption *a4);
#else
s64 j__ZN2nn2fs9WriteFileENS0_10FileHandleElPKvmRKNS0_11WriteOptionE_got(void *a0, s64 a1, void *a2, u64 a3, void *a4);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2fs11GetFileSizeEPlNS0_10FileHandleE_got(s64 *a0, nn::fs::FileHandle *a1);
#else
s64 j__ZN2nn2fs11GetFileSizeEPlNS0_10FileHandleE_got(s64 *a0, void *a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2fs9CloseFileENS0_10FileHandleE_got(nn::fs::FileHandle *a0);
#else
s64 j__ZN2nn2fs9CloseFileENS0_10FileHandleE_got(void *a0);
#endif
s64 j__ZN2nn2fs6CommitEPKc_got(char *a0);
s64 j__ZN2nn2fs7UnmountEPKc_got(char *a0);
void j__ZNKSt3__121__basic_string_commonILb1EE20__throw_length_errorEv_got(void);
#ifdef __cplusplus
s64 j__ZN2nn2fs8ReadFileEPmNS0_10FileHandleElPvm_got(u64 *a0, nn::fs::FileHandle *a1, s64 a2, void *a3, u64 a4);
#else
s64 j__ZN2nn2fs8ReadFileEPmNS0_10FileHandleElPvm_got(u64 *a0, void *a1, s64 a2, void *a3, u64 a4);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2fs14EnsureSaveDataERKNS_7account3UidE_got(nn::account::Uid *a0);
#else
s64 j__ZN2nn2fs14EnsureSaveDataERKNS_7account3UidE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2fs13MountSaveDataEPKcRKNS_7account3UidE_got(char *a0, nn::account::Uid *a1);
#else
s64 j__ZN2nn2fs13MountSaveDataEPKcRKNS_7account3UidE_got(char *a0, void *a1);
#endif
#ifdef __cplusplus
void j__ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEaSERKS5__got(std::__1::basic_string<> *a0);
#else
void j__ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEaSERKS5__got(void *a0);
#endif
f32 j_log2f_got(f32 a0);
#ifdef __cplusplus
void j__ZN2nn7account9CloseUserERKNS0_10UserHandleE_got(nn::account::UserHandle *a0);
#else
void j__ZN2nn7account9CloseUserERKNS0_10UserHandleE_got(void *a0);
#endif
s64 j__ZN2nn7account10InitializeEv_got(void);
#ifdef __cplusplus
s64 j__ZN2nn7account22TryOpenPreselectedUserEPNS0_10UserHandleE_got(nn::account::UserHandle *a0);
#else
s64 j__ZN2nn7account22TryOpenPreselectedUserEPNS0_10UserHandleE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn7account9GetUserIdEPNS0_3UidERKNS0_10UserHandleE_got(nn::account::Uid *a0, nn::account::UserHandle *a1);
#else
s64 j__ZN2nn7account9GetUserIdEPNS0_3UidERKNS0_10UserHandleE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn7account11GetNicknameEPNS0_8NicknameERKNS0_3UidE_got(nn::account::Nickname *a0, nn::account::Uid *a1);
#else
s64 j__ZN2nn7account11GetNicknameEPNS0_8NicknameERKNS0_3UidE_got(void *a0, void *a1);
#endif
s32 j_fprintf_got(void *stream, const char *fmt, ...);
s64 j__ZN2nn4time10InitializeEv_got(void);
s64 j__ZN2nn2oe10InitializeEv_got(void);
#ifdef __cplusplus
s64 j__ZN2nn2oe27SetPerformanceConfigurationENS0_15PerformanceModeEi_got(nn::oe::PerformanceMode *a0, s32 a1);
#else
s64 j__ZN2nn2oe27SetPerformanceConfigurationENS0_15PerformanceModeEi_got(u32 *a0, s32 a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2oe20SetFocusHandlingModeENS0_17FocusHandlingModeE_got(nn::oe::FocusHandlingMode *a0);
#else
s64 j__ZN2nn2oe20SetFocusHandlingModeENS0_17FocusHandlingModeE_got(u32 *a0);
#endif
s64 j__ZN2nn2oe28SetResumeNotificationEnabledEb_got(bool a0);
s64 j__ZN2nn2oe31EnterExitRequestHandlingSectionEv_got(void);
s64 j__ZN2nn2oe42SetOperationModeChangedNotificationEnabledEb_got(bool a0);
s64 j__ZN2nn2oe44SetPerformanceModeChangedNotificationEnabledEb_got(bool a0);
s64 j__ZN2nn4time8FinalizeEv_got(void);
s64 j__ZN2nn2oe17FinishStartupLogoEv_got(void);
s64 j__ZN2nn2oe25TryPopNotificationMessageEPj_got(u32 *a0);
s64 j__ZN2nn2oe31LeaveExitRequestHandlingSectionEv_got(void);
s64 j__ZN2nn2oe20GetCurrentFocusStateEv_got(void);
s64 j__ZN2nn2os22GetSystemTickFrequencyEv_got(void);
#ifdef __cplusplus
s64 j__ZN2nn2os15InitializeFiberEPNS0_9FiberTypeEPFS2_PvES3_S3_mi_got(nn::os::FiberType *a0, void *a1, void *a2, void *a3, u64 a4, s32 a5);
#else
s64 j__ZN2nn2os15InitializeFiberEPNS0_9FiberTypeEPFS2_PvES3_S3_mi_got(void *a0, void *a1, void *a2, void *a3, u64 a4, s32 a5);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os13SwitchToFiberEPNS0_9FiberTypeE_got(nn::os::FiberType *a0);
#else
s64 j__ZN2nn2os13SwitchToFiberEPNS0_9FiberTypeE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn2os13FinalizeFiberEPNS0_9FiberTypeE_got(nn::os::FiberType *a0);
#else
void j__ZN2nn2os13FinalizeFiberEPNS0_9FiberTypeE_got(void *a0);
#endif
s64 j__ZN2nn2os15GetCurrentFiberEv_got(void);
#ifdef __cplusplus
s64 j__ZN2nn2fs15GetFileOpenModeENS0_10FileHandleE_got(nn::fs::FileHandle *a0);
#else
s64 j__ZN2nn2fs15GetFileOpenModeENS0_10FileHandleE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2fs9FlushFileENS0_10FileHandleE_got(nn::fs::FileHandle *a0);
#else
s64 j__ZN2nn2fs9FlushFileENS0_10FileHandleE_got(void *a0);
#endif
#ifdef __cplusplus
s32 j__ZN2nn4time23StandardUserSystemClock14GetCurrentTimeEPNS0_9PosixTimeE_got(nn::time::PosixTime *pOut);
#else
s32 j__ZN2nn4time23StandardUserSystemClock14GetCurrentTimeEPNS0_9PosixTimeE_got(void *pOut);
#endif
#ifdef __cplusplus
s64 j__ZN2nn4time14ToCalendarTimeEPNS0_12CalendarTimeEPNS0_22CalendarAdditionalInfoERKNS0_9PosixTimeE_got(nn::time::CalendarTime *a0, nn::time::CalendarAdditionalInfo *a1, nn::time::PosixTime *a2);
#else
s64 j__ZN2nn4time14ToCalendarTimeEPNS0_12CalendarTimeEPNS0_22CalendarAdditionalInfoERKNS0_9PosixTimeE_got(void *a0, void *a1, void *a2);
#endif
s64 j__ZN2nn2os26GetThreadAvailableCoreMaskEv_got(void);
s32 j_sem_init_got(sem_t *a0, s32 a1, u32 a2);
s32 j_sem_getvalue_got(sem_t *a0, s32 *a1);
s32 j_sem_trywait_got(sem_t *a0);
s32 j_sem_wait_got(sem_t *a0);
s32 j_sem_post_got(sem_t *a0);
#ifdef __cplusplus
s64 j__ZN2nn2os12CreateThreadEPNS0_10ThreadTypeEPFvPvES3_S3_mi_got(nn::os::ThreadType *a0, void *a1, void *a2, void *a3, u64 a4, s32 a5);
#else
s64 j__ZN2nn2os12CreateThreadEPNS0_10ThreadTypeEPFvPvES3_S3_mi_got(void *a0, void *a1, void *a2, void *a3, u64 a4, s32 a5);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os13SetThreadNameEPNS0_10ThreadTypeEPKc_got(nn::os::ThreadType *a0, char *a1);
#else
s64 j__ZN2nn2os13SetThreadNameEPNS0_10ThreadTypeEPKc_got(void *a0, char *a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os11StartThreadEPNS0_10ThreadTypeE_got(nn::os::ThreadType *a0);
#else
s64 j__ZN2nn2os11StartThreadEPNS0_10ThreadTypeE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os13DestroyThreadEPNS0_10ThreadTypeE_got(nn::os::ThreadType *a0);
#else
s64 j__ZN2nn2os13DestroyThreadEPNS0_10ThreadTypeE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os10WaitThreadEPNS0_10ThreadTypeE_got(nn::os::ThreadType *a0);
#else
s64 j__ZN2nn2os10WaitThreadEPNS0_10ThreadTypeE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os17SetThreadCoreMaskEPNS0_10ThreadTypeEim_got(nn::os::ThreadType *a0, s32 a1, u64 a2);
#else
s64 j__ZN2nn2os17SetThreadCoreMaskEPNS0_10ThreadTypeEim_got(void *a0, s32 a1, u64 a2);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os11SleepThreadENS_8TimeSpanE_got(nn::TimeSpan *a0);
#else
s64 j__ZN2nn2os11SleepThreadENS_8TimeSpanE_got(void *a0);
#endif
void *j__ZN2nn2os16GetCurrentThreadEv_got(void);
s32 j_isalpha_got(s32 a0);
s32 j_isspace_got(s32 a0);
char *j_strrchr_got(const char *a0, s32 a1);
#ifdef __cplusplus
s64 j__ZN2nn2os15AllocateTlsSlotEPNS0_7TlsSlotEPFvmE_got(nn::os::TlsSlot *a0, void *a1);
#else
s64 j__ZN2nn2os15AllocateTlsSlotEPNS0_7TlsSlotEPFvmE_got(u32 *a0, void *a1);
#endif
#ifdef __cplusplus
void j__ZN2nn2os11FreeTlsSlotENS0_7TlsSlotE_got(nn::os::TlsSlot slot);
#else
void j__ZN2nn2os11FreeTlsSlotENS0_7TlsSlotE_got(u32 slot);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os11GetTlsValueENS0_7TlsSlotE_got(nn::os::TlsSlot *a0);
#else
s64 j__ZN2nn2os11GetTlsValueENS0_7TlsSlotE_got(u32 *a0);
#endif
void j__ZN2nn2os11SetTlsValueENS0_7TlsSlotEm_got(u32 a0, u64 a1);
#ifdef __cplusplus
s64 j__ZN2nn2os15QueryMemoryInfoEPNS0_10MemoryInfoE_got(nn::os::MemoryInfo *a0);
#else
s64 j__ZN2nn2os15QueryMemoryInfoEPNS0_10MemoryInfoE_got(void *a0);
#endif
s64 j__ZN2nn2os17SetMemoryHeapSizeEm_got(u64 a0);
s64 j__ZN2nn2os19AllocateMemoryBlockEPmm_got(u64 *a0, u64 a1);
s64 j__ZN2nn2os32SetMemoryAllocatorForThreadLocalEPFPvmmEPFvS1_mE_got(void *a0, void *a1);
void j__ZN2nn2os15FreeMemoryBlockEmm_got(u64 a0, u64 a1);
void j__ZN2nn6detail21UnexpectedDefaultImplEPKcS2_i_got(char *a0, char *a1, s32 a2);
#ifdef __cplusplus
s64 j__ZN2nn4util16BinaryFileHeader13GetFirstBlockEv_got(nn::util::BinaryFileHeader *a0);
#else
s64 j__ZN2nn4util16BinaryFileHeader13GetFirstBlockEv_got(void *a0);
#endif
s64 j__ZN2nv18InitializeGraphicsEPvm_got(void *a0, u64 a1);
s64 j__ZN2nv20SetGraphicsAllocatorEPFPvmmS0_EPFvS0_S0_EPFS0_S0_mS0_ES0__got(void *a0, void *a1, void *a2, void *a3);
void j__ZN2nn2vi10InitializeEv_got(void);
#ifdef __cplusplus
void j__ZN2nn2vi18OpenDefaultDisplayEPPNS0_7DisplayE_got(nn::vi::Display **a0);
#else
void j__ZN2nn2vi18OpenDefaultDisplayEPPNS0_7DisplayE_got(void **a0);
#endif
#ifdef __cplusplus
void j__ZN2nn2vi11CreateLayerEPPNS0_5LayerEPNS0_7DisplayE_got(nn::vi::Layer **a0, nn::vi::Display *a1);
#else
void j__ZN2nn2vi11CreateLayerEPPNS0_5LayerEPNS0_7DisplayE_got(void **a0, void *a1);
#endif
#ifdef __cplusplus
void j__ZN2nn2vi12DestroyLayerEPNS0_5LayerE_got(nn::vi::Layer *a0);
#else
void j__ZN2nn2vi12DestroyLayerEPNS0_5LayerE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn2vi12CloseDisplayEPNS0_7DisplayE_got(nn::vi::Display *a0);
#else
void j__ZN2nn2vi12CloseDisplayEPNS0_7DisplayE_got(void *a0);
#endif
void j__ZN2nn2vi8FinalizeEv_got(void);
s64 j__ZN2nn2os20GetCurrentCoreNumberEv_got(void);
#ifdef __cplusplus
s64 j__ZN2nn2os12CreateThreadEPNS0_10ThreadTypeEPFvPvES3_S3_mii_got(nn::os::ThreadType *a0, void *a1, void *a2, void *a3, u64 a4, s32 a5, s32 a6);
#else
s64 j__ZN2nn2os12CreateThreadEPNS0_10ThreadTypeEPFvPvES3_S3_mii_got(void *a0, void *a1, void *a2, void *a3, u64 a4, s32 a5, s32 a6);
#endif
s32 j_fputs_got(const char *pStr, void *pStream);
s32 j_fflush_got(void *pStream);
#ifdef __cplusplus
s64 j__ZN2nn2os14TimedWaitEventEPNS0_9EventTypeENS_8TimeSpanE_got(nn::os::EventType *a0, nn::TimeSpan *a1);
#else
s64 j__ZN2nn2os14TimedWaitEventEPNS0_9EventTypeENS_8TimeSpanE_got(void *a0, void *a1);
#endif
f64 j_log2_got(f64 a0);
#ifdef __cplusplus
s64 j__ZN2nn4diag6detail9AbortImplEPKcS3_S3_iPKNS_6ResultES3_z_got(char *a0, char *a1, char *a2, s32 a3, nn::Result *a4, char *a5, ...);
#else
s64 j__ZN2nn4diag6detail9AbortImplEPKcS3_S3_iPKNS_6ResultES3_z_got(char *a0, char *a1, char *a2, s32 a3, void *a4, char *a5, ...);
#endif
#ifdef __cplusplus
s64 j__ZN2nn3mem17StandardAllocator8FinalizeEv_got(nn::mem::StandardAllocator *a0);
#else
s64 j__ZN2nn3mem17StandardAllocator8FinalizeEv_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3err18ErrorResultVariantC1Ev_got(nn::err::ErrorResultVariant *a0);
#else
void j__ZN2nn3err18ErrorResultVariantC1Ev_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3err18ErrorResultVariantC1ERKNS_6ResultE_got(nn::err::ErrorResultVariant *a0, nn::Result *a1);
#else
void j__ZN2nn3err18ErrorResultVariantC1ERKNS_6ResultE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn3err9ShowErrorERKNS0_18ErrorResultVariantE_got(nn::err::ErrorResultVariant *a0);
#else
s64 j__ZN2nn3err9ShowErrorERKNS0_18ErrorResultVariantE_got(void *a0);
#endif
s64 j__ZN2nn6socket10InitializeEPvmmi_got(void *a0, u64 a1, u64 a2, s32 a3);
#ifdef __cplusplus
void j__ZN2nn3mem17StandardAllocator10InitializeEPvm_got(nn::mem::StandardAllocator *a0, void *a1, u64 a2);
#else
void j__ZN2nn3mem17StandardAllocator10InitializeEPvm_got(void *a0, void *a1, u64 a2);
#endif
#ifdef __cplusplus
s64 j__ZNK2nn3err18ErrorResultVariant8GetStateEv_got(nn::err::ErrorResultVariant *a0);
#else
s64 j__ZNK2nn3err18ErrorResultVariant8GetStateEv_got(void *a0);
#endif
s64 j__ZN2nn4nifm10InitializeEv_got(void);
s64 j__ZN2nn4nifm27SubmitNetworkRequestAndWaitEv_got(void);
s64 j__ZN2nn4nifm18IsNetworkAvailableEv_got(void);
s64 j__ZN2nn4nifm31HandleNetworkRequestErrorResultEv_got(void);
#ifdef __cplusplus
s64 j__ZN2nn7account36EnsureNetworkServiceAccountAvailableERKNS0_10UserHandleE_got(nn::account::UserHandle *a0);
#else
s64 j__ZN2nn7account36EnsureNetworkServiceAccountAvailableERKNS0_10UserHandleE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3err18ErrorResultVariantaSERKNS_6ResultE_got(nn::err::ErrorResultVariant *a0, nn::Result *a1);
#else
void j__ZN2nn3err18ErrorResultVariantaSERKNS_6ResultE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
void j__ZN2nn7account12AsyncContextD1Ev_got(nn::account::AsyncContext *a0);
#else
void j__ZN2nn7account12AsyncContextD1Ev_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn7account26GetNetworkServiceAccountIdEPNS0_23NetworkServiceAccountIdERKNS0_10UserHandleE_got(nn::account::NetworkServiceAccountId *a0, nn::account::UserHandle *a1);
#else
s64 j__ZN2nn7account26GetNetworkServiceAccountIdEPNS0_23NetworkServiceAccountIdERKNS0_10UserHandleE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
void j__ZN2nn7account12AsyncContextC1Ev_got(nn::account::AsyncContext *a0);
#else
void j__ZN2nn7account12AsyncContextC1Ev_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn7account44EnsureNetworkServiceAccountIdTokenCacheAsyncEPNS0_12AsyncContextERKNS0_10UserHandleE_got(nn::account::AsyncContext *a0, nn::account::UserHandle *a1);
#else
s64 j__ZN2nn7account44EnsureNetworkServiceAccountIdTokenCacheAsyncEPNS0_12AsyncContextERKNS0_10UserHandleE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn7account12AsyncContext14GetSystemEventEPNS_2os11SystemEventE_got(nn::account::AsyncContext *a0, nn::os::SystemEvent *a1);
#else
s64 j__ZN2nn7account12AsyncContext14GetSystemEventEPNS_2os11SystemEventE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
void j__ZN2nn2os15WaitSystemEventEPNS0_15SystemEventTypeE_got(nn::os::SystemEventType *a0);
#else
void j__ZN2nn2os15WaitSystemEventEPNS0_15SystemEventTypeE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn2os17ConvertToTimeSpanENS0_4TickE_got(nn::os::Tick *a0);
#else
void j__ZN2nn2os17ConvertToTimeSpanENS0_4TickE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn2os18DestroySystemEventEPNS0_15SystemEventTypeE_got(nn::os::SystemEventType *a0);
#else
void j__ZN2nn2os18DestroySystemEventEPNS0_15SystemEventTypeE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn7account12AsyncContext9GetResultEv_got(nn::account::AsyncContext *a0);
#else
s64 j__ZN2nn7account12AsyncContext9GetResultEv_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn7account37LoadNetworkServiceAccountIdTokenCacheEPmPcmRKNS0_10UserHandleE_got(u64 *a0, char *a1, u64 a2, nn::account::UserHandle *a3);
#else
s64 j__ZN2nn7account37LoadNetworkServiceAccountIdTokenCacheEPmPcmRKNS0_10UserHandleE_got(u64 *a0, char *a1, u64 a2, void *a3);
#endif
#ifdef __cplusplus
void j__ZN2nn3err18ErrorResultVariantaSERKNS0_9ErrorCodeE_got(nn::err::ErrorResultVariant *a0, nn::err::ErrorCode *a1);
#else
void j__ZN2nn3err18ErrorResultVariantaSERKNS0_9ErrorCodeE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
void j__ZN2nn3mem17StandardAllocatorC1Ev_got(nn::mem::StandardAllocator *a0);
#else
void j__ZN2nn3mem17StandardAllocatorC1Ev_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn8settings25GetAvailableLanguageCodesEPNS0_12LanguageCodeEi_got(nn::settings::LanguageCode *a0, s32 a1);
#else
s64 j__ZN2nn8settings25GetAvailableLanguageCodesEPNS0_12LanguageCodeEi_got(void *a0, s32 a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn8settingseqERKNS0_12LanguageCodeERKNS0_8LanguageE_got(nn::settings::LanguageCode *a0, nn::settings::Language *a1);
#else
s64 j__ZN2nn8settingseqERKNS0_12LanguageCodeERKNS0_8LanguageE_got(void *a0, u32 *a1);
#endif
void j__ZNSt3__113random_deviceC1ERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE_got(void *a0, void *a1);
s64 j__ZNSt3__113random_deviceclEv_got(void *a0);
void j__ZNSt3__113random_deviceD1Ev_got(void *a0);
s32 j_isalnum_got(s32 a0);
void j__ZN5movie12SetAllocatorEPFPvmmS0_EPFvS0_S0_EPFS0_S0_mS0_ES0__got(void *a0, void *a1, void *a2, void *a3);
s64 j__ZN2nn2oe18GetDesiredLanguageEv_got(void);
#ifdef __cplusplus
s64 j__ZN2nn8settingseqERKNS0_8LanguageERKNS0_12LanguageCodeE_got(nn::settings::Language *a0, nn::settings::LanguageCode *a1);
#else
s64 j__ZN2nn8settingseqERKNS0_8LanguageERKNS0_12LanguageCodeE_got(u32 *a0, void *a1);
#endif
void j_fopen_got(void);
void j_fseek_got(void);
void j_fclose_got(void);
void j_ftell_got(void);
void j_fread_got(void);
void j__ZN2nn2oe16EnableScreenShotEv_got(void);
void j__ZN2nn2oe17DisableScreenShotEv_got(void);
void j__ZN2nn2oe15EnableRecordingEv_got(void);
void j__ZN2nn2oe16DisableRecordingEv_got(void);
s32 j_toupper_got(s32 a0);
void j__ZN2nn2os11YieldThreadEv_got(void);
#ifdef __cplusplus
void j__ZN2nn3mem17StandardAllocator8AllocateEm_got(nn::mem::StandardAllocator *a0, u64 a1);
#else
void j__ZN2nn3mem17StandardAllocator8AllocateEm_got(void *a0, u64 a1);
#endif
#ifdef __cplusplus
void j__ZN2nn3mem17StandardAllocator4FreeEPv_got(nn::mem::StandardAllocator *a0, void *a1);
#else
void j__ZN2nn3mem17StandardAllocator4FreeEPv_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os11GetThreadIdEPKNS0_10ThreadTypeE_got(nn::os::ThreadType *a0);
#else
s64 j__ZN2nn2os11GetThreadIdEPKNS0_10ThreadTypeE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn2os20ChangeThreadPriorityEPNS0_10ThreadTypeEi_got(nn::os::ThreadType *a0, s32 a1);
#else
void j__ZN2nn2os20ChangeThreadPriorityEPNS0_10ThreadTypeEi_got(void *a0, s32 a1);
#endif
void j__ZN2nn2os19GenerateRandomBytesEPvm_got(void *a0, u64 a1);
#ifdef __cplusplus
void j__ZN2nn2os26TimedWaitConditionVariableEPNS0_21ConditionVariableTypeEPNS0_9MutexTypeENS_8TimeSpanE_got(nn::os::ConditionVariableType *a0, nn::os::MutexType *a1, nn::TimeSpan *a2);
#else
void j__ZN2nn2os26TimedWaitConditionVariableEPNS0_21ConditionVariableTypeEPNS0_9MutexTypeENS_8TimeSpanE_got(void *a0, void *a1, void *a2);
#endif
#ifdef __cplusplus
void j__ZN2nn2os21WaitConditionVariableEPNS0_21ConditionVariableTypeEPNS0_9MutexTypeE_got(nn::os::ConditionVariableType *a0, nn::os::MutexType *a1);
#else
void j__ZN2nn2os21WaitConditionVariableEPNS0_21ConditionVariableTypeEPNS0_9MutexTypeE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
void j__ZN2nn2os26BroadcastConditionVariableEPNS0_21ConditionVariableTypeE_got(nn::os::ConditionVariableType *a0);
#else
void j__ZN2nn2os26BroadcastConditionVariableEPNS0_21ConditionVariableTypeE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn2os23SignalConditionVariableEPNS0_21ConditionVariableTypeE_got(nn::os::ConditionVariableType *a0);
#else
void j__ZN2nn2os23SignalConditionVariableEPNS0_21ConditionVariableTypeE_got(void *a0);
#endif
u64 j_strtoull_got(const char *a0, char **a1, s32 a2);
void j__ZN2nn4util11ReferSymbolEPKv_got(void *a0);
#ifdef __cplusplus
void j__ZN2nn2os27InitializeConditionVariableEPNS0_21ConditionVariableTypeE_got(nn::os::ConditionVariableType *a0);
#else
void j__ZN2nn2os27InitializeConditionVariableEPNS0_21ConditionVariableTypeE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn2os25FinalizeConditionVariableEPNS0_21ConditionVariableTypeE_got(nn::os::ConditionVariableType *a0);
#else
void j__ZN2nn2os25FinalizeConditionVariableEPNS0_21ConditionVariableTypeE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os12TryLockMutexEPNS0_9MutexTypeE_got(nn::os::MutexType *a0);
#else
s64 j__ZN2nn2os12TryLockMutexEPNS0_9MutexTypeE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn6crypto6detail7Md5Impl10InitializeEv_got(nn::crypto::detail::Md5Impl *a0);
#else
void j__ZN2nn6crypto6detail7Md5Impl10InitializeEv_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn6crypto6detail7Md5Impl6UpdateEPKvm_got(nn::crypto::detail::Md5Impl *a0, void *a1, u64 a2);
#else
void j__ZN2nn6crypto6detail7Md5Impl6UpdateEPKvm_got(void *a0, void *a1, u64 a2);
#endif
#ifdef __cplusplus
void j__ZN2nn6crypto6detail7Md5Impl7GetHashEPvm_got(nn::crypto::detail::Md5Impl *a0, void *a1, u64 a2);
#else
void j__ZN2nn6crypto6detail7Md5Impl7GetHashEPvm_got(void *a0, void *a1, u64 a2);
#endif
#ifdef __cplusplus
void j__ZN2nn6crypto6detail7Md5ImplD1Ev_got(nn::crypto::detail::Md5Impl *a0);
#else
void j__ZN2nn6crypto6detail7Md5ImplD1Ev_got(void *a0);
#endif
void j__ZN2nn6crypto16GenerateSha1HashEPvmPKvm_got(void *a0, u64 a1, void *a2, u64 a3);
void j__ZN2nn4diag6detail9AbortImplEPKcS3_S3_i_got(char *a0, char *a1, char *a2, s32 a3);
s32 j_tolower_got(s32 a0);
size_t j_strcspn_got(const char *a0, const char *a1);
#ifdef __cplusplus
void j__ZNKSt3__120__vector_base_commonILb1EE20__throw_out_of_rangeEv_got(std::__1::__vector_base_common *a0);
#else
void j__ZNKSt3__120__vector_base_commonILb1EE20__throw_out_of_rangeEv_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn3ssl7Context6CreateENS1_10SslVersionE_got(nn::ssl::Context *a0, nn::ssl::Context::SslVersion *a1);
#else
void j__ZN2nn3ssl7Context6CreateENS1_10SslVersionE_got(void *a0, u32 *a1);
#endif
s64 j__ZN2nn6socket10SetSockOptEiiiPKvj_got(s32 a0, s32 a1, s32 a2, void *a3, u32 a4);
#ifdef __cplusplus
void j__ZN2nn3ssl7Context15ImportServerPkiEPmPKcjNS0_17CertificateFormatE_got(nn::ssl::Context *a0, u64 *a1, char *a2, u32 a3, nn::ssl::CertificateFormat *a4);
#else
void j__ZN2nn3ssl7Context15ImportServerPkiEPmPKcjNS0_17CertificateFormatE_got(void *a0, u64 *a1, char *a2, u32 a3, u32 *a4);
#endif
s64 j__ZN2nn6socket9InetNtohlEj_got(u32 a0);
s64 j__ZN2nn6socket9InetHtonlEj_got(u32 a0);
s64 j__ZN2nn6socket9InetNtohsEt_got(u16 a0);
s64 j__ZN2nn6socket9InetHtonsEt_got(u16 a0);
s64 j__ZN2nn6socket6SocketEiii_got(s32 a0, s32 a1, s32 a2);
s64 j__ZN2nn6socket5FcntlEiiz_got(s32 a0, s32 a1, ...);
s64 j__ZN2nn6socket4BindEiPK8sockaddrj_got(s32 a0, sockaddr *a1, u32 a2);
s64 j__ZN2nn6socket11GetSockNameEiP8sockaddrPj_got(s32 a0, sockaddr *a1, u32 *a2);
s64 j__ZN2nn6socket4PollEP6pollfdmi_got(pollfd *a0, u64 a1, s32 a2);
void j__ZN2nn6socket8RecvFromEiPvmiP8sockaddrPj_got(s32 a0, void *a1, u64 a2, s32 a3, sockaddr *a4, u32 *a5);
s64 j__ZN2nn6socket10GetSockOptEiiiPvPj_got(s32 a0, s32 a1, s32 a2, void *a3, u32 *a4);
s64 j__ZN2nn6socket12GetLastErrnoEv_got(void);
void j__ZN2nn6socket6SendToEiPKvmiPK8sockaddrj_got(s32 a0, void *a1, u64 a2, s32 a3, sockaddr *a4, u32 a5);
s64 j__ZN2nn6socket7ConnectEiPK8sockaddrj_got(s32 a0, sockaddr *a1, u32 a2);
s64 j__ZN2nn6socket6ListenEii_got(s32 a0, s32 a1);
s64 j__ZN2nn6socket6AcceptEiP8sockaddrPj_got(s32 a0, sockaddr *a1, u32 *a2);
s64 j__ZN2nn6socket4RecvEiPvmi_got(s32 a0, void *a1, u64 a2, s32 a3);
s64 j__ZN2nn6socket4SendEiPKvmi_got(s32 a0, void *a1, u64 a2, s32 a3);
s64 j__ZN2nn6socket5CloseEi_got(s32 a0);
s64 j__ZN2nn6socket8ShutdownEii_got(s32 a0, s32 a1);
void j__ZN2nn6socket8InetNtoaE7in_addr_got(in_addr *a0);
s64 j__ZN2nn6socket8InetPtonEiPKcPv_got(s32 a0, char *a1, void *a2);
s64 j__ZN2nn6socket11GetAddrInfoEPKcS2_PK8addrinfoPPS3__got(char *a0, char *a1, addrinfo *a2, addrinfo **a3);
void j__ZN2nn6socket12FreeAddrInfoEP8addrinfo_got(addrinfo *a0);
void j__ZN2nn6socket8InetNtopEiPKvPcj_got(s32 a0, void *a1, char *a2, u32 a3);
s64 j__ZN2nn4nifm26GetCurrentPrimaryIpAddressEP7in_addr_got(in_addr *a0);
void j_nndetailDiagAbortFormatImpl_got(void);
void j_nnosLockMutex_got(void);
void j_nnosUnlockMutex_got(void);
s64 j_nnosGetCurrentThread_got(void);
#ifdef __cplusplus
s64 j_nnosGetThreadPriority_got(nn::os::ThreadType *a0);
#else
s64 j_nnosGetThreadPriority_got(void *a0);
#endif
void j_nnosCreateThread_got(void);
void j_nnResultIsFailure_got(void);
void j_nnosGetThreadCoreMask_got(void);
void j_nnosSetThreadCoreMask_got(void);
void j_nnosSetThreadNamePointer_got(void);
void j_nnosDestroyThread_got(void);
void j_nnosInitializeMutex_got(void);
void j_nnosInitializeEvent_got(void);
void j_nnosStartThread_got(void);
void j_nnosWaitEvent_got(void);
void j_nnosFinalizeEvent_got(void);
void j_nnosSignalEvent_got(void);
void j_nnosWaitThread_got(void);
void j_nnosFinalizeMutex_got(void);
void j_nnsocketSetLastErrno_got(void);
s64 j_nnsocketPoll_got(pollfd *a0, u64 a1, s32 a2);
s64 j_nnsocketGetLastErrno_got(void);
void j_gettimeofday_got(void);
s64 j_nnsocketSend_got(s32 a0, void *a1, u64 a2, s32 a3);
s64 j_nnsocketRecv_got(s32 a0, void *a1, u64 a2, s32 a3);
void *j_memchr_got(const void *a0, s32 a1, size_t a2);
s64 j_strtol_got(const char *a0, char **a1, s32 a2);
u64 j_strtoul_got(const char *a0, char **a1, s32 a2);
s64 j_nnsocketInetHtons_got(u16 a0);
s64 j_nnosGetSystemTick_got(void);
s64 j_nnosGetSystemTickFrequency_got(void);
void j_gmtime_got(void);
void j_nnsslInitialize_got(void);
void j_nnsslFinalize_got(void);
void j_nnsslConnectionPeek_got(void);
void j_nnsslConnectionPending_got(void);
void j_nnResultIsSuccess_got(void);
void j_nnsslConnectionDoHandshakeWithCertBuffer_got(void);
void j_nnsslContextGetContextId_got(void);
void j_nnsslConnectionCreate_got(void);
void j_nnsocketFcntl_got(void);
void j_nnsslConnectionSetOption_got(void);
void j_nnsslConnectionSetSocketDescriptor_got(void);
void j_nnsslConnectionSetHostName_got(void);
void j_nnsslConnectionSetVerifyOption_got(void);
void j_nnsslConnectionSetSessionCacheMode_got(void);
void j_nnsslConnectionGetNextAlpnProto_got(void);
void j_nnsslContextDestroy_got(void);
void j_nnsslConnectionGetVerifyCertError_got(void);
void j_nnsslConnectionSetNextAlpnProto_got(void);
void j_nnsslConnectionSetIoMode_got(void);
void j_nnResultGetModule_got(void);
void j_nnResultGetDescription_got(void);
void j_nnsslConnectionRead_got(void);
void j_nnsslConnectionWrite_got(void);
void j_nnsslConnectionGetConnectionId_got(void);
void j_nnsslConnectionDestroy_got(void);
s64 j_nnsocketGetPeerName_got(s32 a0, sockaddr *a1, u32 *a2);
s64 j_nnsocketGetSockName_got(s32 a0, sockaddr *a1, u32 *a2);
s64 j_nnsocketInetNtohs_got(u16 a0);
s64 j_nnsocketGetSockOpt_got(s32 a0, s32 a1, s32 a2, void *a3, u32 *a4);
s64 j_nnsocketClose_got(s32 a0);
s64 j_nnsocketSetSockOpt_got(s32 a0, s32 a1, s32 a2, void *a3, u32 a4);
s64 j_nnsocketBind_got(s32 a0, sockaddr *a1, u32 a2);
s64 j_nnsocketConnect_got(s32 a0, sockaddr *a1, u32 a2);
s64 j_nnsocketSocket_got(s32 a0, s32 a1, s32 a2);
void j_nnsocketResolverSetOption_got(void);
void j_nnosSleepThread_got(void);
void j_nnsocketResolverGetOption_got(void);
void j_nnsocketGetHostByNameWithOptions_got(void);
char *j_strerror_got(s32 a0);
char *j_getenv_got(const char *a0);
size_t j_strspn_got(const char *a0, const char *a1);
#ifdef __cplusplus
s64 j__ZN2nn3nsd9ResolveExEPNS0_4FqdnERKS1__got(nn::nsd::Fqdn *a0, nn::nsd::Fqdn *a1);
#else
s64 j__ZN2nn3nsd9ResolveExEPNS0_4FqdnERKS1__got(void *a0, void *a1);
#endif
s64 j_nnsocketInetHtonl_got(u32 a0);
s64 j_nnsocketInetNtohl_got(u32 a0);
#ifdef __cplusplus
s64 j__ZN2nn4nifm22GetCurrentProxySettingEPNS0_12ProxySettingE_got(nn::nifm::ProxySetting *a0);
#else
s64 j__ZN2nn4nifm22GetCurrentProxySettingEPNS0_12ProxySettingE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn7account12AsyncContext7HasDoneEPb_got(nn::account::AsyncContext *a0, bool *a1);
#else
void j__ZN2nn7account12AsyncContext7HasDoneEPb_got(void *a0, bool *a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn7account12AsyncContext6CancelEv_got(nn::account::AsyncContext *a0);
#else
s64 j__ZN2nn7account12AsyncContext6CancelEv_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn2os20TimedWaitSystemEventEPNS0_15SystemEventTypeENS_8TimeSpanE_got(nn::os::SystemEventType *a0, nn::TimeSpan *a1);
#else
void j__ZN2nn2os20TimedWaitSystemEventEPNS0_15SystemEventTypeENS_8TimeSpanE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
void j__ZN2nn3err18ErrorResultVariantC1ERKNS0_9ErrorCodeE_got(nn::err::ErrorResultVariant *a0, nn::err::ErrorCode *a1);
#else
void j__ZN2nn3err18ErrorResultVariantC1ERKNS0_9ErrorCodeE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn6socket8InetAtonEPKcPNS0_6InAddrE_got(char *a0, nn::socket::InAddr *a1);
#else
s64 j__ZN2nn6socket8InetAtonEPKcPNS0_6InAddrE_got(char *a0, void *a1);
#endif
s64 j__ZN2nn4util8SNPrintfEPcmPKcz_got(char *a0, u64 a1, char *a2, ...);
s64 j__ZNK2nn3err18ErrorResultVariantcvNS0_9ErrorCodeEEv_got(void *a0);
s64 j__ZNK2nn3err18ErrorResultVariantcvNS_6ResultEEv_got(void *a0);
void j__ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEE6sentryC1ERS3__got(void *a0, void *a1);
#ifdef __cplusplus
void j__ZNKSt3__18ios_base6getlocEv_got(std::__1::ios_base *a0);
#else
void j__ZNKSt3__18ios_base6getlocEv_got(void *a0);
#endif
s64 j__ZNKSt3__16locale9use_facetERNS0_2idE_got(void *a0, void *a1);
void j__ZNSt3__16localeD1Ev_got(void *a0);
void j__ZNSt3__18ios_base5clearEj_got(u32 a0);
void j__ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEE6sentryD1Ev_got(void *a0);
#ifdef __cplusplus
void j__ZN2nn4util9VSNPrintfEPcmPKcSt9__va_list_got(char *a0, u64 a1, char *a2, std::__va_list *a3);
#else
void j__ZN2nn4util9VSNPrintfEPcmPKcSt9__va_list_got(char *a0, u64 a1, char *a2, void *a3);
#endif
#ifdef __cplusplus
void j__ZN2nn6socket6SocketENS0_6FamilyENS0_4TypeENS0_8ProtocolE_got(nn::socket::Family *a0, nn::socket::Type *a1, nn::socket::Protocol *a2);
#else
void j__ZN2nn6socket6SocketENS0_6FamilyENS0_4TypeENS0_8ProtocolE_got(u32 *a0, u32 *a1, u32 *a2);
#endif
s64 j__ZN2nn6socket12GetLastErrorEv_got(void);
#ifdef __cplusplus
s64 j__ZN2nn6socket4BindEiPKNS0_8SockAddrEj_got(s32 a0, nn::socket::SockAddr *a1, u32 a2);
#else
s64 j__ZN2nn6socket4BindEiPKNS0_8SockAddrEj_got(s32 a0, void *a1, u32 a2);
#endif
#ifdef __cplusplus
void j__ZN2nn6socket10SetSockOptEiNS0_5LevelENS0_6OptionEPKvj_got(s32 a0, nn::socket::Level *a1, nn::socket::Option *a2, void *a3, u32 a4);
#else
void j__ZN2nn6socket10SetSockOptEiNS0_5LevelENS0_6OptionEPKvj_got(s32 a0, u32 *a1, u32 *a2, void *a3, u32 a4);
#endif
#ifdef __cplusplus
void j__ZN2nn6socket8RecvFromEiPvmNS0_7MsgFlagEPNS0_8SockAddrEPj_got(s32 a0, void *a1, u64 a2, nn::socket::MsgFlag *a3, nn::socket::SockAddr *a4, u32 *a5);
#else
void j__ZN2nn6socket8RecvFromEiPvmNS0_7MsgFlagEPNS0_8SockAddrEPj_got(s32 a0, void *a1, u64 a2, u32 *a3, void *a4, u32 *a5);
#endif
#ifdef __cplusplus
void j__ZN2nn6socket6SendToEiPKvmNS0_7MsgFlagEPKNS0_8SockAddrEj_got(s32 a0, void *a1, u64 a2, nn::socket::MsgFlag *a3, nn::socket::SockAddr *a4, u32 a5);
#else
void j__ZN2nn6socket6SendToEiPKvmNS0_7MsgFlagEPKNS0_8SockAddrEj_got(s32 a0, void *a1, u64 a2, u32 *a3, void *a4, u32 a5);
#endif
#ifdef __cplusplus
s64 j__ZN2nn6socket11GetAddrInfoEPKcS2_PKNS0_8AddrInfoEPPS3__got(char *a0, char *a1, nn::socket::AddrInfo *a2, nn::socket::AddrInfo **a3);
#else
s64 j__ZN2nn6socket11GetAddrInfoEPKcS2_PKNS0_8AddrInfoEPPS3__got(char *a0, char *a1, void *a2, void **a3);
#endif
#ifdef __cplusplus
void j__ZN2nn6socket11GAIStrErrorENS0_7AiErrnoE_got(nn::socket::AiErrno *a0);
#else
void j__ZN2nn6socket11GAIStrErrorENS0_7AiErrnoE_got(u32 *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn6socket12FreeAddrInfoEPNS0_8AddrInfoE_got(nn::socket::AddrInfo *a0);
#else
void j__ZN2nn6socket12FreeAddrInfoEPNS0_8AddrInfoE_got(void *a0);
#endif
void j_memset_s_got(void);
#ifdef __cplusplus
s64 j__ZN2nn2os17GetThreadPriorityEPKNS0_10ThreadTypeE_got(nn::os::ThreadType *a0);
#else
s64 j__ZN2nn2os17GetThreadPriorityEPKNS0_10ThreadTypeE_got(void *a0);
#endif
void j__ZN2nn2os19GetCurrentStackInfoEPmS1__got(u64 *a0, u64 *a1);
#ifdef __cplusplus
void j__ZN2nn2os22InitializeMessageQueueEPNS0_16MessageQueueTypeEPmm_got(nn::os::MessageQueueType *a0, u64 *a1, u64 a2);
#else
void j__ZN2nn2os22InitializeMessageQueueEPNS0_16MessageQueueTypeEPmm_got(void *a0, u64 *a1, u64 a2);
#endif
#ifdef __cplusplus
void j__ZN2nn2os20FinalizeMessageQueueEPNS0_16MessageQueueTypeE_got(nn::os::MessageQueueType *a0);
#else
void j__ZN2nn2os20FinalizeMessageQueueEPNS0_16MessageQueueTypeE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn2os19TrySendMessageQueueEPNS0_16MessageQueueTypeEm_got(nn::os::MessageQueueType *a0, u64 a1);
#else
void j__ZN2nn2os19TrySendMessageQueueEPNS0_16MessageQueueTypeEm_got(void *a0, u64 a1);
#endif
#ifdef __cplusplus
void j__ZN2nn2os16SendMessageQueueEPNS0_16MessageQueueTypeEm_got(nn::os::MessageQueueType *a0, u64 a1);
#else
void j__ZN2nn2os16SendMessageQueueEPNS0_16MessageQueueTypeEm_got(void *a0, u64 a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os22TryReceiveMessageQueueEPmPNS0_16MessageQueueTypeE_got(u64 *a0, nn::os::MessageQueueType *a1);
#else
s64 j__ZN2nn2os22TryReceiveMessageQueueEPmPNS0_16MessageQueueTypeE_got(u64 *a0, void *a1);
#endif
#ifdef __cplusplus
void j__ZN2nn2os19ReceiveMessageQueueEPmPNS0_16MessageQueueTypeE_got(u64 *a0, nn::os::MessageQueueType *a1);
#else
void j__ZN2nn2os19ReceiveMessageQueueEPmPNS0_16MessageQueueTypeE_got(u64 *a0, void *a1);
#endif
#ifdef __cplusplus
void j__ZN2nn2os18TryJamMessageQueueEPNS0_16MessageQueueTypeEm_got(nn::os::MessageQueueType *a0, u64 a1);
#else
void j__ZN2nn2os18TryJamMessageQueueEPNS0_16MessageQueueTypeEm_got(void *a0, u64 a1);
#endif
#ifdef __cplusplus
void j__ZN2nn2os15JamMessageQueueEPNS0_16MessageQueueTypeEm_got(nn::os::MessageQueueType *a0, u64 a1);
#else
void j__ZN2nn2os15JamMessageQueueEPNS0_16MessageQueueTypeEm_got(void *a0, u64 a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os18SdkAllocateTlsSlotEPNS0_7TlsSlotEPFvmE_got(nn::os::TlsSlot *a0, void *a1);
#else
s64 j__ZN2nn2os18SdkAllocateTlsSlotEPNS0_7TlsSlotEPFvmE_got(u32 *a0, void *a1);
#endif
#ifdef __cplusplus
void j__ZN2nn2os10ClearEventEPNS0_9EventTypeE_got(nn::os::EventType *a0);
#else
void j__ZN2nn2os10ClearEventEPNS0_9EventTypeE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn7friends29GetPlayHistoryRegistrationKeyEPNS0_26PlayHistoryRegistrationKeyERKNS_7account3UidEb_got(nn::friends::PlayHistoryRegistrationKey *a0, nn::account::Uid *a1, bool a2);
#else
s64 j__ZN2nn7friends29GetPlayHistoryRegistrationKeyEPNS0_26PlayHistoryRegistrationKeyERKNS_7account3UidEb_got(void *a0, void *a1, bool a2);
#endif
#ifdef __cplusplus
s64 j__ZN2nn7account16GetUserExistenceEPbRKNS0_3UidE_got(bool *a0, nn::account::Uid *a1);
#else
s64 j__ZN2nn7account16GetUserExistenceEPbRKNS0_3UidE_got(bool *a0, void *a1);
#endif
#ifdef __cplusplus
void j__ZNSt3__16__sortIRNS_6__lessIiiEEPiEEvT0_S5_T__got(s32 *a0, s32 *a1, std::__1::__less<> *a2);
#else
void j__ZNSt3__16__sortIRNS_6__lessIiiEEPiEEvT0_S5_T__got(s32 *a0, s32 *a1, void *a2);
#endif
#ifdef __cplusplus
void j__ZN2nn8settings12LanguageCode4MakeENS0_8LanguageE_got(nn::settings::LanguageCode *a0, nn::settings::Language *a1);
#else
void j__ZN2nn8settings12LanguageCode4MakeENS0_8LanguageE_got(void *a0, u32 *a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn7friends14AddPlayHistoryERKNS_7account3UidERKNS0_26PlayHistoryRegistrationKeyERKNS0_15InAppScreenNameESA__got(nn::account::Uid *a0, nn::friends::PlayHistoryRegistrationKey *a1, nn::friends::InAppScreenName *a2, nn::friends::InAppScreenName *a3);
#else
s64 j__ZN2nn7friends14AddPlayHistoryERKNS_7account3UidERKNS0_26PlayHistoryRegistrationKeyERKNS0_15InAppScreenNameESA__got(void *a0, void *a1, void *a2, void *a3);
#endif
f32 j_logf_got(f32 a0);
void j__ZN2nn2oe25GetProgramTotalActiveTimeEv_got(void);
char *j_strncat_got(char *a0, const char *a1, size_t a2);
#ifdef __cplusplus
void j__ZN5movie6BufferC1Ev_got(movie::Buffer *a0);
#else
void j__ZN5movie6BufferC1Ev_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn2os23FinalizeMultiWaitHolderEPNS0_19MultiWaitHolderTypeE_got(nn::os::MultiWaitHolderType *a0);
#else
void j__ZN2nn2os23FinalizeMultiWaitHolderEPNS0_19MultiWaitHolderTypeE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn2os17FinalizeMultiWaitEPNS0_13MultiWaitTypeE_got(nn::os::MultiWaitType *a0);
#else
void j__ZN2nn2os17FinalizeMultiWaitEPNS0_13MultiWaitTypeE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn4diag6detail18OnAssertionFailureENS0_13AssertionTypeEPKcS4_S4_i_got(nn::diag::AssertionType *a0, char *a1, char *a2, char *a3, s32 a4);
#else
void j__ZN2nn4diag6detail18OnAssertionFailureENS0_13AssertionTypeEPKcS4_S4_i_got(u32 *a0, char *a1, char *a2, char *a3, s32 a4);
#endif
#ifdef __cplusplus
void j__ZN5movie6BufferD1Ev_got(movie::Buffer *a0);
#else
void j__ZN5movie6BufferD1Ev_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZNK5movie6Buffer4BaseEv_got(movie::Buffer *a0);
#else
s64 j__ZNK5movie6Buffer4BaseEv_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN5movie6Buffer18SetDataAndCapacityEPvm_got(movie::Buffer *a0, void *a1, u64 a2);
#else
void j__ZN5movie6Buffer18SetDataAndCapacityEPvm_got(void *a0, void *a1, u64 a2);
#endif
#ifdef __cplusplus
void j__ZN5movie6Buffer8SetRangeEii_got(movie::Buffer *a0, s32 a1, s32 a2);
#else
void j__ZN5movie6Buffer8SetRangeEii_got(void *a0, s32 a1, s32 a2);
#endif
#ifdef __cplusplus
void j__ZN5movie9MediaDataC1Ev_got(movie::MediaData *a0);
#else
void j__ZN5movie9MediaDataC1Ev_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZNK5movie9MediaData9FindInt32EPKcPi_got(movie::MediaData *a0, char *a1, s32 *a2);
#else
s64 j__ZNK5movie9MediaData9FindInt32EPKcPi_got(void *a0, char *a1, s32 *a2);
#endif
#ifdef __cplusplus
void j__ZN5movie9MediaDataD1Ev_got(movie::MediaData *a0);
#else
void j__ZN5movie9MediaDataD1Ev_got(void *a0);
#endif
s64 j__ZN5movie11SetCoreMaskEm_got(u64 a0);
s64 j__ZN5movie17SetThreadPriorityEi_got(s32 a0);
s64 j__ZN5movie17GetThreadPriorityEv_got(void);
#ifdef __cplusplus
void j__ZN5movie7DecoderC1ENS_11DecoderTypeENS_19DecoderOutputFormatENS_11DecoderModeEi_got(movie::Decoder *a0, movie::DecoderType *a1, movie::DecoderOutputFormat *a2, movie::DecoderMode *a3, s32 a4);
#else
void j__ZN5movie7DecoderC1ENS_11DecoderTypeENS_19DecoderOutputFormatENS_11DecoderModeEi_got(void *a0, u32 *a1, u32 *a2, u32 *a3, s32 a4);
#endif
#ifdef __cplusplus
void j__ZN2nn2os19InitializeMultiWaitEPNS0_13MultiWaitTypeE_got(nn::os::MultiWaitType *a0);
#else
void j__ZN2nn2os19InitializeMultiWaitEPNS0_13MultiWaitTypeE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn2os25InitializeMultiWaitHolderEPNS0_19MultiWaitHolderTypeEPNS0_9EventTypeE_got(nn::os::MultiWaitHolderType *a0, nn::os::EventType *a1);
#else
void j__ZN2nn2os25InitializeMultiWaitHolderEPNS0_19MultiWaitHolderTypeEPNS0_9EventTypeE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os19LinkMultiWaitHolderEPNS0_13MultiWaitTypeEPNS0_19MultiWaitHolderTypeE_got(nn::os::MultiWaitType *a0, nn::os::MultiWaitHolderType *a1);
#else
s64 j__ZN2nn2os19LinkMultiWaitHolderEPNS0_13MultiWaitTypeEPNS0_19MultiWaitHolderTypeE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
s64 j__ZNK5movie9MediaData8FindRectEPKcPiS3_S3_S3__got(movie::MediaData *a0, char *a1, s32 *a2, s32 *a3, s32 *a4, s32 *a5);
#else
s64 j__ZNK5movie9MediaData8FindRectEPKcPiS3_S3_S3__got(void *a0, char *a1, s32 *a2, s32 *a3, s32 *a4, s32 *a5);
#endif
#ifdef __cplusplus
s64 j__ZN5movie9MediaData5ClearEv_got(movie::MediaData *a0);
#else
s64 j__ZN5movie9MediaData5ClearEv_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os7WaitAnyEPNS0_13MultiWaitTypeE_got(nn::os::MultiWaitType *a0);
#else
s64 j__ZN2nn2os7WaitAnyEPNS0_13MultiWaitTypeE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn2os21UnlinkMultiWaitHolderEPNS0_19MultiWaitHolderTypeE_got(nn::os::MultiWaitHolderType *a0);
#else
void j__ZN2nn2os21UnlinkMultiWaitHolderEPNS0_19MultiWaitHolderTypeE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZNK5movie6Buffer8CapacityEv_got(movie::Buffer *a0);
#else
s64 j__ZNK5movie6Buffer8CapacityEv_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN5movie33CreateVp9DecoderConfigurationDataEiiiPNS_9MediaDataE_got(s32 a0, s32 a1, s32 a2, movie::MediaData *a3);
#else
s64 j__ZN5movie33CreateVp9DecoderConfigurationDataEiiiPNS_9MediaDataE_got(s32 a0, s32 a1, s32 a2, void *a3);
#endif
f64 j_cos_got(f64 a0);
#ifdef __cplusplus
s64 j__ZN2nn5audio39AcquireAudioDeviceNotificationForOutputEPNS_2os11SystemEventE_got(nn::os::SystemEvent *a0);
#else
s64 j__ZN2nn5audio39AcquireAudioDeviceNotificationForOutputEPNS_2os11SystemEventE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn5audio27InitializeAudioOutParameterEPNS0_17AudioOutParameterE_got(nn::audio::AudioOutParameter *a0);
#else
void j__ZN2nn5audio27InitializeAudioOutParameterEPNS0_17AudioOutParameterE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn5audio19OpenDefaultAudioOutEPNS0_8AudioOutEPNS_2os11SystemEventERKNS0_17AudioOutParameterE_got(nn::audio::AudioOut *a0, nn::os::SystemEvent *a1, nn::audio::AudioOutParameter *a2);
#else
s64 j__ZN2nn5audio19OpenDefaultAudioOutEPNS0_8AudioOutEPNS_2os11SystemEventERKNS0_17AudioOutParameterE_got(void *a0, void *a1, void *a2);
#endif
#ifdef __cplusplus
s64 j__ZN2nn5audio23GetAudioOutChannelCountEPKNS0_8AudioOutE_got(nn::audio::AudioOut *a0);
#else
s64 j__ZN2nn5audio23GetAudioOutChannelCountEPKNS0_8AudioOutE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn5audio21GetAudioOutSampleRateEPKNS0_8AudioOutE_got(nn::audio::AudioOut *a0);
#else
s64 j__ZN2nn5audio21GetAudioOutSampleRateEPKNS0_8AudioOutE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn5audio23GetAudioOutSampleFormatEPKNS0_8AudioOutE_got(nn::audio::AudioOut *a0);
#else
s64 j__ZN2nn5audio23GetAudioOutSampleFormatEPKNS0_8AudioOutE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn5audio15GetAudioOutNameEPKNS0_8AudioOutE_got(nn::audio::AudioOut *a0);
#else
s64 j__ZN2nn5audio15GetAudioOutNameEPKNS0_8AudioOutE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn5audio21SetAudioOutBufferInfoEPNS0_14AudioOutBufferEPvmm_got(nn::audio::AudioOutBuffer *a0, void *a1, u64 a2, u64 a3);
#else
void j__ZN2nn5audio21SetAudioOutBufferInfoEPNS0_14AudioOutBufferEPvmm_got(void *a0, void *a1, u64 a2, u64 a3);
#endif
#ifdef __cplusplus
s64 j__ZN2nn5audio20AppendAudioOutBufferEPNS0_8AudioOutEPNS0_14AudioOutBufferE_got(nn::audio::AudioOut *a0, nn::audio::AudioOutBuffer *a1);
#else
s64 j__ZN2nn5audio20AppendAudioOutBufferEPNS0_8AudioOutEPNS0_14AudioOutBufferE_got(void *a0, void *a1);
#endif
#ifdef __cplusplus
s64 j__ZN2nn5audio13StartAudioOutEPNS0_8AudioOutE_got(nn::audio::AudioOut *a0);
#else
s64 j__ZN2nn5audio13StartAudioOutEPNS0_8AudioOutE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn5audio12StopAudioOutEPNS0_8AudioOutE_got(nn::audio::AudioOut *a0);
#else
void j__ZN2nn5audio12StopAudioOutEPNS0_8AudioOutE_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn5audio13CloseAudioOutEPNS0_8AudioOutE_got(nn::audio::AudioOut *a0);
#else
void j__ZN2nn5audio13CloseAudioOutEPNS0_8AudioOutE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn5audio25GetReleasedAudioOutBufferEPNS0_8AudioOutE_got(nn::audio::AudioOut *a0);
#else
s64 j__ZN2nn5audio25GetReleasedAudioOutBufferEPNS0_8AudioOutE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn5audio28GetAudioOutBufferDataPointerEPKNS0_14AudioOutBufferE_got(nn::audio::AudioOutBuffer *a0);
#else
s64 j__ZN2nn5audio28GetAudioOutBufferDataPointerEPKNS0_14AudioOutBufferE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn5audio25GetAudioOutBufferDataSizeEPKNS0_14AudioOutBufferE_got(nn::audio::AudioOutBuffer *a0);
#else
s64 j__ZN2nn5audio25GetAudioOutBufferDataSizeEPKNS0_14AudioOutBufferE_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn2os18TryWaitSystemEventEPNS0_15SystemEventTypeE_got(nn::os::SystemEventType *a0);
#else
s64 j__ZN2nn2os18TryWaitSystemEventEPNS0_15SystemEventTypeE_got(void *a0);
#endif
f32 j_exp2f_got(f32 a0);
f64 j_pow_got(f64 a0, f64 a1);
f64 j_modf_got(f64 a0, f64 *a1);
void j___assert_fail_got(void);
f64 j_sqrt_got(f64 a0);
f64 j_tan_got(f64 a0);
#ifdef __cplusplus
s64 j__ZN2nn2os20GetThreadNamePointerEPKNS0_10ThreadTypeE_got(nn::os::ThreadType *a0);
#else
s64 j__ZN2nn2os20GetThreadNamePointerEPKNS0_10ThreadTypeE_got(void *a0);
#endif
s64 j__ZN2nn2fs10DeleteFileEPKc_got(char *a0);
s64 j__ZN2nn2fs10RenameFileEPKcS2__got(char *a0, char *a1);
#ifdef __cplusplus
void j__ZN2nn2fs8ReadFileENS0_10FileHandleElPvm_got(nn::fs::FileHandle *a0, s64 a1, void *a2, u64 a3);
#else
void j__ZN2nn2fs8ReadFileENS0_10FileHandleElPvm_got(void *a0, s64 a1, void *a2, u64 a3);
#endif
#ifdef __cplusplus
void j__ZN2nn3mem17StandardAllocator10InitializeEPvmb_got(nn::mem::StandardAllocator *a0, void *a1, u64 a2, bool a3);
#else
void j__ZN2nn3mem17StandardAllocator10InitializeEPvmb_got(void *a0, void *a1, u64 a2, bool a3);
#endif
#ifdef __cplusplus
void j__ZN2nn3mem17StandardAllocator10ReallocateEPvm_got(nn::mem::StandardAllocator *a0, void *a1, u64 a2);
#else
void j__ZN2nn3mem17StandardAllocator10ReallocateEPvm_got(void *a0, void *a1, u64 a2);
#endif
#ifdef __cplusplus
void j__ZN2nn3mem17StandardAllocator8AllocateEmm_got(nn::mem::StandardAllocator *a0, u64 a1, u64 a2);
#else
void j__ZN2nn3mem17StandardAllocator8AllocateEmm_got(void *a0, u64 a1, u64 a2);
#endif
#ifdef __cplusplus
s64 j__ZNK2nn4util16BinaryFileHeader11IsRelocatedEv_got(nn::util::BinaryFileHeader *a0);
#else
s64 j__ZNK2nn4util16BinaryFileHeader11IsRelocatedEv_got(void *a0);
#endif
#ifdef __cplusplus
s64 j__ZN2nn4util16BinaryFileHeader18GetRelocationTableEv_got(nn::util::BinaryFileHeader *a0);
#else
s64 j__ZN2nn4util16BinaryFileHeader18GetRelocationTableEv_got(void *a0);
#endif
#ifdef __cplusplus
void j__ZN2nn4util15RelocationTable8RelocateEv_got(nn::util::RelocationTable *a0);
#else
void j__ZN2nn4util15RelocationTable8RelocateEv_got(void *a0);
#endif
void j__ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6assignEPKcm_got(char *a0, u64 a1);
#ifdef __cplusplus
s64 j__ZN2nn2vi15GetNativeWindowEPPvPNS0_5LayerE_got(void **a0, nn::vi::Layer *a1);
#else
s64 j__ZN2nn2vi15GetNativeWindowEPPvPNS0_5LayerE_got(void **a0, void *a1);
#endif
void j_nvnBootstrapLoader_got(void);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
namespace nn { namespace gfx { namespace detail { bool InitializeNvnProcTable(); } } }
namespace nn { namespace gfx { namespace detail { bool IsObjectValid(); } } }
namespace nn { namespace gfx { namespace detail { bool IsSupported(); } } }
namespace nn { namespace gfx { namespace detail { void *GetNvnProcFunction(); } } }
namespace nn { namespace gfx { namespace detail { void *GetNvnProcTable(); } } }
namespace nn { namespace gfx { namespace detail { void *GetNvnProcLoader(); } } }
namespace nn { namespace gfx { namespace detail { void *GetNvnProcContext(); } } }
namespace nn { namespace gfx { namespace detail { void *GetNvnProcDevice(); } } }
namespace nn { namespace gfx { namespace detail { void *GetNvnProcQueue(); } } }
namespace nn { namespace gfx { namespace detail { void *GetNvnProcTexture(); } } }
namespace nn { namespace gfx { namespace detail { void *GetNvnProcBuffer(); } } }
#endif
