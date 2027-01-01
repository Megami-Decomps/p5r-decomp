#include "include_asm.h"
#include "lib/needle/needle/ImplDX11/NeedleResourceContainer.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/needle/needle/ResourceProxy.h"
#include "lib/nn/gfx/detail.h"
#include "lib/needle/needle/DeviceObject.h"
#include "lib/needle/needle/ResourceArray.h"
#include "lib/needle/needleGet.h"

u64 hh::needle::InitAllocator(needleAllocatorInit *pAllocator)
{
    u64 *pHead;

    pAllocator->poolHead = 0;
    pAllocator->poolCount = 0;
    pHead = (u64 *)&pAllocator->unk2638[88];
    j_memset_got(pAllocator, 0, 0x2690);
    hh::needle::AtomicListInit(pHead);
    hh::needle::AtomicPushNode(pHead, &pAllocator->freeListA);
    hh::needle::AtomicPushNode(pHead, &pAllocator->freeListB);
    hh::needle::AtomicPushNode(pHead, &pAllocator->freeListC);
    hh::needle::AtomicPushNode(pHead, &pAllocator->freeListD);
    hh::needle::AtomicPushNode(pHead, &pAllocator->freeListE);
    hh::needle::AtomicPushNode(pHead, &pAllocator->freeListF);
    hh::needle::AtomicPushNode(pHead, &pAllocator->freeListG);
    hh::needle::AtomicPushNode(pHead, &pAllocator->freeListH);
    hh::needle::AtomicPushNode(pHead, &pAllocator->freeListI);
    hh::needle::AtomicPushNode(pHead, &pAllocator->freeListJ);
    hh::needle::AtomicPushNode(pHead, &pAllocator->freeListK);
    hh::needle::AtomicPushNode(pHead, &pAllocator->freeListL);
    hh::needle::AtomicPushNode(pHead, &pAllocator->freeListM);
    hh::needle::AtomicPushNode(pHead, &pAllocator->freeListN);
    hh::needle::AtomicPushNode(pHead, &pAllocator->freeListO);
    return hh::needle::AtomicPushNode(pHead, &pAllocator->freeListP);
}

