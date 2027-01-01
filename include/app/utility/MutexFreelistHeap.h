#pragma once

#include "types.h"
#include "forward.h"

class HeapBase
{
public:
    // layout unknown: no IDB struct
    static s64 IsReady();
    void SetCheckOnFree(char bEnable);
    void SetFillOnAlloc(char bEnable);
    void SetFillOnFree(char bEnable);
    static s64 GetFailValue();
    void OnReset();
};

/// Size 0x8.
class MutexFreelistHeap
{
public:
    virtual const char *GetName();
    virtual ~MutexFreelistHeap();
    virtual s64 alloc(u64 a0, s32 a1);
    virtual s64 allocTail(u64 a0, s32 a1);
    virtual void free(void *pBlock);
    virtual s64 getTypeName();
    virtual bool contains(u64 a0);
    virtual s64 getBlockSize(s64 a0);
    virtual s64 getInfo(void *a0);
    virtual s64 getStats(s64 a0);
    virtual s64 getBufferStart();
    virtual s64 getBufferEnd();
    virtual s64 getAllocCount();
    virtual s64 getAllocCallCount();
    virtual s64 IsReady();
    virtual void OnInit();
    virtual bool verifyBlock(void *pBlock);
    virtual s64 SetCheckOnFree(char a0);
    virtual s64 SetFillOnAlloc(char a0);
    virtual s64 SetFillOnFree(char a0);
    virtual void OnStop();
    virtual s64 forEachFreeBlock();
    virtual s64 GetFreeSize();
    virtual s64 GetFailValue();
    virtual s64 isThreadSafe();
    virtual s64 lock();
    virtual s64 unlock();
    virtual s64 IsVerifying();
    virtual s64 OnReset();
};
SIZE_ASSERT(MutexFreelistHeap, 8);

/// Size 0x30.
typedef struct nxOsHeapConfig_tag
{
    u8 unk0[40]; ///< 0x0
    s64 size; ///< 0x28
} nxOsHeapConfig;
SIZE_ASSERT(nxOsHeapConfig, 48);
OFFSET_ASSERT(nxOsHeapConfig, unk0, 0);
OFFSET_ASSERT(nxOsHeapConfig, size, 40);

/// Size 0x18.
typedef struct nxOsHeapPair_tag
{
    s64 pAllocator; ///< 0x0
    s64 pHeap; ///< 0x8
    s64 pLink; ///< 0x10
} nxOsHeapPair;
SIZE_ASSERT(nxOsHeapPair, 24);
OFFSET_ASSERT(nxOsHeapPair, pAllocator, 0);
OFFSET_ASSERT(nxOsHeapPair, pHeap, 8);
OFFSET_ASSERT(nxOsHeapPair, pLink, 16);

/// Size 0x1A0.
typedef struct nxOsHeapRegistry_tag
{
    utlHeapRegistryNode *pEntries; ///< 0x0
    s64 entryCount; ///< 0x8
    u8 unk10[144]; ///< 0x10
    s64 pHeapList; ///< 0xA0
    u8 unka8[128]; ///< 0xA8
    s64 unk128; ///< 0x128
    s64 unk130; ///< 0x130
    s64 unk138; ///< 0x138
    s64 unk140; ///< 0x140
    s64 unk148; ///< 0x148
    s64 unk150; ///< 0x150
    s64 unk158; ///< 0x158
    u8 unk160[4]; ///< 0x160
    s32 unk164; ///< 0x164
    u8 unk168[4]; ///< 0x168
    s32 unk16c; ///< 0x16C
    u8 unk170; ///< 0x170
    u8 unk171[39]; ///< 0x171
    nxOsHeapPair *pPair; ///< 0x198
} nxOsHeapRegistry;
SIZE_ASSERT(nxOsHeapRegistry, 416);
OFFSET_ASSERT(nxOsHeapRegistry, pEntries, 0);
OFFSET_ASSERT(nxOsHeapRegistry, entryCount, 8);
OFFSET_ASSERT(nxOsHeapRegistry, unk10, 16);
OFFSET_ASSERT(nxOsHeapRegistry, pHeapList, 160);
OFFSET_ASSERT(nxOsHeapRegistry, unka8, 168);
OFFSET_ASSERT(nxOsHeapRegistry, unk128, 296);
OFFSET_ASSERT(nxOsHeapRegistry, unk130, 304);
OFFSET_ASSERT(nxOsHeapRegistry, unk138, 312);
OFFSET_ASSERT(nxOsHeapRegistry, unk140, 320);
OFFSET_ASSERT(nxOsHeapRegistry, unk148, 328);
OFFSET_ASSERT(nxOsHeapRegistry, unk150, 336);
OFFSET_ASSERT(nxOsHeapRegistry, unk158, 344);
OFFSET_ASSERT(nxOsHeapRegistry, unk160, 352);
OFFSET_ASSERT(nxOsHeapRegistry, unk164, 356);
OFFSET_ASSERT(nxOsHeapRegistry, unk168, 360);
OFFSET_ASSERT(nxOsHeapRegistry, unk16c, 364);
OFFSET_ASSERT(nxOsHeapRegistry, unk170, 368);
OFFSET_ASSERT(nxOsHeapRegistry, unk171, 369);
OFFSET_ASSERT(nxOsHeapRegistry, pPair, 408);

