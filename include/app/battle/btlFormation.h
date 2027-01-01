#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

/// Size 0x10.
typedef struct btlFormationSlotState_tag
{
    s64 slotId; ///< 0x0
    u8 isActive; ///< 0x8
    u8 unk9[7]; ///< 0x9
} btlFormationSlotState;
SIZE_ASSERT(btlFormationSlotState, 16);
OFFSET_ASSERT(btlFormationSlotState, slotId, 0);
OFFSET_ASSERT(btlFormationSlotState, isActive, 8);
OFFSET_ASSERT(btlFormationSlotState, unk9, 9);

namespace btl { 
/// Size 0x15C20.
class Formation : public gfw::MemObject
{
public:
    struct Type;
    u8 field_8; ///< 0x8
    u8 m_unk9[2]; ///< 0x9
    u8 field_b; ///< 0xB
    u8 m_unkc[4]; ///< 0xC
    u8 field_10[89088]; ///< 0x10
    btlFormationSlotState field_15c10; ///< 0x15C10

    virtual ~Formation();
    Formation();
    void Reset();
    void Load(char const*a0);
    static s32 GetScaleType(f32 radius, f32 top);
    static s32 GetScaleTypeByTop(f32 top);
    s64 CreateDefaultPlayerData(gfw::ObjectList<btl::FormationData>&a0, btl::Package *a1, btl::Formation::Type a2, u32 a3);
    void CreateDefaultEnemyData(gfw::ObjectList<btl::FormationData>&a0, btl::Package *a1, btl::Formation::Type a2, u32 a3);
    s32 Recalculation(btl::Package *a0, btl::Formation::Type a1, char a2);
    btlFormationUnit *GetUnusedPlayerFormationUnit(s32 *pOutIndex);
};
}
SIZE_ASSERT(btl::Formation, 89120);
OFFSET_ASSERT(btl::Formation, field_8, 8);
OFFSET_ASSERT(btl::Formation, m_unk9, 9);
OFFSET_ASSERT(btl::Formation, field_b, 11);
OFFSET_ASSERT(btl::Formation, m_unkc, 12);
OFFSET_ASSERT(btl::Formation, field_10, 16);
OFFSET_ASSERT(btl::Formation, field_15c10, 89104);

/// Size 0x20.
class btlBossActorList : public gfw::MemObject
{
public:
    btlBossActorNode_tag *m_pHead; ///< 0x8
    btlBossActorNode_tag *m_pTail; ///< 0x10
    s32 m_Count; ///< 0x18
    u8 unk1c[4]; ///< 0x1C

    virtual ~btlBossActorList();
    virtual s64 CreateNode(s64 a0, s64 a3, s64 a4);
    virtual void DestroyNode(btlBossActorNode *a0);
};
SIZE_ASSERT(btlBossActorList, 32);
OFFSET_ASSERT(btlBossActorList, m_pHead, 8);
OFFSET_ASSERT(btlBossActorList, m_pTail, 16);
OFFSET_ASSERT(btlBossActorList, m_Count, 24);
OFFSET_ASSERT(btlBossActorList, unk1c, 28);

/// Size 0x18.
struct btlBossActorNode_tag
{
    btlBossActorNode_tag *pNext; ///< 0x0
    s64 pUnit; ///< 0x8
    s64 pFormation; ///< 0x10
};
SIZE_ASSERT(btlBossActorNode_tag, 24);
OFFSET_ASSERT(btlBossActorNode_tag, pNext, 0);
OFFSET_ASSERT(btlBossActorNode_tag, pUnit, 8);
OFFSET_ASSERT(btlBossActorNode_tag, pFormation, 16);