INCLUDE_ASM(_ZN2hh6needle26ReleaseAllocatorSlotsFirstEP25needleBucketAllocator_tag);
INCLUDE_ASM(_ZN2hh6needle20FreeAllocatorBucketsEl);
INCLUDE_ASM(_ZN2hh6needle25FreeAllocatorBucketsClearEl);
INCLUDE_ASM(_ZN2hh6needle13CreateSurfaceElP23needleTextureParams_tag);
INCLUDE_ASM(_ZN2hh6needle21CreateTextureFromDescEPPjP28needleViewFactoryContext_tagP24needleViewCreateDesc_tag);
INCLUDE_ASM(_ZN2hh6needle15InitSurfaceDescEPPjP19needleDeviceRef_tagP21needleTextureInfo_tagl);
INCLUDE_ASM(_ZN2hh6needle15FillTextureDescEllP25needleTextureLoadInfo_tag);
INCLUDE_ASM(_ZN2hh6needle21ConvertTextureDescExtEllP25needleTextureLoadInfo_tag);
INCLUDE_ASM(_ZN2hh6needle18ConvertTextureDescEllP25needleTextureLoadInfo_tag);
INCLUDE_ASM(_ZN2hh6needle22CreateRenderTargetViewEP26needleTexture2DFactory_tagP25needleTexture2DParams_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_12RenderTargetENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_17SViewRenderTargetELm3483064073807026244EEELm5498975780114346318ENS1_13SQu_8fa30a3b);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_12RenderTargetENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_17SViewRenderTargetELm3483064073807026244EEELm5498975780114346318ENS1_13SQu_2d805854);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_12RenderTargetENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_17SViewRenderTargetELm3483064073807026244EEELm5498975780114346318ENS1_13SQu_e13df670);
INCLUDE_ASM(_ZNK2hh6needle8ImplDX1123NeedleResourceContainerINS0_12RenderTargetENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_17SViewRenderTargetELm3483064073807026244EEELm5498975780114346318ENS1_13SQ_192c51f4);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_12RenderTargetENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_17SViewRenderTargetELm3483064073807026244EEELm5498975780114346318ENS1_13SQu_9a34c83f);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_12RenderTargetENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_17SViewRenderTargetELm3483064073807026244EEELm5498975780114346318ENS1_13SQu_785dda92);
INCLUDE_ASM(_ZN2hh6needle9RefHolderD1Ev);
INCLUDE_ASM(_ZN2hh6needle9RefHolderD0Ev);
INCLUDE_ASM(_ZN2hh6needle22CreateDepthStencilViewEP26needleTexture3DFactory_tagP25needleTexture3DParams_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_12DepthStencilENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_17SViewDepthStencilELm3483062914165856324EEELm5498975779879465294ENS1_13SQu_d3b4c488);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_12DepthStencilENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_17SViewDepthStencilELm3483062914165856324EEELm5498975779879465294ENS1_13SQu_75a7a389);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_12DepthStencilENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_17SViewDepthStencilELm3483062914165856324EEELm5498975779879465294ENS1_13SQu_dd8828a6);
INCLUDE_ASM(_ZNK2hh6needle8ImplDX1123NeedleResourceContainerINS0_12DepthStencilENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_17SViewDepthStencilELm3483062914165856324EEELm5498975779879465294ENS1_13SQ_adf4e105);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_12DepthStencilENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_17SViewDepthStencilELm3483062914165856324EEELm5498975779879465294ENS1_13SQu_fb6e5500);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_12DepthStencilENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_17SViewDepthStencilELm3483062914165856324EEELm5498975779879465294ENS1_13SQu_3b7ce8da);
INCLUDE_ASM(_ZN2hh6needle10HandlePairD1Ev);
INCLUDE_ASM(_ZN2hh6needle10HandlePairD0Ev);
INCLUDE_ASM(_ZN2hh6needle16SetupTextureViewEP21needleTextureView_tagP25needleTextureViewDesc_tagPlP20needleViewParams_tag);
INCLUDE_ASM(_ZN2hh6needle21SetupTextureViewArrayEPPjP30needleTextureViewArrayDesc_tagS2_S2_);
INCLUDE_ASM(_ZN2hh6needle17CreateTextureViewEPPjP32needleTextureViewArrayParams_tagP21needleTextureInfo_tagl);
INCLUDE_ASM(_ZN2hh6needle21SetupRenderTargetViewEP26needleRenderTargetView_tagP30needleRenderTargetViewDesc_tagPlPh);
INCLUDE_ASM(_ZN2hh6needle21SetupDepthStencilViewEP26needleDepthStencilView_tagP30needleDepthStencilViewDesc_tagPlPh);
INCLUDE_ASM(_ZN2hh6needle15SetupBufferViewEPP18needleResource_tagP24needleBufferViewDesc_tagS3_S3_);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_19UnorderedAccessViewENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_20SViewUnorderedAccessELm3483043195971000388EEELm5498975780164677966_bd80f424);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_19UnorderedAccessViewENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_20SViewUnorderedAccessELm3483043195971000388EEELm5498975780164677966_a462f293);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_19UnorderedAccessViewENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_20SViewUnorderedAccessELm3483043195971000388EEELm5498975780164677966_62700b70);
INCLUDE_ASM(_ZNK2hh6needle8ImplDX1123NeedleResourceContainerINS0_19UnorderedAccessViewENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_20SViewUnorderedAccessELm3483043195971000388EEELm549897578016467796_6d703a31);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_19UnorderedAccessViewENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_20SViewUnorderedAccessELm3483043195971000388EEELm5498975780164677966_c7f4461c);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_19UnorderedAccessViewENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_20SViewUnorderedAccessELm3483043195971000388EEELm5498975780164677966_9438fcac);
INCLUDE_ASM(_ZN2hh6needle13HandlePairAltD1Ev);
INCLUDE_ASM(_ZN2hh6needle13HandlePairAltD0Ev);
INCLUDE_ASM(_ZN2hh6needle24CreateShaderResourceViewEPP18needleResource_tagP26needleBufferViewParams_tagP20needleBufferInfo_tagP24needleBufferViewInfo_tag);
INCLUDE_ASM(_ZN2hh6needle20SetupBufferViewArrayEPP18needleResource_tagP29needleBufferViewArrayDesc_tagS3_S3_);
INCLUDE_ASM(_ZN2hh6needle25CreateUnorderedAccessViewEPP18needleResource_tagP31needleBufferViewArrayParams_tagP20needleBufferInfo_tagP29needleBufferViewArrayInfo_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_6BufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073974940620868EEELm5498975694282109262ENS1_13SQueryTypeOwnENS1_18SDupTypeNotSupportEED1Ev);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_6BufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073974940620868EEELm5498975694282109262ENS1_13SQueryTypeOwnENS1_18SDupTypeNotSupportEED0Ev);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_6BufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073974940620868EEELm5498975694282109262ENS1_13SQueryTypeOwnENS1_18SDupTypeNotSupport_810a1d7c);
INCLUDE_ASM(_ZNK2hh6needle8ImplDX1123NeedleResourceContainerINS0_6BufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073974940620868EEELm5498975694282109262ENS1_13SQueryTypeOwnENS1_18SDupTypeNotSuppor_10e6c744);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_6BufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073974940620868EEELm5498975694282109262ENS1_13SQueryTypeOwnENS1_18SDupTypeNotSupport_d61ff92f);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_6BufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073974940620868EEELm5498975694282109262ENS1_13SQueryTypeOwnENS1_18SDupTypeNotSupport_5327b06e);
INCLUDE_ASM(_ZN2hh6needle9HandleRefD1Ev);
INCLUDE_ASM(_ZN2hh6needle9HandleRefD0Ev);
INCLUDE_ASM(_ZN2hh6needle19CreateRenderSurfaceEPNS0_10RsdxObjectEP23needleBufferFactory_tagP24needleBufferInitData_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_6BufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073919106046020EEELm5498975694064005454ENS1_13SQueryTypeOwnENS1_18SDupTypeNotSupportEED1Ev);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_6BufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073919106046020EEELm5498975694064005454ENS1_13SQueryTypeOwnENS1_18SDupTypeNotSupportEED0Ev);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_6BufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073919106046020EEELm5498975694064005454ENS1_13SQueryTypeOwnENS1_18SDupTypeNotSupport_49969103);
INCLUDE_ASM(_ZNK2hh6needle8ImplDX1123NeedleResourceContainerINS0_6BufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073919106046020EEELm5498975694064005454ENS1_13SQueryTypeOwnENS1_18SDupTypeNotSuppor_b8629e8d);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_6BufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073919106046020EEELm5498975694064005454ENS1_13SQueryTypeOwnENS1_18SDupTypeNotSupport_a177bd7d);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_6BufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073919106046020EEELm5498975694064005454ENS1_13SQueryTypeOwnENS1_18SDupTypeNotSupport_bb2bd7f0);
INCLUDE_ASM(_ZN2hh6needle14HandleRefCountD1Ev);
INCLUDE_ASM(_ZN2hh6needle14HandleRefCountD0Ev);
INCLUDE_ASM(_ZN2hh6needle20CreateConstantBufferEP23needleBufferFactory_tagP24needleBufferInitData_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_14ConstantBufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073893336242244EEELm5498975693963342158ENS1_13SQueryTypeOwnENS1_18SDupTypeN_82d8faf8);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_14ConstantBufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073893336242244EEELm5498975693963342158ENS1_13SQueryTypeOwnENS1_18SDupTypeN_3cd60d75);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_14ConstantBufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073893336242244EEELm5498975693963342158ENS1_13SQueryTypeOwnENS1_18SDupTypeN_6c707fa3);
INCLUDE_ASM(_ZNK2hh6needle8ImplDX1123NeedleResourceContainerINS0_14ConstantBufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073893336242244EEELm5498975693963342158ENS1_13SQueryTypeOwnENS1_18SDupType_150c0fd6);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_14ConstantBufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073893336242244EEELm5498975693963342158ENS1_13SQueryTypeOwnENS1_18SDupTypeN_015e9b49);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_14ConstantBufferENS1_14BufferDX11ImplINS1_13SBufferObjectELm3481073893336242244EEELm5498975693963342158ENS1_13SQueryTypeOwnENS1_18SDupTypeN_c5e64153);
INCLUDE_ASM(_ZN2hh6needle11ResourceRefD1Ev);
INCLUDE_ASM(_ZN2hh6needle11ResourceRefD0Ev);
INCLUDE_ASM(_ZN2hh6needle16LoadVertexShaderEP28needleVertexShaderSource_tagil);
INCLUDE_ASM(_ZN2hh6needle14QuickSortPairsElP21needleOffsetEntry_tag);
INCLUDE_ASM(_ZN2hh6needle13SortFourPairsEP23needleSortPairFirst_tagP24needleSortPairSecond_tagP23needleSortPairThird_tagP21needleOffsetEntry_tag);
#ifdef NON_MATCHING
// 189/226 words differ
bool hh::needle::InsertionSortPairsLimited(needlePairBlock *first, char *last)
{
    needleOffsetEntry *pFirst;
    needleOffsetEntry *pEnd;
    needleOffsetEntry *pSecond;
    needleOffsetEntry *pThird;
    needleOffsetEntry *pLast;
    needleOffsetEntry *pPrev;
    needleOffsetEntry *pCur;
    needleOffsetEntry *pHole;
    needleOffsetEntry tmp;
    u64 key;
    s32 moved;

    pFirst = (needleOffsetEntry *)first;
    pEnd = (needleOffsetEntry *)last;
    pLast = pEnd - 1;
    switch (pEnd - pFirst) {
    case 0:
    case 1:
        return true;
    case 2:
        if ((u64)pLast->key < (u64)pFirst->key) {
            tmp = *pFirst;
            *pFirst = *pLast;
            *pLast = tmp;
        }
        return true;
    case 3:
        pSecond = pFirst + 1;
        if ((u64)pSecond->key >= (u64)pFirst->key) {
            if ((u64)pLast->key < (u64)pSecond->key) {
                tmp = *pSecond;
                *pSecond = *pLast;
                *pLast = tmp;
                if ((u64)pSecond->key < (u64)pFirst->key) {
                    tmp = *pFirst;
                    *pFirst = *pSecond;
                    *pSecond = tmp;
                }
            }
        } else if ((u64)pLast->key < (u64)pSecond->key) {
            tmp = *pFirst;
            *pFirst = *pLast;
            *pLast = tmp;
        } else {
            tmp = *pFirst;
            *pFirst = *pSecond;
            *pSecond = tmp;
            if ((u64)pLast->key < (u64)pSecond->key) {
                tmp = *pSecond;
                *pSecond = *pLast;
                *pLast = tmp;
            }
        }
        return true;
    case 4:
        hh::needle::SortFourPairs((needleSortPairFirst *)first, (needleSortPairSecond *)&first->secondKey, (needleSortPairThird *)&first->thirdKey, pLast);
        return true;
    case 5:
        pSecond = (needleOffsetEntry *)&first->secondKey;
        pThird = (needleOffsetEntry *)&first->thirdKey;
        pCur = (needleOffsetEntry *)&first->fourthKey;
        hh::needle::SortFourPairs((needleSortPairFirst *)first, (needleSortPairSecond *)pSecond, (needleSortPairThird *)pThird, pCur);
        if ((u64)pLast->key >= (u64)pCur->key) {
            return true;
        }
        tmp = *pCur;
        *pCur = *pLast;
        *pLast = tmp;
        if ((u64)pCur->key >= (u64)pThird->key) {
            return true;
        }
        tmp = *pThird;
        *pThird = *pCur;
        *pCur = tmp;
        if ((u64)pThird->key >= (u64)pSecond->key) {
            return true;
        }
        tmp = *pSecond;
        *pSecond = *pThird;
        *pThird = tmp;
        if ((u64)pSecond->key >= (u64)pFirst->key) {
            return true;
        }
        tmp = *pFirst;
        *pFirst = *pSecond;
        *pSecond = tmp;
        return true;
    default:
        pSecond = pFirst + 1;
        pThird = pFirst + 2;
        if ((u64)pSecond->key >= (u64)pFirst->key) {
            if ((u64)pThird->key < (u64)pSecond->key) {
                tmp = *pSecond;
                *pSecond = *pThird;
                *pThird = tmp;
                if ((u64)pSecond->key < (u64)pFirst->key) {
                    tmp = *pFirst;
                    *pFirst = *pSecond;
                    *pSecond = tmp;
                }
            }
        } else if ((u64)pThird->key >= (u64)pSecond->key) {
            tmp = *pFirst;
            *pFirst = *pSecond;
            *pSecond = tmp;
            if ((u64)pThird->key < (u64)pSecond->key) {
                tmp = *pSecond;
                *pSecond = *pThird;
                *pThird = tmp;
            }
        } else {
            tmp = *pFirst;
            *pFirst = *pThird;
            *pThird = tmp;
        }
        pPrev = pThird;
        pCur = pFirst + 3;
        if (pCur == pEnd) {
            return true;
        }
        moved = 0;
        while (true) {
            u64 prevKey = pPrev->key;
            pPrev = pCur;
            key = pCur->key;
            if (key < prevKey) {
                tmp.value = pCur->value;
                pHole = pCur;
                while (pHole != pFirst) {
                    *pHole = pHole[-1];
                    --pHole;
                    if (pHole == pFirst || key >= (u64)pHole[-1].key) {
                        break;
                    }
                }
                pHole->key = key;
                pHole->value = tmp.value;
                moved++;
                if (moved == 8) {
                    return pCur + 1 == pEnd;
                }
            }
            pCur = pPrev + 1;
            if (pCur == pEnd) {
                return true;
            }
        }
    }
}
#else
INCLUDE_ASM(_ZN2hh6needle25InsertionSortPairsLimitedEP19needlePairBlock_tagPc);
#endif

