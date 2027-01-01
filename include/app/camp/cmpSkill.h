#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpMisc.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpStateBase.h"
#include "app/camp/cmpUi.h"

/// Size 0x37E8.
struct _cmp_skill_draw_type
{
    u8 unk0[28]; ///< 0x0
    s32 mode; ///< 0x1C
    s32 phase; ///< 0x20
    u8 unk24[2]; ///< 0x24
    s16 skillIdx; ///< 0x26
    s16 seqIdx; ///< 0x28
    s16 seqSub; ///< 0x2A
    u8 unk2c[4]; ///< 0x2C
    s16 prevSeqIdx; ///< 0x30
    s16 prevSeqSub; ///< 0x32
    u8 unk34[4]; ///< 0x34
    _cmpSeqBase_t seqMain; ///< 0x38
    _cmpSeqBase_t seqPanel; ///< 0x58
    _cmpSeqBase_t seqCursor; ///< 0x78
    _cmpSeqBase_t seqIcon; ///< 0x98
    _cmpSeqBase_t seqInfo; ///< 0xB8
    _cmpSeqBase_t seqFade; ///< 0xD8
    _cmpSeqBase_t seqOpen; ///< 0xF8
    _cmpSeqBase_t seqClose; ///< 0x118
    _cmpSeqBase_t seqIdle; ///< 0x138
    _cmpStateBase_t mainState; ///< 0x158
    _cmpStateBase_t panelState; ///< 0x170
    _cmpStateBase_t cursorState; ///< 0x188
    _cmpStateBase_t iconState; ///< 0x1A0
    _cmpStateBase_t useState; ///< 0x1B8
    _cmpStateBase_t infoState; ///< 0x1D0
    _cmpStateBase_t resetState; ///< 0x1E8
    _cmpStateBase_t fadeState; ///< 0x200
    _cmpStateBase_t openState; ///< 0x218
    _cmpStateBase_t closeState; ///< 0x230
    s16 skillIds[10]; ///< 0x248
    s16 entryNum; ///< 0x25C
    u8 unk25e[2]; ///< 0x25E
    s16 stockSkillId; ///< 0x260
    s16 skillId; ///< 0x262
    u8 unk264[1148]; ///< 0x264
    s16 cursorIdx; ///< 0x6E0
    u8 unk6e2[18]; ///< 0x6E2
    f32 animTimer; ///< 0x6F4
    f32 field_6f8; ///< 0x6F8
    f32 animTimerEnd; ///< 0x6FC
    f32 field_700; ///< 0x700
    s32 pending; ///< 0x704
    u8 unk708[116]; ///< 0x708
    cmpParticleParam particleParam; ///< 0x77C
    u8 unk838[192]; ///< 0x838
    s64 pSkillSeq; ///< 0x8F8
    u8 unk900[140]; ///< 0x900
    f32 alpha; ///< 0x98C
    u8 unk990[11792]; ///< 0x990
    s64 unk37a0; ///< 0x37A0
    u8 unk37a8[56]; ///< 0x37A8
    s64 unk37e0; ///< 0x37E0
};
SIZE_ASSERT(_cmp_skill_draw_type, 14312);
OFFSET_ASSERT(_cmp_skill_draw_type, unk0, 0);
OFFSET_ASSERT(_cmp_skill_draw_type, mode, 28);
OFFSET_ASSERT(_cmp_skill_draw_type, phase, 32);
OFFSET_ASSERT(_cmp_skill_draw_type, unk24, 36);
OFFSET_ASSERT(_cmp_skill_draw_type, skillIdx, 38);
OFFSET_ASSERT(_cmp_skill_draw_type, seqIdx, 40);
OFFSET_ASSERT(_cmp_skill_draw_type, seqSub, 42);
OFFSET_ASSERT(_cmp_skill_draw_type, unk2c, 44);
OFFSET_ASSERT(_cmp_skill_draw_type, prevSeqIdx, 48);
OFFSET_ASSERT(_cmp_skill_draw_type, prevSeqSub, 50);
OFFSET_ASSERT(_cmp_skill_draw_type, unk34, 52);
OFFSET_ASSERT(_cmp_skill_draw_type, seqMain, 56);
OFFSET_ASSERT(_cmp_skill_draw_type, seqPanel, 88);
OFFSET_ASSERT(_cmp_skill_draw_type, seqCursor, 120);
OFFSET_ASSERT(_cmp_skill_draw_type, seqIcon, 152);
OFFSET_ASSERT(_cmp_skill_draw_type, seqInfo, 184);
OFFSET_ASSERT(_cmp_skill_draw_type, seqFade, 216);
OFFSET_ASSERT(_cmp_skill_draw_type, seqOpen, 248);
OFFSET_ASSERT(_cmp_skill_draw_type, seqClose, 280);
OFFSET_ASSERT(_cmp_skill_draw_type, seqIdle, 312);
OFFSET_ASSERT(_cmp_skill_draw_type, mainState, 344);
OFFSET_ASSERT(_cmp_skill_draw_type, panelState, 368);
OFFSET_ASSERT(_cmp_skill_draw_type, cursorState, 392);
OFFSET_ASSERT(_cmp_skill_draw_type, iconState, 416);
OFFSET_ASSERT(_cmp_skill_draw_type, useState, 440);
OFFSET_ASSERT(_cmp_skill_draw_type, infoState, 464);
OFFSET_ASSERT(_cmp_skill_draw_type, resetState, 488);
OFFSET_ASSERT(_cmp_skill_draw_type, fadeState, 512);
OFFSET_ASSERT(_cmp_skill_draw_type, openState, 536);
OFFSET_ASSERT(_cmp_skill_draw_type, closeState, 560);
OFFSET_ASSERT(_cmp_skill_draw_type, skillIds, 584);
OFFSET_ASSERT(_cmp_skill_draw_type, entryNum, 604);
OFFSET_ASSERT(_cmp_skill_draw_type, unk25e, 606);
OFFSET_ASSERT(_cmp_skill_draw_type, stockSkillId, 608);
OFFSET_ASSERT(_cmp_skill_draw_type, skillId, 610);
OFFSET_ASSERT(_cmp_skill_draw_type, unk264, 612);
OFFSET_ASSERT(_cmp_skill_draw_type, cursorIdx, 1760);
OFFSET_ASSERT(_cmp_skill_draw_type, unk6e2, 1762);
OFFSET_ASSERT(_cmp_skill_draw_type, animTimer, 1780);
OFFSET_ASSERT(_cmp_skill_draw_type, field_6f8, 1784);
OFFSET_ASSERT(_cmp_skill_draw_type, animTimerEnd, 1788);
OFFSET_ASSERT(_cmp_skill_draw_type, field_700, 1792);
OFFSET_ASSERT(_cmp_skill_draw_type, pending, 1796);
OFFSET_ASSERT(_cmp_skill_draw_type, unk708, 1800);
OFFSET_ASSERT(_cmp_skill_draw_type, particleParam, 1916);
OFFSET_ASSERT(_cmp_skill_draw_type, unk838, 2104);
OFFSET_ASSERT(_cmp_skill_draw_type, pSkillSeq, 2296);
OFFSET_ASSERT(_cmp_skill_draw_type, unk900, 2304);
OFFSET_ASSERT(_cmp_skill_draw_type, alpha, 2444);
OFFSET_ASSERT(_cmp_skill_draw_type, unk990, 2448);
OFFSET_ASSERT(_cmp_skill_draw_type, unk37a0, 14240);
OFFSET_ASSERT(_cmp_skill_draw_type, unk37a8, 14248);
OFFSET_ASSERT(_cmp_skill_draw_type, unk37e0, 14304);