/// Size 0x28.
typedef struct btlCameraShake_tag
{
    s64 unk0; ///< 0x0
    u8 pState[8]; ///< 0x8
    f32 duration; ///< 0x10
    f32 elapsedTime; ///< 0x14
    f32 startValue; ///< 0x18
    f32 currValue; ///< 0x1C
    f32 amplitude; ///< 0x20
    f32 deltaValue; ///< 0x24
} btlCameraShake;
SIZE_ASSERT(btlCameraShake, 40);
OFFSET_ASSERT(btlCameraShake, unk0, 0);
OFFSET_ASSERT(btlCameraShake, pState, 8);
OFFSET_ASSERT(btlCameraShake, duration, 16);
OFFSET_ASSERT(btlCameraShake, elapsedTime, 20);
OFFSET_ASSERT(btlCameraShake, startValue, 24);
OFFSET_ASSERT(btlCameraShake, currValue, 28);
OFFSET_ASSERT(btlCameraShake, amplitude, 32);
OFFSET_ASSERT(btlCameraShake, deltaValue, 36);

/// Size 0x15C18.
typedef struct btlDebugFormationWork_tag
{
    u8 unk0[8]; ///< 0x0
    u8 isActive; ///< 0x8
    u8 unk9[89095]; ///< 0x9
    s32 formationType; ///< 0x15C10
    s32 formationMode; ///< 0x15C14
} btlDebugFormationWork;
SIZE_ASSERT(btlDebugFormationWork, 89112);
OFFSET_ASSERT(btlDebugFormationWork, unk0, 0);
OFFSET_ASSERT(btlDebugFormationWork, isActive, 8);
OFFSET_ASSERT(btlDebugFormationWork, unk9, 9);
OFFSET_ASSERT(btlDebugFormationWork, formationType, 89104);
OFFSET_ASSERT(btlDebugFormationWork, formationMode, 89108);

/// Size 0x15C18.
typedef struct btlFormationData_tag
{
    u8 unk0[8]; ///< 0x0
    u8 isReady; ///< 0x8
    u8 unk9[89099]; ///< 0x9
    s32 state; ///< 0x15C14
} btlFormationData;
SIZE_ASSERT(btlFormationData, 89112);
OFFSET_ASSERT(btlFormationData, unk0, 0);
OFFSET_ASSERT(btlFormationData, isReady, 8);
OFFSET_ASSERT(btlFormationData, unk9, 9);
OFFSET_ASSERT(btlFormationData, state, 89108);

/// Size 0x10.
typedef struct btlFormationEncountRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pListEntry; ///< 0x8
} btlFormationEncountRef;
SIZE_ASSERT(btlFormationEncountRef, 16);
OFFSET_ASSERT(btlFormationEncountRef, unk0, 0);
OFFSET_ASSERT(btlFormationEncountRef, pListEntry, 8);

/// Size 0x10.
typedef struct btlFormationFlags_tag
{
    s32 valueA; ///< 0x0
    s32 valueB; ///< 0x4
    u8 enabled; ///< 0x8
    u8 unk9[7]; ///< 0x9
} btlFormationFlags;
SIZE_ASSERT(btlFormationFlags, 16);
OFFSET_ASSERT(btlFormationFlags, valueA, 0);
OFFSET_ASSERT(btlFormationFlags, valueB, 4);
OFFSET_ASSERT(btlFormationFlags, enabled, 8);
OFFSET_ASSERT(btlFormationFlags, unk9, 9);

/// Size 0x10.
typedef struct btlFormationList_tag
{
    s64 pVtbl; ///< 0x0
    s64 pHead; ///< 0x8
} btlFormationList;
SIZE_ASSERT(btlFormationList, 16);
OFFSET_ASSERT(btlFormationList, pVtbl, 0);
OFFSET_ASSERT(btlFormationList, pHead, 8);

