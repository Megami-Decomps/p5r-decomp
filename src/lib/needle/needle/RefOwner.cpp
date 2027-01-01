#include "include_asm.h"
#include "lib/needle/needle/RefOwner.h"
#include "lib/needle/needle/DeviceObject.h"
#include "lib/needle/needle/ResourceArray.h"
#include "lib/nn/gfx/detail.h"

#ifdef NON_MATCHING
// 30/40 words differ
s64 hh::needle::GetCameraParameter(s64 pSource, s64 tag)
{
    s64 result = 0;

    if (tag > 0x525453534445454DLL) {
        if (tag == 0x525453534445454ELL) {
            result = pSource + 72;
        } else if (tag == 0x544E43535231314ELL) {
            result = pSource;
        }
    } else if (tag == 0x3056414931315844LL) {
        result = pSource + 40;
    } else if (tag == 0x314159414C585456LL) {
        result = pSource;
    }
    return result;
}
#else
INCLUDE_ASM(_ZN2hh6needle18GetCameraParameterEll);
#endif

#ifdef NON_MATCHING
// 38/40 words differ
s64 hh::needle::GetCameraParameterVariant(s64 pSource, s64 tag)
{
    s64 result = 0;

    switch (tag) {
    case 0x3056414931315844LL:
        return pSource + 40;
    case 0x314159414C585456LL:
        return pSource;
    case 0x525453534445454ELL:
        return pSource + 72;
    case 0x544E43535231314ELL:
        return pSource;
    }
    return result;
}
#else
INCLUDE_ASM(_ZN2hh6needle25GetCameraParameterVariantEll);
#endif

INCLUDE_ASM(_ZN2hh6needle13SetCameraNameElPKc);
INCLUDE_ASM(_ZN2hh6needle14GetCameraCountEv);
s64 hh::needle::Source::GetValue()
{
    return m_pParent;
}

INCLUDE_ASM(_ZN2hh6needle11ObjectOwnerD0Ev);
INCLUDE_ASM(_ZN2hh6needle8RefOwnerD1Ev);
INCLUDE_ASM(_ZN2hh6needle8RefOwner7ReleaseEv);
INCLUDE_ASM(_ZN2hh6needle11OwnerHandleD0Ev);
INCLUDE_ASM(_ZN2hh6needle25CreateRenderSurfaceObjectEP23needleBufferFactory_tagP24needleBufferInitData_tag);
INCLUDE_ASM(_ZN2hh6needle10NodeSubSubD1Ev);
#ifdef NON_MATCHING
// 4/36 words differ
s64 hh::needle::ReleaseInputLayoutEntry(needleInputLayoutEntry *pEntry)
{
    if (pEntry->pNode != 0) {
        u32 shard = static_cast<u32>(pEntry->hash) & 0x1F;
        LockShard(shard);
        s32 refCount = pEntry->refCount;
        if (refCount == 1) {
            UnlinkListNode((needleRefBody *)&pEntry->pNode);
            UnlockShard(shard);
        } else {
            s64 result = UnlockShard(shard);
            if (refCount != 0) {
                __atomic_fetch_sub(&pEntry->refCount, 1, __ATOMIC_SEQ_CST);
                return result;
            }
        }
    }
    return needleCallWithRefHeld((needleVtableHolder *)pEntry);
}
#else
INCLUDE_ASM(_ZN2hh6needle23ReleaseInputLayoutEntryEP26needleInputLayoutEntry_tag);
#endif

INCLUDE_ASM(_ZN2hh6needle7ContextD1Ev);
INCLUDE_ASM(_ZN2hh6needle10NodeSubSubD0Ev);