/// Size 0x238.
typedef struct cmpForceCampSkillWork_tag
{
    u8 unk0[60]; ///< 0x0
    f32 zoomStart; ///< 0x3C
    f32 zoomEnd; ///< 0x40
    u8 unk44[24]; ///< 0x44
    f32 panStart; ///< 0x5C
    f32 panEnd; ///< 0x60
    u8 unk64[24]; ///< 0x64
    f32 tiltStart; ///< 0x7C
    f32 tiltEnd; ///< 0x80
    u8 unk84[24]; ///< 0x84
    f32 rollStart; ///< 0x9C
    f32 rollEnd; ///< 0xA0
    u8 unka4[24]; ///< 0xA4
    f32 slideStart; ///< 0xBC
    f32 slideEnd; ///< 0xC0
    u8 unkc4[24]; ///< 0xC4
    f32 spinStart; ///< 0xDC
    f32 spinEnd; ///< 0xE0
    u8 unke4[24]; ///< 0xE4
    f32 driftStart; ///< 0xFC
    f32 driftEnd; ///< 0x100
    u8 unk104[24]; ///< 0x104
    f32 liftStart; ///< 0x11C
    f32 liftEnd; ///< 0x120
    u8 unk124[24]; ///< 0x124
    f32 swayStart; ///< 0x13C
    f32 swayEnd; ///< 0x140
    u8 unk144[20]; ///< 0x144
    f32 brightCur; ///< 0x158
    s32 brightGoal; ///< 0x15C
    u8 unk160[16]; ///< 0x160
    f32 contrastCur; ///< 0x170
    s32 contrastGoal; ///< 0x174
    u8 unk178[16]; ///< 0x178
    f32 saturateCur; ///< 0x188
    s32 saturateGoal; ///< 0x18C
    u8 unk190[16]; ///< 0x190
    f32 glossCur; ///< 0x1A0
    s32 glossGoal; ///< 0x1A4
    u8 unk1a8[16]; ///< 0x1A8
    f32 hazeCur; ///< 0x1B8
    s32 hazeGoal; ///< 0x1BC
    u8 unk1c0[16]; ///< 0x1C0
    f32 bloomCur; ///< 0x1D0
    s32 bloomGoal; ///< 0x1D4
    u8 unk1d8[16]; ///< 0x1D8
    f32 grainCur; ///< 0x1E8
    s32 grainGoal; ///< 0x1EC
    u8 unk1f0[16]; ///< 0x1F0
    f32 vignetteCur; ///< 0x200
    s32 vignetteGoal; ///< 0x204
    u8 unk208[16]; ///< 0x208
    f32 sharpCur; ///< 0x218
    s32 sharpGoal; ///< 0x21C
    u8 unk220[16]; ///< 0x220
    f32 toneCur; ///< 0x230
    s32 toneGoal; ///< 0x234
} cmpForceCampSkillWork;
SIZE_ASSERT(cmpForceCampSkillWork, 568);
OFFSET_ASSERT(cmpForceCampSkillWork, unk0, 0);
OFFSET_ASSERT(cmpForceCampSkillWork, zoomStart, 60);
OFFSET_ASSERT(cmpForceCampSkillWork, zoomEnd, 64);
OFFSET_ASSERT(cmpForceCampSkillWork, unk44, 68);
OFFSET_ASSERT(cmpForceCampSkillWork, panStart, 92);
OFFSET_ASSERT(cmpForceCampSkillWork, panEnd, 96);
OFFSET_ASSERT(cmpForceCampSkillWork, unk64, 100);
OFFSET_ASSERT(cmpForceCampSkillWork, tiltStart, 124);
OFFSET_ASSERT(cmpForceCampSkillWork, tiltEnd, 128);
OFFSET_ASSERT(cmpForceCampSkillWork, unk84, 132);
OFFSET_ASSERT(cmpForceCampSkillWork, rollStart, 156);
OFFSET_ASSERT(cmpForceCampSkillWork, rollEnd, 160);
OFFSET_ASSERT(cmpForceCampSkillWork, unka4, 164);
OFFSET_ASSERT(cmpForceCampSkillWork, slideStart, 188);
OFFSET_ASSERT(cmpForceCampSkillWork, slideEnd, 192);
OFFSET_ASSERT(cmpForceCampSkillWork, unkc4, 196);
OFFSET_ASSERT(cmpForceCampSkillWork, spinStart, 220);
OFFSET_ASSERT(cmpForceCampSkillWork, spinEnd, 224);
OFFSET_ASSERT(cmpForceCampSkillWork, unke4, 228);
OFFSET_ASSERT(cmpForceCampSkillWork, driftStart, 252);
OFFSET_ASSERT(cmpForceCampSkillWork, driftEnd, 256);
OFFSET_ASSERT(cmpForceCampSkillWork, unk104, 260);
OFFSET_ASSERT(cmpForceCampSkillWork, liftStart, 284);
OFFSET_ASSERT(cmpForceCampSkillWork, liftEnd, 288);
OFFSET_ASSERT(cmpForceCampSkillWork, unk124, 292);
OFFSET_ASSERT(cmpForceCampSkillWork, swayStart, 316);
OFFSET_ASSERT(cmpForceCampSkillWork, swayEnd, 320);
OFFSET_ASSERT(cmpForceCampSkillWork, unk144, 324);
OFFSET_ASSERT(cmpForceCampSkillWork, brightCur, 344);
OFFSET_ASSERT(cmpForceCampSkillWork, brightGoal, 348);
OFFSET_ASSERT(cmpForceCampSkillWork, unk160, 352);
OFFSET_ASSERT(cmpForceCampSkillWork, contrastCur, 368);
OFFSET_ASSERT(cmpForceCampSkillWork, contrastGoal, 372);
OFFSET_ASSERT(cmpForceCampSkillWork, unk178, 376);
OFFSET_ASSERT(cmpForceCampSkillWork, saturateCur, 392);
OFFSET_ASSERT(cmpForceCampSkillWork, saturateGoal, 396);
OFFSET_ASSERT(cmpForceCampSkillWork, unk190, 400);
OFFSET_ASSERT(cmpForceCampSkillWork, glossCur, 416);
OFFSET_ASSERT(cmpForceCampSkillWork, glossGoal, 420);
OFFSET_ASSERT(cmpForceCampSkillWork, unk1a8, 424);
OFFSET_ASSERT(cmpForceCampSkillWork, hazeCur, 440);
OFFSET_ASSERT(cmpForceCampSkillWork, hazeGoal, 444);
OFFSET_ASSERT(cmpForceCampSkillWork, unk1c0, 448);
OFFSET_ASSERT(cmpForceCampSkillWork, bloomCur, 464);
OFFSET_ASSERT(cmpForceCampSkillWork, bloomGoal, 468);
OFFSET_ASSERT(cmpForceCampSkillWork, unk1d8, 472);
OFFSET_ASSERT(cmpForceCampSkillWork, grainCur, 488);
OFFSET_ASSERT(cmpForceCampSkillWork, grainGoal, 492);
OFFSET_ASSERT(cmpForceCampSkillWork, unk1f0, 496);
OFFSET_ASSERT(cmpForceCampSkillWork, vignetteCur, 512);
OFFSET_ASSERT(cmpForceCampSkillWork, vignetteGoal, 516);
OFFSET_ASSERT(cmpForceCampSkillWork, unk208, 520);
OFFSET_ASSERT(cmpForceCampSkillWork, sharpCur, 536);
OFFSET_ASSERT(cmpForceCampSkillWork, sharpGoal, 540);
OFFSET_ASSERT(cmpForceCampSkillWork, unk220, 544);
OFFSET_ASSERT(cmpForceCampSkillWork, toneCur, 560);
OFFSET_ASSERT(cmpForceCampSkillWork, toneGoal, 564);