/// Size 0xD8.
typedef struct utlCrtFreelistHeap_tag
{
    s64 vtable; ///< 0x0
    u8 unk8[144]; ///< 0x8
    s64 unk98; ///< 0x98
    s64 unka0; ///< 0xA0
    u8 unka8[8]; ///< 0xA8
    s64 unkb0; ///< 0xB0
    s64 unkb8; ///< 0xB8
    u8 unkc0[16]; ///< 0xC0
    u8 unkd0; ///< 0xD0
    u8 unkd1[7]; ///< 0xD1
} utlCrtFreelistHeap;
SIZE_ASSERT(utlCrtFreelistHeap, 216);
OFFSET_ASSERT(utlCrtFreelistHeap, vtable, 0);
OFFSET_ASSERT(utlCrtFreelistHeap, unk8, 8);
OFFSET_ASSERT(utlCrtFreelistHeap, unk98, 152);
OFFSET_ASSERT(utlCrtFreelistHeap, unka0, 160);
OFFSET_ASSERT(utlCrtFreelistHeap, unka8, 168);
OFFSET_ASSERT(utlCrtFreelistHeap, unkb0, 176);
OFFSET_ASSERT(utlCrtFreelistHeap, unkb8, 184);
OFFSET_ASSERT(utlCrtFreelistHeap, unkc0, 192);
OFFSET_ASSERT(utlCrtFreelistHeap, unkd0, 208);
OFFSET_ASSERT(utlCrtFreelistHeap, unkd1, 209);

/// Size 0xC8.
typedef struct utlFreelistHeapCallCount_tag
{
    u8 unk0[196]; ///< 0x0
    s32 callCount; ///< 0xC4
} utlFreelistHeapCallCount;
SIZE_ASSERT(utlFreelistHeapCallCount, 200);
OFFSET_ASSERT(utlFreelistHeapCallCount, unk0, 0);
OFFSET_ASSERT(utlFreelistHeapCallCount, callCount, 196);

/// Size 0x98.
typedef struct utlFreelistHeapEnd_tag
{
    u8 unk0[144]; ///< 0x0
    s64 pEnd; ///< 0x90
} utlFreelistHeapEnd;
SIZE_ASSERT(utlFreelistHeapEnd, 152);
OFFSET_ASSERT(utlFreelistHeapEnd, unk0, 0);
OFFSET_ASSERT(utlFreelistHeapEnd, pEnd, 144);

/// Size 0x90.
typedef struct utlFreelistHeapStart_tag
{
    u8 unk0[136]; ///< 0x0
    s64 pStart; ///< 0x88
} utlFreelistHeapStart;
SIZE_ASSERT(utlFreelistHeapStart, 144);
OFFSET_ASSERT(utlFreelistHeapStart, unk0, 0);
OFFSET_ASSERT(utlFreelistHeapStart, pStart, 136);

/// Size 0x20.
typedef struct utlHeapRegistryNodeEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} utlHeapRegistryNodeEntry;
SIZE_ASSERT(utlHeapRegistryNodeEntry, 32);
OFFSET_ASSERT(utlHeapRegistryNodeEntry, unk0, 0);
OFFSET_ASSERT(utlHeapRegistryNodeEntry, unk18, 24);

/// Size 0x8.
typedef struct utlHeapRegistryNodeLink_tag
{
    utlHeapRegistryNodeEntry *unk0; ///< 0x0
} utlHeapRegistryNodeLink;
SIZE_ASSERT(utlHeapRegistryNodeLink, 8);
OFFSET_ASSERT(utlHeapRegistryNodeLink, unk0, 0);

/// Size 0x20.
typedef struct utlHeapRegistryNode_tag
{
    s32 unk0; ///< 0x0
    u8 unk4[20]; ///< 0x4
    utlHeapRegistryNodeLink *unk18; ///< 0x18
} utlHeapRegistryNode;
SIZE_ASSERT(utlHeapRegistryNode, 32);
OFFSET_ASSERT(utlHeapRegistryNode, unk0, 0);
OFFSET_ASSERT(utlHeapRegistryNode, unk4, 4);
OFFSET_ASSERT(utlHeapRegistryNode, unk18, 24);

/// Size 0x30.
typedef struct utlStream_tag
{
    s64 pBuf; ///< 0x0
    s64 pEnd; ///< 0x8
    s64 pCur; ///< 0x10
    s64 pRead; ///< 0x18
    s64 pWrite; ///< 0x20
    s64 bufSize; ///< 0x28
} utlStream;
SIZE_ASSERT(utlStream, 48);
OFFSET_ASSERT(utlStream, pBuf, 0);
OFFSET_ASSERT(utlStream, pEnd, 8);
OFFSET_ASSERT(utlStream, pCur, 16);
OFFSET_ASSERT(utlStream, pRead, 24);
OFFSET_ASSERT(utlStream, pWrite, 32);
OFFSET_ASSERT(utlStream, bufSize, 40);

extern "C" {
s64 nxOsHeapCreateMain(nxOsHeapRegistry *a0, nxOsHeapConfig *a1);
s64 nxOsHeapInitCrt(s64 a1);
void utlStreamInit(utlStream *a0);
extern void *nxOsCrtHeapRegistry HIDDEN;
extern utlCrtFreelistHeap nxOsCrtFreelistHeap HIDDEN;
extern void *nxOsCrtHeapResult HIDDEN;
}