/// Size 0x1C8.
typedef struct btlFormationPack_tag
{
    u8 isEnabled; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    s16 modelId; ///< 0xC
    u8 unke[2]; ///< 0xE
    f32 scaleX; ///< 0x10
    f32 scaleY; ///< 0x14
    u8 hasShadow; ///< 0x18
    u8 unk19[3]; ///< 0x19
    u8 isHidden; ///< 0x1C
    u8 unk1d[3]; ///< 0x1D
    f32 offsetX; ///< 0x20
    f32 offsetY; ///< 0x24
    s16 actionId; ///< 0x28
    u8 unk2a[2]; ///< 0x2A
    f32 rotX; ///< 0x2C
    f32 rotY; ///< 0x30
    u8 isLocked; ///< 0x34
    u8 unk35[3]; ///< 0x35
    u8 isFixed; ///< 0x38
    u8 unk39[3]; ///< 0x39
    f32 speedX; ///< 0x3C
    f32 speedY; ///< 0x40
    s16 effectId; ///< 0x44
    u8 unk46[2]; ///< 0x46
    f32 fadeIn; ///< 0x48
    f32 fadeOut; ///< 0x4C
    u8 isVisible; ///< 0x50
    u8 unk51[3]; ///< 0x51
    u8 isBlocked; ///< 0x54
    u8 unk55[3]; ///< 0x55
    f32 hitRadius; ///< 0x58
    f32 hitHeight; ///< 0x5C
    s16 motionId; ///< 0x60
    u8 unk62[2]; ///< 0x62
    f32 camX; ///< 0x64
    f32 camY; ///< 0x68
    u8 isFlipped; ///< 0x6C
    u8 unk6d[3]; ///< 0x6D
    u8 isMirror; ///< 0x70
    u8 unk71[3]; ///< 0x71
    f32 windowX; ///< 0x74
    f32 windowY; ///< 0x78
    s16 voiceId; ///< 0x7C
    u8 unk7e[2]; ///< 0x7E
    f32 waitTime; ///< 0x80
    f32 holdTime; ///< 0x84
    u8 isAuto; ///< 0x88
    u8 unk89[3]; ///< 0x89
    u8 isLoop; ///< 0x8C
    u8 unk8d[3]; ///< 0x8D
    f32 spawnX; ///< 0x90
    f32 spawnY; ///< 0x94
    s16 soundId; ///< 0x98
    u8 unk9a[2]; ///< 0x9A
    f32 moveX; ///< 0x9C
    f32 moveY; ///< 0xA0
    u8 isSkip; ///< 0xA4
    u8 unka5[3]; ///< 0xA5
    u8 isTarget; ///< 0xA8
    u8 unka9[3]; ///< 0xA9
    f32 aimX; ///< 0xAC
    f32 aimY; ///< 0xB0
    s16 cutId; ///< 0xB4
    u8 unkb6[2]; ///< 0xB6
    f32 zoomX; ///< 0xB8
    f32 zoomY; ///< 0xBC
    u8 isPriority; ///< 0xC0
    u8 unkc1[3]; ///< 0xC1
    u8 isGuard; ///< 0xC4
    u8 unkc5[3]; ///< 0xC5
    f32 dropX; ///< 0xC8
    f32 dropY; ///< 0xCC
    s16 battleId; ///< 0xD0
    u8 unkd2[2]; ///< 0xD2
    f32 hpRate; ///< 0xD4
    f32 spRate; ///< 0xD8
    u8 isEscape; ///< 0xDC
    u8 unkdd[3]; ///< 0xDD
    u8 isDead; ///< 0xE0
    u8 unke1[3]; ///< 0xE1
    f32 gaugeX; ///< 0xE4
    f32 gaugeY; ///< 0xE8
    s16 rowId; ///< 0xEC
    u8 unkee[2]; ///< 0xEE
    f32 turnTime; ///< 0xF0
    f32 endDelay; ///< 0xF4
    u8 isCounter; ///< 0xF8
    u8 unkf9[7]; ///< 0xF9
    f32 weight; ///< 0x100
    f32 mass; ///< 0x104
    f32 drag; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    f32 lift; ///< 0x110
    f32 bounce; ///< 0x114
    f32 friction; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    f32 rangeNear; ///< 0x120
    f32 rangeFar; ///< 0x124
    u8 unk128[8]; ///< 0x128
    f32 areaX; ///< 0x130
    f32 areaY; ///< 0x134
    f32 areaZ; ///< 0x138
    u8 unk13c[4]; ///< 0x13C
    f32 tiltX; ///< 0x140
    f32 tiltY; ///< 0x144
    f32 tiltZ; ///< 0x148
    u8 unk14c[4]; ///< 0x14C
    f32 lookX; ///< 0x150
    f32 lookY; ///< 0x154
    u8 unk158[8]; ///< 0x158
    f32 vecX; ///< 0x160
    f32 vecY; ///< 0x164
    f32 vecZ; ///< 0x168
    u8 unk16c[4]; ///< 0x16C
    f32 accX; ///< 0x170
    f32 accY; ///< 0x174
    f32 accZ; ///< 0x178
    u8 unk17c[4]; ///< 0x17C
    f32 normX; ///< 0x180
    f32 normY; ///< 0x184
    u8 unk188[8]; ///< 0x188
    f32 hitX; ///< 0x190
    f32 hitY; ///< 0x194
    f32 hitZ; ///< 0x198
    u8 unk19c[4]; ///< 0x19C
    f32 exitX; ///< 0x1A0
    f32 exitY; ///< 0x1A4
    f32 exitZ; ///< 0x1A8
    u8 unk1ac[4]; ///< 0x1AC
    f32 farX; ///< 0x1B0
    f32 farY; ///< 0x1B4
    u8 unk1b8[8]; ///< 0x1B8
    s16 slotId; ///< 0x1C0
    s16 slotNum; ///< 0x1C2
    s16 groupId; ///< 0x1C4
    s16 groupNum; ///< 0x1C6
} btlFormationPack;
SIZE_ASSERT(btlFormationPack, 456);
OFFSET_ASSERT(btlFormationPack, isEnabled, 0);
OFFSET_ASSERT(btlFormationPack, unk1, 1);
OFFSET_ASSERT(btlFormationPack, posX, 4);
OFFSET_ASSERT(btlFormationPack, posY, 8);
OFFSET_ASSERT(btlFormationPack, modelId, 12);
OFFSET_ASSERT(btlFormationPack, unke, 14);
OFFSET_ASSERT(btlFormationPack, scaleX, 16);
OFFSET_ASSERT(btlFormationPack, scaleY, 20);
OFFSET_ASSERT(btlFormationPack, hasShadow, 24);
OFFSET_ASSERT(btlFormationPack, unk19, 25);
OFFSET_ASSERT(btlFormationPack, isHidden, 28);
OFFSET_ASSERT(btlFormationPack, unk1d, 29);
OFFSET_ASSERT(btlFormationPack, offsetX, 32);
OFFSET_ASSERT(btlFormationPack, offsetY, 36);
OFFSET_ASSERT(btlFormationPack, actionId, 40);
OFFSET_ASSERT(btlFormationPack, unk2a, 42);
OFFSET_ASSERT(btlFormationPack, rotX, 44);
OFFSET_ASSERT(btlFormationPack, rotY, 48);
OFFSET_ASSERT(btlFormationPack, isLocked, 52);
OFFSET_ASSERT(btlFormationPack, unk35, 53);
OFFSET_ASSERT(btlFormationPack, isFixed, 56);
OFFSET_ASSERT(btlFormationPack, unk39, 57);
OFFSET_ASSERT(btlFormationPack, speedX, 60);
OFFSET_ASSERT(btlFormationPack, speedY, 64);
OFFSET_ASSERT(btlFormationPack, effectId, 68);
OFFSET_ASSERT(btlFormationPack, unk46, 70);
OFFSET_ASSERT(btlFormationPack, fadeIn, 72);
OFFSET_ASSERT(btlFormationPack, fadeOut, 76);
OFFSET_ASSERT(btlFormationPack, isVisible, 80);
OFFSET_ASSERT(btlFormationPack, unk51, 81);
OFFSET_ASSERT(btlFormationPack, isBlocked, 84);
OFFSET_ASSERT(btlFormationPack, unk55, 85);
OFFSET_ASSERT(btlFormationPack, hitRadius, 88);
OFFSET_ASSERT(btlFormationPack, hitHeight, 92);
OFFSET_ASSERT(btlFormationPack, motionId, 96);
OFFSET_ASSERT(btlFormationPack, unk62, 98);
OFFSET_ASSERT(btlFormationPack, camX, 100);
OFFSET_ASSERT(btlFormationPack, camY, 104);
OFFSET_ASSERT(btlFormationPack, isFlipped, 108);
OFFSET_ASSERT(btlFormationPack, unk6d, 109);
OFFSET_ASSERT(btlFormationPack, isMirror, 112);
OFFSET_ASSERT(btlFormationPack, unk71, 113);
OFFSET_ASSERT(btlFormationPack, windowX, 116);
OFFSET_ASSERT(btlFormationPack, windowY, 120);
OFFSET_ASSERT(btlFormationPack, voiceId, 124);
OFFSET_ASSERT(btlFormationPack, unk7e, 126);
OFFSET_ASSERT(btlFormationPack, waitTime, 128);
OFFSET_ASSERT(btlFormationPack, holdTime, 132);
OFFSET_ASSERT(btlFormationPack, isAuto, 136);
OFFSET_ASSERT(btlFormationPack, unk89, 137);
OFFSET_ASSERT(btlFormationPack, isLoop, 140);
OFFSET_ASSERT(btlFormationPack, unk8d, 141);
OFFSET_ASSERT(btlFormationPack, spawnX, 144);
OFFSET_ASSERT(btlFormationPack, spawnY, 148);
OFFSET_ASSERT(btlFormationPack, soundId, 152);
OFFSET_ASSERT(btlFormationPack, unk9a, 154);
OFFSET_ASSERT(btlFormationPack, moveX, 156);
OFFSET_ASSERT(btlFormationPack, moveY, 160);
OFFSET_ASSERT(btlFormationPack, isSkip, 164);
OFFSET_ASSERT(btlFormationPack, unka5, 165);
OFFSET_ASSERT(btlFormationPack, isTarget, 168);
OFFSET_ASSERT(btlFormationPack, unka9, 169);
OFFSET_ASSERT(btlFormationPack, aimX, 172);
OFFSET_ASSERT(btlFormationPack, aimY, 176);
OFFSET_ASSERT(btlFormationPack, cutId, 180);
OFFSET_ASSERT(btlFormationPack, unkb6, 182);
OFFSET_ASSERT(btlFormationPack, zoomX, 184);
OFFSET_ASSERT(btlFormationPack, zoomY, 188);
OFFSET_ASSERT(btlFormationPack, isPriority, 192);
OFFSET_ASSERT(btlFormationPack, unkc1, 193);
OFFSET_ASSERT(btlFormationPack, isGuard, 196);
OFFSET_ASSERT(btlFormationPack, unkc5, 197);
OFFSET_ASSERT(btlFormationPack, dropX, 200);
OFFSET_ASSERT(btlFormationPack, dropY, 204);
OFFSET_ASSERT(btlFormationPack, battleId, 208);
OFFSET_ASSERT(btlFormationPack, unkd2, 210);
OFFSET_ASSERT(btlFormationPack, hpRate, 212);
OFFSET_ASSERT(btlFormationPack, spRate, 216);
OFFSET_ASSERT(btlFormationPack, isEscape, 220);
OFFSET_ASSERT(btlFormationPack, unkdd, 221);
OFFSET_ASSERT(btlFormationPack, isDead, 224);
OFFSET_ASSERT(btlFormationPack, unke1, 225);
OFFSET_ASSERT(btlFormationPack, gaugeX, 228);
OFFSET_ASSERT(btlFormationPack, gaugeY, 232);
OFFSET_ASSERT(btlFormationPack, rowId, 236);
OFFSET_ASSERT(btlFormationPack, unkee, 238);
OFFSET_ASSERT(btlFormationPack, turnTime, 240);
OFFSET_ASSERT(btlFormationPack, endDelay, 244);
OFFSET_ASSERT(btlFormationPack, isCounter, 248);
OFFSET_ASSERT(btlFormationPack, unkf9, 249);
OFFSET_ASSERT(btlFormationPack, weight, 256);
OFFSET_ASSERT(btlFormationPack, mass, 260);
OFFSET_ASSERT(btlFormationPack, drag, 264);
OFFSET_ASSERT(btlFormationPack, unk10c, 268);
OFFSET_ASSERT(btlFormationPack, lift, 272);
OFFSET_ASSERT(btlFormationPack, bounce, 276);
OFFSET_ASSERT(btlFormationPack, friction, 280);
OFFSET_ASSERT(btlFormationPack, unk11c, 284);
OFFSET_ASSERT(btlFormationPack, rangeNear, 288);
OFFSET_ASSERT(btlFormationPack, rangeFar, 292);
OFFSET_ASSERT(btlFormationPack, unk128, 296);
OFFSET_ASSERT(btlFormationPack, areaX, 304);
OFFSET_ASSERT(btlFormationPack, areaY, 308);
OFFSET_ASSERT(btlFormationPack, areaZ, 312);
OFFSET_ASSERT(btlFormationPack, unk13c, 316);
OFFSET_ASSERT(btlFormationPack, tiltX, 320);
OFFSET_ASSERT(btlFormationPack, tiltY, 324);
OFFSET_ASSERT(btlFormationPack, tiltZ, 328);
OFFSET_ASSERT(btlFormationPack, unk14c, 332);
OFFSET_ASSERT(btlFormationPack, lookX, 336);
OFFSET_ASSERT(btlFormationPack, lookY, 340);
OFFSET_ASSERT(btlFormationPack, unk158, 344);
OFFSET_ASSERT(btlFormationPack, vecX, 352);
OFFSET_ASSERT(btlFormationPack, vecY, 356);
OFFSET_ASSERT(btlFormationPack, vecZ, 360);
OFFSET_ASSERT(btlFormationPack, unk16c, 364);
OFFSET_ASSERT(btlFormationPack, accX, 368);
OFFSET_ASSERT(btlFormationPack, accY, 372);
OFFSET_ASSERT(btlFormationPack, accZ, 376);
OFFSET_ASSERT(btlFormationPack, unk17c, 380);
OFFSET_ASSERT(btlFormationPack, normX, 384);
OFFSET_ASSERT(btlFormationPack, normY, 388);
OFFSET_ASSERT(btlFormationPack, unk188, 392);
OFFSET_ASSERT(btlFormationPack, hitX, 400);
OFFSET_ASSERT(btlFormationPack, hitY, 404);
OFFSET_ASSERT(btlFormationPack, hitZ, 408);
OFFSET_ASSERT(btlFormationPack, unk19c, 412);
OFFSET_ASSERT(btlFormationPack, exitX, 416);
OFFSET_ASSERT(btlFormationPack, exitY, 420);
OFFSET_ASSERT(btlFormationPack, exitZ, 424);
OFFSET_ASSERT(btlFormationPack, unk1ac, 428);
OFFSET_ASSERT(btlFormationPack, farX, 432);
OFFSET_ASSERT(btlFormationPack, farY, 436);
OFFSET_ASSERT(btlFormationPack, unk1b8, 440);
OFFSET_ASSERT(btlFormationPack, slotId, 448);
OFFSET_ASSERT(btlFormationPack, slotNum, 450);
OFFSET_ASSERT(btlFormationPack, groupId, 452);
OFFSET_ASSERT(btlFormationPack, groupNum, 454);