/// Size 0x900.
typedef struct cmpSkillCampWork_tag
{
    u8 unk0[32]; ///< 0x0
    s32 campState; ///< 0x20
    u8 unk24[2260]; ///< 0x24
    s64 pPending; ///< 0x8F8
} cmpSkillCampWork;
SIZE_ASSERT(cmpSkillCampWork, 2304);
OFFSET_ASSERT(cmpSkillCampWork, unk0, 0);
OFFSET_ASSERT(cmpSkillCampWork, campState, 32);
OFFSET_ASSERT(cmpSkillCampWork, unk24, 36);
OFFSET_ASSERT(cmpSkillCampWork, pPending, 2296);

/// Size 0x32.
typedef struct cmpSkillCursor_tag
{
    u8 unk0[40]; ///< 0x0
    s16 scrollPos; ///< 0x28
    u8 unk2a[6]; ///< 0x2A
    s16 cursorPos; ///< 0x30
} cmpSkillCursor;
SIZE_ASSERT(cmpSkillCursor, 50);
OFFSET_ASSERT(cmpSkillCursor, unk0, 0);
OFFSET_ASSERT(cmpSkillCursor, scrollPos, 40);
OFFSET_ASSERT(cmpSkillCursor, unk2a, 42);
OFFSET_ASSERT(cmpSkillCursor, cursorPos, 48);

