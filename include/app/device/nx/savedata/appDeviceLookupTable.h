#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1A0.
class appDeviceLookupTable
{
public:
    s32 m_Mode; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_pSlotA; ///< 0x10
    s64 m_pSlotB; ///< 0x18
    s64 m_pSlotC; ///< 0x20
    s64 m_pSlotD; ///< 0x28
    s64 m_pSlotE; ///< 0x30
    s64 m_pSlotF; ///< 0x38
    s64 m_pSlotG; ///< 0x40
    s64 m_pSlotH; ///< 0x48
    s64 m_pSlotI; ///< 0x50
    s64 m_pSlotJ; ///< 0x58
    s64 m_pCurA; ///< 0x60
    s64 m_pCurB; ///< 0x68
    s64 m_pCurC; ///< 0x70
    s64 m_pCurD; ///< 0x78
    s64 m_pCurE; ///< 0x80
    s64 m_pCurF; ///< 0x88
    s64 m_pCurG; ///< 0x90
    s64 m_pCurH; ///< 0x98
    s64 m_pCurI; ///< 0xA0
    s64 m_pCurJ; ///< 0xA8
    s64 m_NodeJ; ///< 0xB0
    s64 m_Flag; ///< 0xB8
    s32 m_KeyA; ///< 0xC0
    u8 m_unkc4[4]; ///< 0xC4
    s64 m_NodeA; ///< 0xC8
    s64 m_pOwner; ///< 0xD0
    s32 m_KeyB; ///< 0xD8
    u8 m_unkdc[4]; ///< 0xDC
    s64 m_NodeB; ///< 0xE0
    s64 m_pRoot; ///< 0xE8
    s32 m_KeyC; ///< 0xF0
    u8 m_unkf4[4]; ///< 0xF4
    s64 m_NodeC; ///< 0xF8
    s64 m_pAux; ///< 0x100
    s32 m_KeyD; ///< 0x108
    u8 m_unk10c[4]; ///< 0x10C
    s64 m_NodeD; ///< 0x110
    s64 m_pExtra; ///< 0x118
    s32 m_KeyE; ///< 0x120
    u8 m_unk124[4]; ///< 0x124
    s64 m_NodeE; ///< 0x128
    s64 m_pLink; ///< 0x130
    s32 m_KeyF; ///< 0x138
    u8 m_unk13c[4]; ///< 0x13C
    s64 m_NodeF; ///< 0x140
    s64 m_pSpare; ///< 0x148
    s32 m_KeyG; ///< 0x150
    u8 m_unk154[4]; ///< 0x154
    s64 m_NodeG; ///< 0x158
    s64 m_pNext; ///< 0x160
    s32 m_KeyH; ///< 0x168
    u8 m_unk16c[4]; ///< 0x16C
    s64 m_NodeH; ///< 0x170
    s64 m_pPrev; ///< 0x178
    s32 m_KeyI; ///< 0x180
    u8 m_unk184[4]; ///< 0x184
    s64 m_NodeI; ///< 0x188
    s64 m_pTail; ///< 0x190
    s32 m_Size; ///< 0x198
    u8 m_unk19c[4]; ///< 0x19C