/// Size 0x15C20.
typedef struct btlFormationLoadedTable_tag
{
    u8 unk0[8]; ///< 0x0
    u8 isLoaded; ///< 0x8
    u8 unk9[7]; ///< 0x9
    btlFormationPack formationPack; ///< 0x10
    u8 unk1d8[88632]; ///< 0x1D8
    s64 loadedIdx; ///< 0x15C10
    u8 isDirty; ///< 0x15C18
    u8 unk15c19[7]; ///< 0x15C19
} btlFormationLoadedTable;
SIZE_ASSERT(btlFormationLoadedTable, 89120);
OFFSET_ASSERT(btlFormationLoadedTable, unk0, 0);
OFFSET_ASSERT(btlFormationLoadedTable, isLoaded, 8);
OFFSET_ASSERT(btlFormationLoadedTable, unk9, 9);
OFFSET_ASSERT(btlFormationLoadedTable, formationPack, 16);
OFFSET_ASSERT(btlFormationLoadedTable, unk1d8, 472);
OFFSET_ASSERT(btlFormationLoadedTable, loadedIdx, 89104);
OFFSET_ASSERT(btlFormationLoadedTable, isDirty, 89112);
OFFSET_ASSERT(btlFormationLoadedTable, unk15c19, 89113);

/// Size 0x990.
typedef struct btlFormationPackage_tag
{
    u8 unk0[2432]; ///< 0x0
    s64 pListHead; ///< 0x980
    s64 pRef; ///< 0x988
} btlFormationPackage;
SIZE_ASSERT(btlFormationPackage, 2448);
OFFSET_ASSERT(btlFormationPackage, unk0, 0);
OFFSET_ASSERT(btlFormationPackage, pListHead, 2432);
OFFSET_ASSERT(btlFormationPackage, pRef, 2440);