/// Size 0x900.
typedef struct cmpSkillEffectWork_tag
{
    u8 unk0[2296]; ///< 0x0
    s64 pEffect; ///< 0x8F8
} cmpSkillEffectWork;
SIZE_ASSERT(cmpSkillEffectWork, 2304);
OFFSET_ASSERT(cmpSkillEffectWork, unk0, 0);
OFFSET_ASSERT(cmpSkillEffectWork, pEffect, 2296);

/// Size 0x28.
typedef struct cmpSkillListDraw_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pCursor; ///< 0x20
} cmpSkillListDraw_t;
SIZE_ASSERT(cmpSkillListDraw_t, 40);
OFFSET_ASSERT(cmpSkillListDraw_t, unk0, 0);
OFFSET_ASSERT(cmpSkillListDraw_t, pCursor, 32);

/// Size 0x1C.
typedef struct cmpSkillOnce_tag
{
    u8 unk0[24]; ///< 0x0
    s32 isDone; ///< 0x18
} cmpSkillOnce;
SIZE_ASSERT(cmpSkillOnce, 28);
OFFSET_ASSERT(cmpSkillOnce, unk0, 0);
OFFSET_ASSERT(cmpSkillOnce, isDone, 24);

/// Size 0x900.
typedef struct cmpSkillPanelWork_tag
{
    u8 unk0[2296]; ///< 0x0
    s64 pEffect; ///< 0x8F8
} cmpSkillPanelWork;
SIZE_ASSERT(cmpSkillPanelWork, 2304);
OFFSET_ASSERT(cmpSkillPanelWork, unk0, 0);
OFFSET_ASSERT(cmpSkillPanelWork, pEffect, 2296);

/// Size 0x28.
typedef struct cmpSkillSequenceRef_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pSeqState; ///< 0x20
} cmpSkillSequenceRef;
SIZE_ASSERT(cmpSkillSequenceRef, 40);
OFFSET_ASSERT(cmpSkillSequenceRef, unk0, 0);
OFFSET_ASSERT(cmpSkillSequenceRef, pSeqState, 32);

/// Size 0x34.
typedef struct cmpSkillUseState_tag
{
    u8 unk0[42]; ///< 0x0
    s16 useSlot; ///< 0x2A
    u8 unk2c[6]; ///< 0x2C
    s16 useTarget; ///< 0x32
} cmpSkillUseState;
SIZE_ASSERT(cmpSkillUseState, 52);
OFFSET_ASSERT(cmpSkillUseState, unk0, 0);
OFFSET_ASSERT(cmpSkillUseState, useSlot, 42);
OFFSET_ASSERT(cmpSkillUseState, unk2c, 44);
OFFSET_ASSERT(cmpSkillUseState, useTarget, 50);