INCLUDE_ASM(_ZN2hh6needle18CreateVertexShaderElP22needleShaderSource_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_12VertexShaderENS1_15SShaderContext2ELm3481092666638293060ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEED1Ev);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_12VertexShaderENS1_15SShaderContext2ELm3481092666638293060ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEED0Ev);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_12VertexShaderENS1_15SShaderContext2ELm3481092666638293060ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEE13QueryResourceEm);
INCLUDE_ASM(_ZNK2hh6needle8ImplDX1123NeedleResourceContainerINS0_12VertexShaderENS1_15SShaderContext2ELm3481092666638293060ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEE13QueryResourceEm);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_12VertexShaderENS1_15SShaderContext2ELm3481092666638293060ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEE18SetDebugObjectNameEPKc);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_12VertexShaderENS1_15SShaderContext2ELm3481092666638293060ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEE12SetDuplicateEPKNS0_22NeedleRefc_84a9a1b2);
INCLUDE_ASM(_ZN2hh6needle15LoadPixelShaderEP27needlePixelShaderSource_tagil);
INCLUDE_ASM(_ZN2hh6needle17CreatePixelShaderElP22needleShaderSource_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_11PixelShaderENS1_15SShaderContext2ELm3481092640868489284ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEED1Ev);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_11PixelShaderENS1_15SShaderContext2ELm3481092640868489284ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEED0Ev);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_11PixelShaderENS1_15SShaderContext2ELm3481092640868489284ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEE13QueryResourceEm);
INCLUDE_ASM(_ZNK2hh6needle8ImplDX1123NeedleResourceContainerINS0_11PixelShaderENS1_15SShaderContext2ELm3481092640868489284ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEE13QueryResourceEm);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_11PixelShaderENS1_15SShaderContext2ELm3481092640868489284ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEE18SetDebugObjectNameEPKc);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_11PixelShaderENS1_15SShaderContext2ELm3481092640868489284ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEE12SetDuplicateEPKNS0_22NeedleRefco_d138aeaa);
INCLUDE_ASM(_ZN2hh6needle18LoadGeometryShaderEP29needleComputeShaderSource_tagil);
INCLUDE_ASM(_ZN2hh6needle20CreateGeometryShaderElP22needleShaderSource_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_13ComputeShaderENS1_15SShaderContext2ELm3481092585033914436ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEED1Ev);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_13ComputeShaderENS1_15SShaderContext2ELm3481092585033914436ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEED0Ev);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_13ComputeShaderENS1_15SShaderContext2ELm3481092585033914436ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEE13QueryResourceEm);
INCLUDE_ASM(_ZNK2hh6needle8ImplDX1123NeedleResourceContainerINS0_13ComputeShaderENS1_15SShaderContext2ELm3481092585033914436ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEE13QueryResourceEm);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_13ComputeShaderENS1_15SShaderContext2ELm3481092585033914436ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEE18SetDebugObjectNameEPKc);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_13ComputeShaderENS1_15SShaderContext2ELm3481092585033914436ENS1_14SQueryTypeSelfENS1_18SDupTypeNotSupportEE12SetDuplicateEPKNS0_22NeedleRef_eeb5f730);
INCLUDE_ASM(_ZN2hh6needle17SortRecord32RangeElPcPPFlPlS2_E);
INCLUDE_ASM(_ZN2hh6needle16SortRecord32FourEP24needleGpuBufferSlice_tagS2_S2_S2_PPFlPlS3_E);
INCLUDE_ASM(_ZN2hh6needle18InsertSortRecord32EP24needleGpuBufferSlice_tagPlPPFlS3_S3_E);
INCLUDE_ASM(_ZN2hh6needle25InsertSortRecord32BoundedEP24needleSortRecord32x4_tagPlPPFlS3_S3_E);
INCLUDE_ASM(_ZN2hh6needle17SortRecord80RangeElPcPPFlPlS2_E);
INCLUDE_ASM(_ZN2hh6needle16SortRecord80FourEP22needleSortRecord80_tagS2_S2_S2_PPFlPlS3_E);
INCLUDE_ASM(_ZN2hh6needle18InsertSortRecord80EP22needleSortRecord80_tagPlPPFlS3_S3_E);
INCLUDE_ASM(_ZN2hh6needle25InsertSortRecord80BoundedEP24needleSortRecord80x4_tagPlPPFlS3_S3_E);
INCLUDE_ASM(needleRegisterDeviceParams);
s64 hh::needle::GetShaderObjectSize(u64 *pSize, needleShaderSource *pSource)
{
    s64 result = hh::needle::PipelineStateTableBuild((s32 *)pSource->pSourceInfo, (needlePipelineInput *)pSource);
    s64 extra = ((s64 *)pSource->pSourceInfo)[18];

    *pSize = ((*pSize + 15) & ~15ULL) + extra;
    return result;
}