/// Size 0x15C18.
typedef struct btlFormationSetup_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[89100]; ///< 0x8
    s32 formationState; ///< 0x15C14
} btlFormationSetup;
SIZE_ASSERT(btlFormationSetup, 89112);
OFFSET_ASSERT(btlFormationSetup, pVtbl, 0);
OFFSET_ASSERT(btlFormationSetup, unk8, 8);
OFFSET_ASSERT(btlFormationSetup, formationState, 89108);

/// Size 0x1C.
typedef struct btlFormationUnit_tag
{
    u8 isActive; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 posX; ///< 0x4
    f32 posZ; ///< 0x8
    u8 unkC[12]; ///< 0xC
    u8 flags; ///< 0x18
    u8 unk19[3]; ///< 0x19
} btlFormationUnit;
SIZE_ASSERT(btlFormationUnit, 28);
OFFSET_ASSERT(btlFormationUnit, isActive, 0);
OFFSET_ASSERT(btlFormationUnit, unk1, 1);
OFFSET_ASSERT(btlFormationUnit, posX, 4);
OFFSET_ASSERT(btlFormationUnit, posZ, 8);
OFFSET_ASSERT(btlFormationUnit, unkC, 12);
OFFSET_ASSERT(btlFormationUnit, flags, 24);
OFFSET_ASSERT(btlFormationUnit, unk19, 25);