/// Size 0x37E8.
typedef struct cmpSkillWork_tag
{
    u8 unk0[28]; ///< 0x0
    s32 activeIdx; ///< 0x1C
    u8 unk20[552]; ///< 0x20
    cmpMiscMemberList memberList; ///< 0x248
    u8 unk250[12]; ///< 0x250
    s16 memberListId; ///< 0x25C
    u8 unk25e[1190]; ///< 0x25E
    s32 phase; ///< 0x704
    u8 unk708[116]; ///< 0x708
    cmpParticleParam flashParam; ///< 0x77C
    u8 unk838[4]; ///< 0x838
    cmpParticleParam particleParam; ///< 0x83C
    s64 pCampChar; ///< 0x8F8
    u8 unk900[140]; ///< 0x900
    f32 fadeAlpha; ///< 0x98C
    u8 unk990[11792]; ///< 0x990
    s64 unk37a0; ///< 0x37A0
    u8 unk37a8[56]; ///< 0x37A8
    s64 unk37e0; ///< 0x37E0
} cmpSkillWork;
SIZE_ASSERT(cmpSkillWork, 14312);
OFFSET_ASSERT(cmpSkillWork, unk0, 0);
OFFSET_ASSERT(cmpSkillWork, activeIdx, 28);
OFFSET_ASSERT(cmpSkillWork, unk20, 32);
OFFSET_ASSERT(cmpSkillWork, memberList, 584);
OFFSET_ASSERT(cmpSkillWork, unk250, 592);
OFFSET_ASSERT(cmpSkillWork, memberListId, 604);
OFFSET_ASSERT(cmpSkillWork, unk25e, 606);
OFFSET_ASSERT(cmpSkillWork, phase, 1796);
OFFSET_ASSERT(cmpSkillWork, unk708, 1800);
OFFSET_ASSERT(cmpSkillWork, flashParam, 1916);
OFFSET_ASSERT(cmpSkillWork, unk838, 2104);
OFFSET_ASSERT(cmpSkillWork, particleParam, 2108);
OFFSET_ASSERT(cmpSkillWork, pCampChar, 2296);
OFFSET_ASSERT(cmpSkillWork, unk900, 2304);
OFFSET_ASSERT(cmpSkillWork, fadeAlpha, 2444);
OFFSET_ASSERT(cmpSkillWork, unk990, 2448);
OFFSET_ASSERT(cmpSkillWork, unk37a0, 14240);
OFFSET_ASSERT(cmpSkillWork, unk37a8, 14248);
OFFSET_ASSERT(cmpSkillWork, unk37e0, 14304);