INCLUDE_ASM(_ZN2hh6needle23PipelineStateTableBuildEPiP23needlePipelineInput_tag);
INCLUDE_ASM(_ZN2hh6needle16InitShaderObjectElP21needleShaderArena_tagP25needleShaderSourceRef_tag);
INCLUDE_ASM(_ZN2hh6needle17BuildShaderTablesEP26needleShaderSourceInfo_tagP22needleShaderTables_tagl);
INCLUDE_ASM(_ZN2hh6needle19PipelineArraysAllocEPlPNS0_10HandlePairEP24needlePipelineCounts_tag);
INCLUDE_ASM(_ZN2hh6needle19PipelineStateCreateElPNS0_10HandlePairEl);
INCLUDE_ASM(_ZN2hh6needle20ReleaseResourceTableEP28needleResourceRangeTable_tag);
INCLUDE_ASM(_ZN2hh6needle23ReleaseResourceTableGcmEP28needleResourceRangeTable_tag);
#ifdef NON_MATCHING
// 70/77 words differ
void hh::needle::DestroyResourceArrays(needleShaderBase *pShader)
{
    if (pShader->pChildren != 0)
    {
        u16 numChildren = pShader->flags;
        if (numChildren != 0)
        {
            for (u64 i = 0; i < numChildren; i++)
            {
                hh::needle::Resource *pChild = ((hh::needle::Resource **)pShader->pChildren)[i];
                if (pChild != nullptr)
                {
                    hh::needle::ResourceRelease(pChild);
                    ((hh::needle::Resource **)pShader->pChildren)[i] = nullptr;
                    numChildren = pShader->flags;
                }
            }
        }
    }
    u16 numSub = pShader->numSubShader;
    if (numSub != 0)
    {
        for (u64 i = 0; i < numSub; i++)
        {
            void *pSub = pShader->pSubShaders[i];
            if (pSub != nullptr)
            {
                needleReleaseRef(pSub);
                pShader->pSubShaders[i] = nullptr;
                numSub = pShader->numSubShader;
            }
        }
    }
    u16 numTables = pShader[1].kind;
    if (numTables != 0)
    {
        for (u64 i = 0; i < numTables; i++)
        {
            needleResourceRangeTable *pTable = pShader->pRangeTables[i];
            if (pTable != nullptr)
            {
                hh::needle::ReleaseResourceTable(pTable + 2);
                needleReleaseRef(pShader->pRangeTables[i]);
                pShader->pRangeTables[i] = nullptr;
                numTables = pShader[1].kind;
            }
        }
    }
    u16 numDeps = pShader->numRangeTable;
    if (numDeps != 0)
    {
        for (u64 i = 0; i < numDeps; i++)
        {
            void *pDep = pShader->pDependents[i];
            if (pDep != nullptr)
            {
                needleReleaseRef(pDep);
                pShader->pDependents[i] = nullptr;
                numDeps = pShader->numRangeTable;
            }
        }
    }
}