    virtual s64 NullFunc();
    virtual s64 dtor_del();
    virtual void Reset();
    virtual s32 GetCount();
    virtual s64 GetEntry(s64 a0);
    virtual appSaveBlockEntry *FindEntry(u32 kind);
    appDeviceLookupTable();
    ~appDeviceLookupTable();
};
SIZE_ASSERT(appDeviceLookupTable, 416);
OFFSET_ASSERT(appDeviceLookupTable, m_Mode, 8);
OFFSET_ASSERT(appDeviceLookupTable, m_unkc, 12);
OFFSET_ASSERT(appDeviceLookupTable, m_pSlotA, 16);
OFFSET_ASSERT(appDeviceLookupTable, m_pSlotB, 24);
OFFSET_ASSERT(appDeviceLookupTable, m_pSlotC, 32);
OFFSET_ASSERT(appDeviceLookupTable, m_pSlotD, 40);
OFFSET_ASSERT(appDeviceLookupTable, m_pSlotE, 48);
OFFSET_ASSERT(appDeviceLookupTable, m_pSlotF, 56);
OFFSET_ASSERT(appDeviceLookupTable, m_pSlotG, 64);
OFFSET_ASSERT(appDeviceLookupTable, m_pSlotH, 72);
OFFSET_ASSERT(appDeviceLookupTable, m_pSlotI, 80);
OFFSET_ASSERT(appDeviceLookupTable, m_pSlotJ, 88);
OFFSET_ASSERT(appDeviceLookupTable, m_pCurA, 96);
OFFSET_ASSERT(appDeviceLookupTable, m_pCurB, 104);
OFFSET_ASSERT(appDeviceLookupTable, m_pCurC, 112);
OFFSET_ASSERT(appDeviceLookupTable, m_pCurD, 120);
OFFSET_ASSERT(appDeviceLookupTable, m_pCurE, 128);
OFFSET_ASSERT(appDeviceLookupTable, m_pCurF, 136);
OFFSET_ASSERT(appDeviceLookupTable, m_pCurG, 144);
OFFSET_ASSERT(appDeviceLookupTable, m_pCurH, 152);
OFFSET_ASSERT(appDeviceLookupTable, m_pCurI, 160);
OFFSET_ASSERT(appDeviceLookupTable, m_pCurJ, 168);
OFFSET_ASSERT(appDeviceLookupTable, m_NodeJ, 176);
OFFSET_ASSERT(appDeviceLookupTable, m_Flag, 184);
OFFSET_ASSERT(appDeviceLookupTable, m_KeyA, 192);
OFFSET_ASSERT(appDeviceLookupTable, m_unkc4, 196);
OFFSET_ASSERT(appDeviceLookupTable, m_NodeA, 200);
OFFSET_ASSERT(appDeviceLookupTable, m_pOwner, 208);
OFFSET_ASSERT(appDeviceLookupTable, m_KeyB, 216);
OFFSET_ASSERT(appDeviceLookupTable, m_unkdc, 220);
OFFSET_ASSERT(appDeviceLookupTable, m_NodeB, 224);
OFFSET_ASSERT(appDeviceLookupTable, m_pRoot, 232);
OFFSET_ASSERT(appDeviceLookupTable, m_KeyC, 240);
OFFSET_ASSERT(appDeviceLookupTable, m_unkf4, 244);
OFFSET_ASSERT(appDeviceLookupTable, m_NodeC, 248);
OFFSET_ASSERT(appDeviceLookupTable, m_pAux, 256);
OFFSET_ASSERT(appDeviceLookupTable, m_KeyD, 264);
OFFSET_ASSERT(appDeviceLookupTable, m_unk10c, 268);
OFFSET_ASSERT(appDeviceLookupTable, m_NodeD, 272);
OFFSET_ASSERT(appDeviceLookupTable, m_pExtra, 280);
OFFSET_ASSERT(appDeviceLookupTable, m_KeyE, 288);
OFFSET_ASSERT(appDeviceLookupTable, m_unk124, 292);
OFFSET_ASSERT(appDeviceLookupTable, m_NodeE, 296);
OFFSET_ASSERT(appDeviceLookupTable, m_pLink, 304);
OFFSET_ASSERT(appDeviceLookupTable, m_KeyF, 312);
OFFSET_ASSERT(appDeviceLookupTable, m_unk13c, 316);
OFFSET_ASSERT(appDeviceLookupTable, m_NodeF, 320);
OFFSET_ASSERT(appDeviceLookupTable, m_pSpare, 328);
OFFSET_ASSERT(appDeviceLookupTable, m_KeyG, 336);
OFFSET_ASSERT(appDeviceLookupTable, m_unk154, 340);
OFFSET_ASSERT(appDeviceLookupTable, m_NodeG, 344);
OFFSET_ASSERT(appDeviceLookupTable, m_pNext, 352);
OFFSET_ASSERT(appDeviceLookupTable, m_KeyH, 360);
OFFSET_ASSERT(appDeviceLookupTable, m_unk16c, 364);
OFFSET_ASSERT(appDeviceLookupTable, m_NodeH, 368);
OFFSET_ASSERT(appDeviceLookupTable, m_pPrev, 376);
OFFSET_ASSERT(appDeviceLookupTable, m_KeyI, 384);
OFFSET_ASSERT(appDeviceLookupTable, m_unk184, 388);
OFFSET_ASSERT(appDeviceLookupTable, m_NodeI, 392);
OFFSET_ASSERT(appDeviceLookupTable, m_pTail, 400);
OFFSET_ASSERT(appDeviceLookupTable, m_Size, 408);
OFFSET_ASSERT(appDeviceLookupTable, m_unk19c, 412);

class appSaveTableBlock
{
public:
    // layout unknown: no IDB struct
    bool Save();
    s64 Convert();
};

/// Size 0x18.
class gameDeviceSaveJob
{
public:
    s64 m_pData; ///< 0x8
    s32 m_Count; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual gameDeviceSaveJob *SetBuffer(s64 pBuffer, u64 size);
    virtual s64 GetValue();
    virtual s64 GetBlockSize();
    virtual bool Process();
    virtual bool Save();
    virtual s64 Convert();
};
SIZE_ASSERT(gameDeviceSaveJob, 24);
OFFSET_ASSERT(gameDeviceSaveJob, m_pData, 8);
OFFSET_ASSERT(gameDeviceSaveJob, m_Count, 16);
OFFSET_ASSERT(gameDeviceSaveJob, m_unk14, 20);