/// Size 0x858.
typedef struct cmpSkill_tag
{
    f64 flags; ///< 0x0
    u8 unk1[24]; ///< 0x8
    s32 particleFlags; ///< 0x20
    u8 unk24_[3]; ///< 0x24
    u8 pad_27[1]; ///< 0x27
    s32 skillType; ///< 0x28
    u8 unk24[4]; ///< 0x2C
    f64 subType; ///< 0x30
    s8 seqFlags; ///< 0x38
    u8 unk39_[5]; ///< 0x39
    u8 pad_3e[2]; ///< 0x3E
    f64 unk30; ///< 0x40
    u8 unk32[6]; ///< 0x48
    u8 unk38; ///< 0x4E
    u8 unk39[3]; ///< 0x4F
    u8 pad_52[2]; ///< 0x52
    f32 unk3c; ///< 0x54
    f32 unk40; ///< 0x58
    f32 unk44; ///< 0x5C
    s32 unk48; ///< 0x60
    u8 unk4c[52]; ///< 0x64
    s8 actFlags; ///< 0x98
    u8 unk99_[23]; ///< 0x99
    u8 unk98; ///< 0xB0
    u8 unk99[3]; ///< 0xB1
    f32 unk9c; ///< 0xB4
    f32 unka0; ///< 0xB8
    f32 unka4; ///< 0xBC
    s32 unka8; ///< 0xC0
    u8 unkac[20]; ///< 0xC4
    s8 seqWork; ///< 0xD8
    u8 unkd9_[23]; ///< 0xD9
    u8 unkd8; ///< 0xF0
    u8 unkd9[3]; ///< 0xF1
    f32 unkdc; ///< 0xF4
    f32 seq; ///< 0xF8
    f32 unke4; ///< 0xFC
    s32 unke8; ///< 0x100
    u8 unkec[12]; ///< 0x104
    u8 unkf8; ///< 0x110
    u8 unkf9[3]; ///< 0x111
    f32 unkfc; ///< 0x114
    f32 unk100; ///< 0x118
    f32 unk104; ///< 0x11C
    s32 unk108; ///< 0x120
    u8 unk10c[56]; ///< 0x124
    s32 paramA; ///< 0x15C
    s32 paramB; ///< 0x160
    s32 paramC; ///< 0x164
    u8 unk168_[12]; ///< 0x168
    f32 unk15c; ///< 0x174
    s32 unk160; ///< 0x178
    s32 unk164; ///< 0x17C
    u8 unk168[8]; ///< 0x180
    f32 seqTime; ///< 0x188
    s32 seqFrame; ///< 0x18C
    s32 pairIdA; ///< 0x190
    s32 pairIdB; ///< 0x194
    u8 unk198_[8]; ///< 0x198
    f32 unk188; ///< 0x1A0
    s32 unk18c; ///< 0x1A4
    s32 unk190; ///< 0x1A8
    s32 unk194; ///< 0x1AC
    u8 unk198[32]; ///< 0x1B0
    cmpStateBaseWork stateBaseWork; ///< 0x1D0
    s32 mode; ///< 0x1D8
    u8 unk1dc_[20]; ///< 0x1DC
    s32 unk1d8; ///< 0x1F0
    u8 unk1dc[16]; ///< 0x1F4
    s32 subIdA; ///< 0x204
    s32 subIdB; ///< 0x208
    s32 subIdC; ///< 0x20C
    u8 unk210_[12]; ///< 0x210
    f32 unk204; ///< 0x21C
    s32 unk208; ///< 0x220
    s32 unk20c; ///< 0x224
    s32 unk210; ///< 0x228
    u8 unk214[1208]; ///< 0x22C
    f32 blendPosX; ///< 0x6E4
    f32 blendPosZ; ///< 0x6E8
    f32 blendPosY; ///< 0x6EC
    s8 hideFlag; ///< 0x6F0
    u8 unk6f1_[3]; ///< 0x6F1
    f32 animCur; ///< 0x6F4
    f32 animLimit; ///< 0x6F8
    f32 animTarget; ///< 0x6FC
    f32 driftVel; ///< 0x700
    s32 speed; ///< 0x704
    u8 pulseTimer; ///< 0x708
    u8 unk6f1[3]; ///< 0x709
    f32 pulseOffset; ///< 0x70C
    f32 offset; ///< 0x710
    f32 level; ///< 0x714
    f32 accumX; ///< 0x718
    f32 accumY; ///< 0x71C
    s32 tiltSeed; ///< 0x720
    f32 tiltAngle; ///< 0x724
    f32 gaugeVal; ///< 0x728
    u8 angle; ///< 0x72C
    u8 unk715[3]; ///< 0x72D
    s32 spinSeed; ///< 0x730
    f32 spinAngle; ///< 0x734
    s32 swaySeed; ///< 0x738
    f32 swayAngle; ///< 0x73C
    s32 waveSeed; ///< 0x740
    f32 waveAngle; ///< 0x744
    s32 pivotSeed; ///< 0x748
    f32 pivotAngle; ///< 0x74C
    s32 drawSeed; ///< 0x750
    f32 drawAngle; ///< 0x754
    s32 wobbleSeed; ///< 0x758
    f32 wobbleAngle; ///< 0x75C
    s8 shadeA; ///< 0x760
    s8 shadeB; ///< 0x761
    s8 shadeC; ///< 0x762
    s8 shadeD; ///< 0x763
    s8 shadeE; ///< 0x764
    s8 shadeF; ///< 0x765
    s8 shadeG; ///< 0x766
    s8 shadeH; ///< 0x767
    f32 blendVal; ///< 0x768
    f32 blendScale; ///< 0x76C
    s8 isBlendOn; ///< 0x770
    u8 unk771_[3]; ///< 0x771
    f32 tiltAmp; ///< 0x774
    s32 tiltBits; ///< 0x778
    u8 unk77c_[4]; ///< 0x77C
    f32 unk768; ///< 0x780
    f32 unk76c; ///< 0x784
    u8 unk770; ///< 0x788
    u8 unk771[3]; ///< 0x789
    f32 unk774; ///< 0x78C
    f32 unk778; ///< 0x790
    s32 unk77c; ///< 0x794
    f32 unk780; ///< 0x798
    u8 unk784[156]; ///< 0x79C
    s8 blendAlpha; ///< 0x838
    s8 blendAlphaPrev; ///< 0x839
    u8 unk83a[2]; ///< 0x83A
    s32 particleId; ///< 0x83C
    s32 unk828; ///< 0x840
    f32 unk82c; ///< 0x844
    f32 unk830; ///< 0x848
    f32 unk834; ///< 0x84C
    u8 unk838[2]; ///< 0x850
    u8 pad_852[6]; ///< 0x852
} cmpSkill;
SIZE_ASSERT(cmpSkill, 2136);
OFFSET_ASSERT(cmpSkill, flags, 0);
OFFSET_ASSERT(cmpSkill, unk1, 8);
OFFSET_ASSERT(cmpSkill, particleFlags, 32);
OFFSET_ASSERT(cmpSkill, unk24_, 36);
OFFSET_ASSERT(cmpSkill, skillType, 40);
OFFSET_ASSERT(cmpSkill, unk24, 44);
OFFSET_ASSERT(cmpSkill, subType, 48);
OFFSET_ASSERT(cmpSkill, seqFlags, 56);
OFFSET_ASSERT(cmpSkill, unk39_, 57);
OFFSET_ASSERT(cmpSkill, unk30, 64);
OFFSET_ASSERT(cmpSkill, unk32, 72);
OFFSET_ASSERT(cmpSkill, unk38, 78);
OFFSET_ASSERT(cmpSkill, unk39, 79);
OFFSET_ASSERT(cmpSkill, unk3c, 84);
OFFSET_ASSERT(cmpSkill, unk40, 88);
OFFSET_ASSERT(cmpSkill, unk44, 92);
OFFSET_ASSERT(cmpSkill, unk48, 96);
OFFSET_ASSERT(cmpSkill, unk4c, 100);
OFFSET_ASSERT(cmpSkill, actFlags, 152);
OFFSET_ASSERT(cmpSkill, unk99_, 153);
OFFSET_ASSERT(cmpSkill, unk98, 176);
OFFSET_ASSERT(cmpSkill, unk99, 177);
OFFSET_ASSERT(cmpSkill, unk9c, 180);
OFFSET_ASSERT(cmpSkill, unka0, 184);
OFFSET_ASSERT(cmpSkill, unka4, 188);
OFFSET_ASSERT(cmpSkill, unka8, 192);
OFFSET_ASSERT(cmpSkill, unkac, 196);
OFFSET_ASSERT(cmpSkill, seqWork, 216);
OFFSET_ASSERT(cmpSkill, unkd9_, 217);
OFFSET_ASSERT(cmpSkill, unkd8, 240);
OFFSET_ASSERT(cmpSkill, unkd9, 241);
OFFSET_ASSERT(cmpSkill, unkdc, 244);
OFFSET_ASSERT(cmpSkill, seq, 248);
OFFSET_ASSERT(cmpSkill, unke4, 252);
OFFSET_ASSERT(cmpSkill, unke8, 256);
OFFSET_ASSERT(cmpSkill, unkec, 260);
OFFSET_ASSERT(cmpSkill, unkf8, 272);
OFFSET_ASSERT(cmpSkill, unkf9, 273);
OFFSET_ASSERT(cmpSkill, unkfc, 276);
OFFSET_ASSERT(cmpSkill, unk100, 280);
OFFSET_ASSERT(cmpSkill, unk104, 284);
OFFSET_ASSERT(cmpSkill, unk108, 288);
OFFSET_ASSERT(cmpSkill, unk10c, 292);
OFFSET_ASSERT(cmpSkill, paramA, 348);
OFFSET_ASSERT(cmpSkill, paramB, 352);
OFFSET_ASSERT(cmpSkill, paramC, 356);
OFFSET_ASSERT(cmpSkill, unk168_, 360);
OFFSET_ASSERT(cmpSkill, unk15c, 372);
OFFSET_ASSERT(cmpSkill, unk160, 376);
OFFSET_ASSERT(cmpSkill, unk164, 380);
OFFSET_ASSERT(cmpSkill, unk168, 384);
OFFSET_ASSERT(cmpSkill, seqTime, 392);
OFFSET_ASSERT(cmpSkill, seqFrame, 396);
OFFSET_ASSERT(cmpSkill, pairIdA, 400);
OFFSET_ASSERT(cmpSkill, pairIdB, 404);
OFFSET_ASSERT(cmpSkill, unk198_, 408);
OFFSET_ASSERT(cmpSkill, unk188, 416);
OFFSET_ASSERT(cmpSkill, unk18c, 420);
OFFSET_ASSERT(cmpSkill, unk190, 424);
OFFSET_ASSERT(cmpSkill, unk194, 428);
OFFSET_ASSERT(cmpSkill, unk198, 432);
OFFSET_ASSERT(cmpSkill, stateBaseWork, 464);
OFFSET_ASSERT(cmpSkill, mode, 472);
OFFSET_ASSERT(cmpSkill, unk1dc_, 476);
OFFSET_ASSERT(cmpSkill, unk1d8, 496);
OFFSET_ASSERT(cmpSkill, unk1dc, 500);
OFFSET_ASSERT(cmpSkill, subIdA, 516);
OFFSET_ASSERT(cmpSkill, subIdB, 520);
OFFSET_ASSERT(cmpSkill, subIdC, 524);
OFFSET_ASSERT(cmpSkill, unk210_, 528);
OFFSET_ASSERT(cmpSkill, unk204, 540);
OFFSET_ASSERT(cmpSkill, unk208, 544);
OFFSET_ASSERT(cmpSkill, unk20c, 548);
OFFSET_ASSERT(cmpSkill, unk210, 552);
OFFSET_ASSERT(cmpSkill, unk214, 556);
OFFSET_ASSERT(cmpSkill, blendPosX, 1764);
OFFSET_ASSERT(cmpSkill, blendPosZ, 1768);
OFFSET_ASSERT(cmpSkill, blendPosY, 1772);
OFFSET_ASSERT(cmpSkill, hideFlag, 1776);
OFFSET_ASSERT(cmpSkill, unk6f1_, 1777);
OFFSET_ASSERT(cmpSkill, animCur, 1780);
OFFSET_ASSERT(cmpSkill, animLimit, 1784);
OFFSET_ASSERT(cmpSkill, animTarget, 1788);
OFFSET_ASSERT(cmpSkill, driftVel, 1792);
OFFSET_ASSERT(cmpSkill, speed, 1796);
OFFSET_ASSERT(cmpSkill, pulseTimer, 1800);
OFFSET_ASSERT(cmpSkill, unk6f1, 1801);
OFFSET_ASSERT(cmpSkill, pulseOffset, 1804);
OFFSET_ASSERT(cmpSkill, offset, 1808);
OFFSET_ASSERT(cmpSkill, level, 1812);
OFFSET_ASSERT(cmpSkill, accumX, 1816);
OFFSET_ASSERT(cmpSkill, accumY, 1820);
OFFSET_ASSERT(cmpSkill, tiltSeed, 1824);
OFFSET_ASSERT(cmpSkill, tiltAngle, 1828);
OFFSET_ASSERT(cmpSkill, gaugeVal, 1832);
OFFSET_ASSERT(cmpSkill, angle, 1836);
OFFSET_ASSERT(cmpSkill, unk715, 1837);
OFFSET_ASSERT(cmpSkill, spinSeed, 1840);
OFFSET_ASSERT(cmpSkill, spinAngle, 1844);
OFFSET_ASSERT(cmpSkill, swaySeed, 1848);
OFFSET_ASSERT(cmpSkill, swayAngle, 1852);
OFFSET_ASSERT(cmpSkill, waveSeed, 1856);
OFFSET_ASSERT(cmpSkill, waveAngle, 1860);
OFFSET_ASSERT(cmpSkill, pivotSeed, 1864);
OFFSET_ASSERT(cmpSkill, pivotAngle, 1868);
OFFSET_ASSERT(cmpSkill, drawSeed, 1872);
OFFSET_ASSERT(cmpSkill, drawAngle, 1876);
OFFSET_ASSERT(cmpSkill, wobbleSeed, 1880);
OFFSET_ASSERT(cmpSkill, wobbleAngle, 1884);
OFFSET_ASSERT(cmpSkill, shadeA, 1888);
OFFSET_ASSERT(cmpSkill, shadeB, 1889);
OFFSET_ASSERT(cmpSkill, shadeC, 1890);
OFFSET_ASSERT(cmpSkill, shadeD, 1891);
OFFSET_ASSERT(cmpSkill, shadeE, 1892);
OFFSET_ASSERT(cmpSkill, shadeF, 1893);
OFFSET_ASSERT(cmpSkill, shadeG, 1894);
OFFSET_ASSERT(cmpSkill, shadeH, 1895);
OFFSET_ASSERT(cmpSkill, blendVal, 1896);
OFFSET_ASSERT(cmpSkill, blendScale, 1900);
OFFSET_ASSERT(cmpSkill, isBlendOn, 1904);
OFFSET_ASSERT(cmpSkill, unk771_, 1905);
OFFSET_ASSERT(cmpSkill, tiltAmp, 1908);
OFFSET_ASSERT(cmpSkill, tiltBits, 1912);
OFFSET_ASSERT(cmpSkill, unk77c_, 1916);
OFFSET_ASSERT(cmpSkill, unk768, 1920);
OFFSET_ASSERT(cmpSkill, unk76c, 1924);
OFFSET_ASSERT(cmpSkill, unk770, 1928);
OFFSET_ASSERT(cmpSkill, unk771, 1929);
OFFSET_ASSERT(cmpSkill, unk774, 1932);
OFFSET_ASSERT(cmpSkill, unk778, 1936);
OFFSET_ASSERT(cmpSkill, unk77c, 1940);
OFFSET_ASSERT(cmpSkill, unk780, 1944);
OFFSET_ASSERT(cmpSkill, unk784, 1948);
OFFSET_ASSERT(cmpSkill, blendAlpha, 2104);
OFFSET_ASSERT(cmpSkill, blendAlphaPrev, 2105);
OFFSET_ASSERT(cmpSkill, unk83a, 2106);
OFFSET_ASSERT(cmpSkill, particleId, 2108);
OFFSET_ASSERT(cmpSkill, unk828, 2112);
OFFSET_ASSERT(cmpSkill, unk82c, 2116);
OFFSET_ASSERT(cmpSkill, unk830, 2120);
OFFSET_ASSERT(cmpSkill, unk834, 2124);
OFFSET_ASSERT(cmpSkill, unk838, 2128);