#else
INCLUDE_ASM(_ZN2hh6needle21DestroyResourceArraysEP20needleShaderBase_tag);
#endif

void hh::needle::CopyNameString(u8 *pDst, char const *pName)
{
    if (pName != nullptr) {
        size_t len = j_strlen_got(pName);
        size_t count = len < 255 ? len : 255;

        j_memcpy_got(pDst, pName, count);
        pDst += count;
    }
    *pDst = 0;
}

bool hh::needle::CompareKeyMod37(u64 *pLhs, u64 *pRhs)
{
    u64 lhs = *pLhs % 37;
    u64 rhs = *pRhs % 37;

    if (lhs == rhs)
    {
        return *pLhs < *pRhs;
    }
    return lhs < rhs;
}

INCLUDE_ASM(_ZN2hh6needle17SortRecord16RangeElPcPPFlPlS2_E);
INCLUDE_ASM(_ZN2hh6needle5Sort3EP21needleSortElement_tagP21needleSort3Second_tagP20needleSort3Third_tagP21needleSort3Fourth_tagPPFlPlS9_E);
INCLUDE_ASM(_ZN2hh6needle13InsertionSortEP22needleSortRecord16_tagPmPPFlmmE);
INCLUDE_ASM(_ZN2hh6needle9IntrosortEP24needleSortRecord16x4_tagPlPPFlS3_S3_E);
INCLUDE_ASM(_ZN2hh6needle9QuickSortElP21needleSort4Fourth_tagl);
INCLUDE_ASM(_ZN2hh6needle5Sort4EP18needleSortPair_tagP21needleSort4Second_tagP20needleSort4Third_tagP21needleSort4Fourth_tag);
INCLUDE_ASM(_ZN2hh6needle13IntrosortLessEP19needlePairBlock_tagPc);
INCLUDE_ASM(_ZN2hh6needle19ParseVertexElementsEP22needleVertexLayout_tagPmS3_);
INCLUDE_ASM(_ZN2hh6needle16ReleaseRefArraysEPPl);
INCLUDE_ASM(_ZN2hh6needle14ParseParamListElPNS0_10HandlePairE);
INCLUDE_ASM(_ZN2hh6needle8SortPairElP20needlePairFourth_tagl);
INCLUDE_ASM(_ZN2hh6needle12SortPairFourEP19needlePairFirst_tagP20needlePairSecond_tagP19needlePairThird_tagP20needlePairFourth_tag);
INCLUDE_ASM(_ZN2hh6needle17InsertionSortPairEP19needlePairBlock_tagPc);
INCLUDE_ASM(_ZN2hh6needle18ParseAttributeListElPNS0_10HandlePairE);
INCLUDE_ASM(_ZN2hh6needle9SortEntryElP21needleEntryFourth_tagl);
INCLUDE_ASM(_ZN2hh6needle13SortEntryFourEP20needleEntryFirst_tagP21needleEntrySecond_tagP20needleEntryThird_tagP21needleEntryFourth_tag);
INCLUDE_ASM(_ZN2hh6needle18InsertionSortEntryEP19needlePairBlock_tagPc);
INCLUDE_ASM(_ZN2hh6needle16ParseUniformListElPNS0_10HandlePairE);
INCLUDE_ASM(_ZN2hh6needle8SortItemElP20needleItemFourth_tagl);
INCLUDE_ASM(_ZN2hh6needle12SortItemFourEP19needleItemFirst_tagP20needleItemSecond_tagP19needleItemThird_tagP20needleItemFourth_tag);
INCLUDE_ASM(_ZN2hh6needle17InsertionSortItemEP19needlePairBlock_tagPc);
INCLUDE_ASM(_ZN2hh6needle16ParseTextureListElP16needleParser_tag);
INCLUDE_ASM(_ZN2hh6needle10SortRecordElP22needleRecordFourth_tagl);
INCLUDE_ASM(_ZN2hh6needle14SortRecordFourEP21needleRecordFirst_tagP22needleRecordSecond_tagP21needleRecordThird_tagP22needleRecordFourth_tag);
INCLUDE_ASM(_ZN2hh6needle19InsertionSortRecordEP19needlePairBlock_tagPc);
INCLUDE_ASM(_ZN2hh6needle16ParseSamplerListElP16needleParser_tag);
INCLUDE_ASM(_ZN2hh6needle8SortSlotElP20needleSlotFourth_tagl);
INCLUDE_ASM(_ZN2hh6needle12SortSlotFourEP19needleSlotFirst_tagP20needleSlotSecond_tagP19needleSlotThird_tagP20needleSlotFourth_tag);
INCLUDE_ASM(_ZN2hh6needle21InsertionSortBoundedAEP19needlePairBlock_tagPc);
INCLUDE_ASM(_ZN2hh6needle16ParseVaryingListElPNS0_10HandlePairE);
INCLUDE_ASM(_ZN2hh6needle10IntroSortAElP22needleSortElement3_tagl);
INCLUDE_ASM(_ZN2hh6needle17SortFourElementsAEP21needleSortElement_tagP22needleSortElement1_tagP22needleSortElement2_tagP22needleSortElement3_tag);
INCLUDE_ASM(_ZN2hh6needle21InsertionSortBoundedBEP19needlePairBlock_tagPc);
INCLUDE_ASM(_ZN2hh6needle15ParseBufferListElPNS0_10HandlePairE);
INCLUDE_ASM(_ZN2hh6needle10IntroSortBElP25needleSortElementAlt3_tagl);
INCLUDE_ASM(_ZN2hh6needle17SortFourElementsBEP24needleSortElementAlt_tagP25needleSortElementAlt1_tagP25needleSortElementAlt2_tagP25needleSortElementAlt3_tag);
INCLUDE_ASM(_ZN2hh6needle21InsertionSortBoundedCEP19needlePairBlock_tagPc);
INCLUDE_ASM(_ZN2hh6needle36ReadMaterialBinaryTableWithTexOffsetElPNS0_10HandlePairE);
INCLUDE_ASM(_ZN2hh6needle14SortPairsRangeElP24needleSortPairFourth_tagl);
INCLUDE_ASM(_ZN2hh6needle13SortPairsFourEP23needleSortPairFirst_tagP24needleSortPairSecond_tagP23needleSortPairThird_tagP24needleSortPairFourth_tag);
INCLUDE_ASM(_ZN2hh6needle18SortPairsInsertionEP19needlePairBlock_tagPc);
INCLUDE_ASM(_ZN2hh6needle25ReadMaterialBinaryTableExElPNS0_10HandlePairE);
INCLUDE_ASM(_ZN2hh6needle16SortRecordsRangeElP26needleSortRecordFourth_tagl);
INCLUDE_ASM(_ZN2hh6needle15SortRecordsFourEP25needleSortRecordFirst_tagP26needleSortRecordSecond_tagP25needleSortRecordThird_tagP26needleSortRecordFourth_tag);
INCLUDE_ASM(_ZN2hh6needle20SortRecordsInsertionEP19needlePairBlock_tagPc);
INCLUDE_ASM(_ZN2hh6needle23ReadMaterialBinaryTableElPNS0_10HandlePairE);
INCLUDE_ASM(_ZN2hh6needle16SortEntriesRangeElP25needleSortEntryFourth_tagl);
INCLUDE_ASM(_ZN2hh6needle15SortEntriesFourEP24needleSortEntryFirst_tagP25needleSortEntrySecond_tagP24needleSortEntryThird_tagP25needleSortEntryFourth_tag);
INCLUDE_ASM(_ZN2hh6needle20SortEntriesInsertionEP19needlePairBlock_tagPc);
u64 *hh::needle::ListInit(needleCommandContext *context)
{
    u64 *head = AtomicListInit((u64 *)context->unk0);
    context->pOwner = 0;
    return head;
}

void hh::needle::NoopRelease()
{
}

void hh::needle::NoopGetCommandBuffer(void *, s64)
{
}

void hh::needle::NoopBeginFrame()
{
}

void hh::needle::NoopInit()
{
}

void hh::needle::NoopTerm(s64)
{
}

INCLUDE_ASM(_ZN2hh6needle23GpuAllocatorAllocZeroedEllP22needleAllocContext_tagPml);
s64 hh::needle::GpuAllocatorGetOwner(s64 a0, s64 a1, needleAllocContextRef *a2, s64 a3)
{
    needleGpuAllocatorRef *pContext = (needleGpuAllocatorRef *)a2->pContext;

    return hh::needle::GpuAllocatorGetOwnerPtr((needleGpuAllocatorRef *)pContext->pOwner, a3);
}

INCLUDE_ASM(_ZN2hh6needle17ImplDX11SwapChainC1El);