extern "C" {
void btlFormationInit(void *pWork, char *pPath);
void btlFormationCalcEncountPos(btlFormationData *a0, btl::Package *a1, btlFormationEncountRef *a2, s32 a4, s32 a5, s16 a6, s32 a7, long double Aspect, f64 a9, f64 a10, f64 a11, f64 a12, f32 a13, f32 a14);
s32 btlFormationGetEnemyCameraData(btlFormationFlags *a0, u32 *a1, u32 *a2, u32 *a3, u32 *a4, s32 a5, s32 a6, u32 a7);
s64 btlFormationGetAvoidanceRank(s64 a0, btl::Package *a1, s32 a2, u32 a3);
s64 btlFormationClearEscapeFlag(btlFormationData *a0, u16 a1, u32 a2);
s32 btlFormationGetCameraData(btlDebugFormationWork *a0, u32 *a1, u32 *a2, u32 *a3, u32 *a4, u32 a5);
void btlWorkBuildTable(btlFormationSetup *a0, gfw::PointerList<> *a1);
s32 btlWorkSwitchSelect(s64 a1, s64 a2);
void btlCameraShakeStart(btlCameraShake *pShake, f32 amplitude, f32 duration);
f32 btlWorkSelectEntry(btlCameraShake *pShake, btl::Package *pPackage, f32 deltaTime);
extern u8 BTL_FORMATION_SLOT_KIND_TABLE[3] HIDDEN;
extern u8 BTL_FORMATION_SLOT_PRIORITY_TABLE[4] HIDDEN;
extern const char *btlFormationVtable HIDDEN;
extern const char *btlFormationUnitListClass HIDDEN;
}

void _FormationLoadFileJob(gfdJobWork *pWork) HIDDEN;
void _FormationLoadDataJob(gfdJobWork *pWork) HIDDEN;
void _FormationLoad(btlFormationPack *pPack, void *pBFL, s32 size);