#ifdef __cplusplus
extern "C" {
#endif
u32 *cmpInitCampSkill(cmpSkillWork *a0, s64 a1);
void cmpSkillCreateSkillList(_cmp_skill_draw_type *cmpSkillDraw);
char cmpChgActionCampSkill(_cmp_skill_draw_type *cmpSkillDraw, char Action);
char cmpChgCursorCampSkill(_cmp_skill_draw_type *cmpSkillDraw, s32 type, s32 num);
s32 cmpSkillTryLock(cmpSkillOnce *a0);
void cmpSkillUpdate(cmpSkill *a0);
#ifdef __cplusplus
void cmpSkillPageDrawItems(cmpPersonaMouseWork *a1, __n128 a2);
#else
void cmpSkillPageDrawItems(void *a1, __n128 a2);
#endif
#ifdef __cplusplus
s32 cmpSkillPageDrawHelp(cmpPersonaMouseWork *a1);
#else
s32 cmpSkillPageDrawHelp(void *a1);
#endif
#ifdef __cplusplus
void cmpSkillListPageDraw(cmpPersonaMouseWork *a1, cmpSkillListDraw_t *a2);
#else
void cmpSkillListPageDraw(void *a1, cmpSkillListDraw_t *a2);
#endif
void cmpSkillResetUseState(cmpSkillUseState *pState);
void cmpSkillResetCursor(cmpSkillCursor *pCursor);
void cmpSkillSetEffectLevel(cmpSkillEffectWork *pWork, s32 level);
bool cmpSkillEffectDone(cmpSkillPanelWork *pWork);
void cmpUpdateForceCampSkill(cmpForceCampSkillWork *a0);
char cmpAnimSyncCampSkill(_cmp_skill_draw_type *cmpSkillDraw);
void cmpDestroyCampSkill(cmpSkillCampWork *pWork, cmpSkillSequenceRef *pRef);
s64 cmpSkillListTaskUpdate(gfdTask *a1) HIDDEN;
s64 cmmCommunityTaskRelease(gfdTask *a0) HIDDEN;
s64 cmmCommunityCheckSkillCard(s64 a1);
extern f32 cmpSkillCursorOffsets[4] HIDDEN;
extern f32 cmpSkillPageFloatTable[12] HIDDEN;
extern cmpRowVector cmpSkillPolyVec02 HIDDEN;
extern cmpRowVector cmpSkillPolyVec03 HIDDEN;
#ifdef __cplusplus
}
#endif
