#pragma once

#include "types.h"
#include "forward.h"
#include "app/calendar/calendar.h"
#include "app/data/datItem.h"
#include "app/data/datPersona.h"
#include "app/data/datUnit.h"

/// Size 0x8FFF.
struct _per5_shop_data
{
    u8 NewListFlg[36863]; ///< 0x0
};
SIZE_ASSERT(_per5_shop_data, 36863);
OFFSET_ASSERT(_per5_shop_data, NewListFlg, 0);

/// Size 0x8.
typedef struct btlChallengeRecord_tag
{
    u32 value; ///< 0x0
    u16 flag; ///< 0x4
    s16 bits; ///< 0x6
} btlChallengeRecord;
SIZE_ASSERT(btlChallengeRecord, 8);
OFFSET_ASSERT(btlChallengeRecord, value, 0);
OFFSET_ASSERT(btlChallengeRecord, flag, 4);
OFFSET_ASSERT(btlChallengeRecord, bits, 6);

/// Size 0x10.
typedef struct cmmChatEntry_tag
{
    s8 category; ///< 0x0
    s8 subCategory; ///< 0x1
    s8 visibility; ///< 0x2
    s8 priority; ///< 0x3
    s32 contentId; ///< 0x4
    s16 id; ///< 0x8
    s16 subId; ///< 0xA
    s32 entryKind; ///< 0xC
} cmmChatEntry;
SIZE_ASSERT(cmmChatEntry, 16);
OFFSET_ASSERT(cmmChatEntry, category, 0);
OFFSET_ASSERT(cmmChatEntry, subCategory, 1);
OFFSET_ASSERT(cmmChatEntry, visibility, 2);
OFFSET_ASSERT(cmmChatEntry, priority, 3);
OFFSET_ASSERT(cmmChatEntry, contentId, 4);
OFFSET_ASSERT(cmmChatEntry, id, 8);
OFFSET_ASSERT(cmmChatEntry, subId, 10);
OFFSET_ASSERT(cmmChatEntry, entryKind, 12);

/// Size 0x3A8.
typedef struct cmmChatWork_tag
{
    s32 msgType; ///< 0x0
    u8 unk4[4]; ///< 0x4
    u32 arrival[32]; ///< 0x8
    cmmChatEntry entry[50]; ///< 0x88
} cmmChatWork;
SIZE_ASSERT(cmmChatWork, 936);
OFFSET_ASSERT(cmmChatWork, msgType, 0);
OFFSET_ASSERT(cmmChatWork, unk4, 4);
OFFSET_ASSERT(cmmChatWork, arrival, 8);
OFFSET_ASSERT(cmmChatWork, entry, 136);

/// Size 0x10.
struct cmmCommunity_s
{
    s32 State; ///< 0x0
    u16 ID; ///< 0x4
    u16 Lv; ///< 0x6
    u16 Point; ///< 0x8
    u16 ReversePoint; ///< 0xA
    u16 LastEventDay; ///< 0xC
    u16 ReverseRECounter; ///< 0xE
};
SIZE_ASSERT(cmmCommunity_s, 16);
OFFSET_ASSERT(cmmCommunity_s, State, 0);
OFFSET_ASSERT(cmmCommunity_s, ID, 4);
OFFSET_ASSERT(cmmCommunity_s, Lv, 6);
OFFSET_ASSERT(cmmCommunity_s, Point, 8);
OFFSET_ASSERT(cmmCommunity_s, ReversePoint, 10);
OFFSET_ASSERT(cmmCommunity_s, LastEventDay, 12);
OFFSET_ASSERT(cmmCommunity_s, ReverseRECounter, 14);

/// Size 0x188.
struct PACKED cmmWork_s
{
    u16 PromiseID; ///< 0x0
    cmmCommunity_s Community[24]; ///< 0x2
    u8 pad182[2]; ///< 0x182
    s32 ArbeitPay; ///< 0x184
};
SIZE_ASSERT(cmmWork_s, 392);
OFFSET_ASSERT(cmmWork_s, PromiseID, 0);
OFFSET_ASSERT(cmmWork_s, Community, 2);
OFFSET_ASSERT(cmmWork_s, pad182, 386);
OFFSET_ASSERT(cmmWork_s, ArbeitPay, 388);

/// Size 0x8.
typedef struct cmpQuestEntry_tag
{
    u8 flag; ///< 0x0
    u8 state; ///< 0x1
    u16 param; ///< 0x2
    u16 order; ///< 0x4
    u8 unk6[2]; ///< 0x6
} cmpQuestEntry;
SIZE_ASSERT(cmpQuestEntry, 8);
OFFSET_ASSERT(cmpQuestEntry, flag, 0);
OFFSET_ASSERT(cmpQuestEntry, state, 1);
OFFSET_ASSERT(cmpQuestEntry, param, 2);
OFFSET_ASSERT(cmpQuestEntry, order, 4);
OFFSET_ASSERT(cmpQuestEntry, unk6, 6);

/// Size 0x324.
typedef struct cmpQuestWork_tag
{
    u16 count; ///< 0x0
    u8 unk2[2]; ///< 0x2
    cmpQuestEntry entry[100]; ///< 0x4
} cmpQuestWork;
SIZE_ASSERT(cmpQuestWork, 804);
OFFSET_ASSERT(cmpQuestWork, count, 0);
OFFSET_ASSERT(cmpQuestWork, unk2, 2);
OFFSET_ASSERT(cmpQuestWork, entry, 4);

/// Size 0xD0C.
typedef struct datAnalyze_tag
{
    u32 attr[270]; ///< 0x0
    u32 flagBits[25]; ///< 0x438
    u32 knownBits[270]; ///< 0x49C
    u32 testedBits[270]; ///< 0x8D4
} datAnalyze;
SIZE_ASSERT(datAnalyze, 3340);
OFFSET_ASSERT(datAnalyze, attr, 0);
OFFSET_ASSERT(datAnalyze, flagBits, 1080);
OFFSET_ASSERT(datAnalyze, knownBits, 1180);
OFFSET_ASSERT(datAnalyze, testedBits, 2260);

/// Size 0x8.
typedef struct datGlobalCalendarBlob_tag
{
    s16 calYear; ///< 0x0
    u8 time[1]; ///< 0x2
    u8 nextTimeFlag[1]; ///< 0x3
    s16 calDay; ///< 0x4
    u8 nextTime[1]; ///< 0x6
    u8 pad7; ///< 0x7
} datGlobalCalendarBlob;
SIZE_ASSERT(datGlobalCalendarBlob, 8);
OFFSET_ASSERT(datGlobalCalendarBlob, calYear, 0);
OFFSET_ASSERT(datGlobalCalendarBlob, time, 2);
OFFSET_ASSERT(datGlobalCalendarBlob, nextTimeFlag, 3);
OFFSET_ASSERT(datGlobalCalendarBlob, calDay, 4);
OFFSET_ASSERT(datGlobalCalendarBlob, nextTime, 6);
OFFSET_ASSERT(datGlobalCalendarBlob, pad7, 7);

/// Size 0x80.
typedef struct datGlobalChallengeRecord_tag
{
    s32 challengeId; ///< 0x0
    s16 challengeIdLo; ///< 0x4
    s16 challengeIdHi; ///< 0x6
    s32 chapter; ///< 0x8
    s16 chapterLo; ///< 0xC
    s16 chapterHi; ///< 0xE
    s32 stage; ///< 0x10
    s16 stageLo; ///< 0x14
    s16 stageHi; ///< 0x16
    s32 mission; ///< 0x18
    s16 missionLo; ///< 0x1C
    s16 missionHi; ///< 0x1E
    s32 difficulty; ///< 0x20
    s16 difficultyLo; ///< 0x24
    s16 difficultyHi; ///< 0x26
    s32 score; ///< 0x28
    s16 scoreLo; ///< 0x2C
    s16 scoreHi; ///< 0x2E
    s32 bestScore; ///< 0x30
    s16 bestScoreLo; ///< 0x34
    s16 bestScoreHi; ///< 0x36
    s32 bestTime; ///< 0x38
    s16 bestTimeLo; ///< 0x3C
    s16 bestTimeHi; ///< 0x3E
    s32 clearCount; ///< 0x40
    s16 clearCountLo; ///< 0x44
    s16 clearCountHi; ///< 0x46
    s32 failCount; ///< 0x48
    s16 failCountLo; ///< 0x4C
    s16 failCountHi; ///< 0x4E
    s32 reward; ///< 0x50
    s16 rewardLo; ///< 0x54
    s16 rewardHi; ///< 0x56
    s32 rewardCount; ///< 0x58
    s16 rewardCountLo; ///< 0x5C
    s16 rewardCountHi; ///< 0x5E
    s32 stamp; ///< 0x60
    s16 stampLo; ///< 0x64
    s16 stampHi; ///< 0x66
    s32 goal; ///< 0x68
    s16 goalLo; ///< 0x6C
    s16 goalHi; ///< 0x6E
    s32 progress; ///< 0x70
    s16 progressLo; ///< 0x74
    s16 progressHi; ///< 0x76
    s32 flags; ///< 0x78
    s16 flagsLo; ///< 0x7C
    s16 flagsHi; ///< 0x7E
} datGlobalChallengeRecord;
SIZE_ASSERT(datGlobalChallengeRecord, 128);
OFFSET_ASSERT(datGlobalChallengeRecord, challengeId, 0);
OFFSET_ASSERT(datGlobalChallengeRecord, challengeIdLo, 4);
OFFSET_ASSERT(datGlobalChallengeRecord, challengeIdHi, 6);
OFFSET_ASSERT(datGlobalChallengeRecord, chapter, 8);
OFFSET_ASSERT(datGlobalChallengeRecord, chapterLo, 12);
OFFSET_ASSERT(datGlobalChallengeRecord, chapterHi, 14);
OFFSET_ASSERT(datGlobalChallengeRecord, stage, 16);
OFFSET_ASSERT(datGlobalChallengeRecord, stageLo, 20);
OFFSET_ASSERT(datGlobalChallengeRecord, stageHi, 22);
OFFSET_ASSERT(datGlobalChallengeRecord, mission, 24);
OFFSET_ASSERT(datGlobalChallengeRecord, missionLo, 28);
OFFSET_ASSERT(datGlobalChallengeRecord, missionHi, 30);
OFFSET_ASSERT(datGlobalChallengeRecord, difficulty, 32);
OFFSET_ASSERT(datGlobalChallengeRecord, difficultyLo, 36);
OFFSET_ASSERT(datGlobalChallengeRecord, difficultyHi, 38);
OFFSET_ASSERT(datGlobalChallengeRecord, score, 40);
OFFSET_ASSERT(datGlobalChallengeRecord, scoreLo, 44);
OFFSET_ASSERT(datGlobalChallengeRecord, scoreHi, 46);
OFFSET_ASSERT(datGlobalChallengeRecord, bestScore, 48);
OFFSET_ASSERT(datGlobalChallengeRecord, bestScoreLo, 52);
OFFSET_ASSERT(datGlobalChallengeRecord, bestScoreHi, 54);
OFFSET_ASSERT(datGlobalChallengeRecord, bestTime, 56);
OFFSET_ASSERT(datGlobalChallengeRecord, bestTimeLo, 60);
OFFSET_ASSERT(datGlobalChallengeRecord, bestTimeHi, 62);
OFFSET_ASSERT(datGlobalChallengeRecord, clearCount, 64);
OFFSET_ASSERT(datGlobalChallengeRecord, clearCountLo, 68);
OFFSET_ASSERT(datGlobalChallengeRecord, clearCountHi, 70);
OFFSET_ASSERT(datGlobalChallengeRecord, failCount, 72);
OFFSET_ASSERT(datGlobalChallengeRecord, failCountLo, 76);
OFFSET_ASSERT(datGlobalChallengeRecord, failCountHi, 78);
OFFSET_ASSERT(datGlobalChallengeRecord, reward, 80);
OFFSET_ASSERT(datGlobalChallengeRecord, rewardLo, 84);
OFFSET_ASSERT(datGlobalChallengeRecord, rewardHi, 86);
OFFSET_ASSERT(datGlobalChallengeRecord, rewardCount, 88);
OFFSET_ASSERT(datGlobalChallengeRecord, rewardCountLo, 92);
OFFSET_ASSERT(datGlobalChallengeRecord, rewardCountHi, 94);
OFFSET_ASSERT(datGlobalChallengeRecord, stamp, 96);
OFFSET_ASSERT(datGlobalChallengeRecord, stampLo, 100);
OFFSET_ASSERT(datGlobalChallengeRecord, stampHi, 102);
OFFSET_ASSERT(datGlobalChallengeRecord, goal, 104);
OFFSET_ASSERT(datGlobalChallengeRecord, goalLo, 108);
OFFSET_ASSERT(datGlobalChallengeRecord, goalHi, 110);
OFFSET_ASSERT(datGlobalChallengeRecord, progress, 112);
OFFSET_ASSERT(datGlobalChallengeRecord, progressLo, 116);
OFFSET_ASSERT(datGlobalChallengeRecord, progressHi, 118);
OFFSET_ASSERT(datGlobalChallengeRecord, flags, 120);
OFFSET_ASSERT(datGlobalChallengeRecord, flagsLo, 124);
OFFSET_ASSERT(datGlobalChallengeRecord, flagsHi, 126);

/// Size 0x3A8.
typedef struct datGlobalCmmChat_tag
{
    s32 flags; ///< 0x0
    s16 entryNum; ///< 0x4
    s16 entryMax; ///< 0x6
    s32 chatId; ///< 0x8
    s32 slotA; ///< 0xC
    s32 slotB; ///< 0x10
    s32 slotC; ///< 0x14
    s32 slotD; ///< 0x18
    s32 slotE; ///< 0x1C
    s32 slotF; ///< 0x20
    s32 slotG; ///< 0x24
    s32 slotH; ///< 0x28
    s32 slotI; ///< 0x2C
    s32 slotJ; ///< 0x30
    s32 slotK; ///< 0x34
    s32 slotL; ///< 0x38
    s32 slotM; ///< 0x3C
    s32 slotN; ///< 0x40
    s32 slotO; ///< 0x44
    s32 slotP; ///< 0x48
    s32 slotQ; ///< 0x4C
    s32 slotR; ///< 0x50
    s32 slotS; ///< 0x54
    s32 slotT; ///< 0x58
    s32 slotU; ///< 0x5C
    s32 slotV; ///< 0x60
    s32 slotW; ///< 0x64
    s32 slotX; ///< 0x68
    s32 slotY; ///< 0x6C
    s32 slotZ; ///< 0x70
    s32 slotAA; ///< 0x74
    s32 slotAB; ///< 0x78
    s32 slotAC; ///< 0x7C
    s32 slotAD; ///< 0x80
    s32 slotAE; ///< 0x84
    u8 unk88[800]; ///< 0x88
} datGlobalCmmChat;
SIZE_ASSERT(datGlobalCmmChat, 936);
OFFSET_ASSERT(datGlobalCmmChat, flags, 0);
OFFSET_ASSERT(datGlobalCmmChat, entryNum, 4);
OFFSET_ASSERT(datGlobalCmmChat, entryMax, 6);
OFFSET_ASSERT(datGlobalCmmChat, chatId, 8);
OFFSET_ASSERT(datGlobalCmmChat, slotA, 12);
OFFSET_ASSERT(datGlobalCmmChat, slotB, 16);
OFFSET_ASSERT(datGlobalCmmChat, slotC, 20);
OFFSET_ASSERT(datGlobalCmmChat, slotD, 24);
OFFSET_ASSERT(datGlobalCmmChat, slotE, 28);
OFFSET_ASSERT(datGlobalCmmChat, slotF, 32);
OFFSET_ASSERT(datGlobalCmmChat, slotG, 36);
OFFSET_ASSERT(datGlobalCmmChat, slotH, 40);
OFFSET_ASSERT(datGlobalCmmChat, slotI, 44);
OFFSET_ASSERT(datGlobalCmmChat, slotJ, 48);
OFFSET_ASSERT(datGlobalCmmChat, slotK, 52);
OFFSET_ASSERT(datGlobalCmmChat, slotL, 56);
OFFSET_ASSERT(datGlobalCmmChat, slotM, 60);
OFFSET_ASSERT(datGlobalCmmChat, slotN, 64);
OFFSET_ASSERT(datGlobalCmmChat, slotO, 68);
OFFSET_ASSERT(datGlobalCmmChat, slotP, 72);
OFFSET_ASSERT(datGlobalCmmChat, slotQ, 76);
OFFSET_ASSERT(datGlobalCmmChat, slotR, 80);
OFFSET_ASSERT(datGlobalCmmChat, slotS, 84);
OFFSET_ASSERT(datGlobalCmmChat, slotT, 88);
OFFSET_ASSERT(datGlobalCmmChat, slotU, 92);
OFFSET_ASSERT(datGlobalCmmChat, slotV, 96);
OFFSET_ASSERT(datGlobalCmmChat, slotW, 100);
OFFSET_ASSERT(datGlobalCmmChat, slotX, 104);
OFFSET_ASSERT(datGlobalCmmChat, slotY, 108);
OFFSET_ASSERT(datGlobalCmmChat, slotZ, 112);
OFFSET_ASSERT(datGlobalCmmChat, slotAA, 116);
OFFSET_ASSERT(datGlobalCmmChat, slotAB, 120);
OFFSET_ASSERT(datGlobalCmmChat, slotAC, 124);
OFFSET_ASSERT(datGlobalCmmChat, slotAD, 128);
OFFSET_ASSERT(datGlobalCmmChat, slotAE, 132);
OFFSET_ASSERT(datGlobalCmmChat, unk88, 136);

/// Size 0x10.
typedef struct datGlobalFlagBitmap_tag
{
    u32 *pBits; ///< 0x0
    s64 bitCount; ///< 0x8
} datGlobalFlagBitmap;
SIZE_ASSERT(datGlobalFlagBitmap, 16);
OFFSET_ASSERT(datGlobalFlagBitmap, pBits, 0);
OFFSET_ASSERT(datGlobalFlagBitmap, bitCount, 8);

/// Size 0x14.
typedef struct datGlobalHeroNamePart_tag
{
    u8 nameChrA; ///< 0x0
    u8 nameChrB; ///< 0x1
    u8 nameChrC; ///< 0x2
    u8 nameChrD; ///< 0x3
    u8 nameChrE; ///< 0x4
    u8 nameChrF; ///< 0x5
    u8 nameChrG; ///< 0x6
    u8 nameChrH; ///< 0x7
    u8 nameChrI; ///< 0x8
    u8 nameChrJ; ///< 0x9
    u8 nameChrK; ///< 0xA
    u8 nameChrL; ///< 0xB
    u8 nameChrM; ///< 0xC
    u8 nameChrN; ///< 0xD
    u8 nameChrO; ///< 0xE
    u8 nameChrP; ///< 0xF
    u8 nameChrQ; ///< 0x10
    u8 nameChrR; ///< 0x11
    u8 nameChrS; ///< 0x12
    u8 nameChrT; ///< 0x13
} datGlobalHeroNamePart;
SIZE_ASSERT(datGlobalHeroNamePart, 20);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrA, 0);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrB, 1);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrC, 2);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrD, 3);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrE, 4);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrF, 5);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrG, 6);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrH, 7);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrI, 8);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrJ, 9);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrK, 10);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrL, 11);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrM, 12);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrN, 13);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrO, 14);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrP, 15);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrQ, 16);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrR, 17);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrS, 18);
OFFSET_ASSERT(datGlobalHeroNamePart, nameChrT, 19);

/// Size 0x190.
typedef struct datGlobalNameBlock_tag
{
    u8 unk0[104]; ///< 0x0
    char nameText[51]; ///< 0x68
    u8 initFlag; ///< 0x9B
    char readingText[51]; ///< 0x9C
    u8 readyFlag; ///< 0xCF
    u8 unkd0[184]; ///< 0xD0
    u8 langId; ///< 0x188
    u8 regionId; ///< 0x189
    u8 unk18a[6]; ///< 0x18A
} datGlobalNameBlock;
SIZE_ASSERT(datGlobalNameBlock, 400);
OFFSET_ASSERT(datGlobalNameBlock, unk0, 0);
OFFSET_ASSERT(datGlobalNameBlock, nameText, 104);
OFFSET_ASSERT(datGlobalNameBlock, initFlag, 155);
OFFSET_ASSERT(datGlobalNameBlock, readingText, 156);
OFFSET_ASSERT(datGlobalNameBlock, readyFlag, 207);
OFFSET_ASSERT(datGlobalNameBlock, unkd0, 208);
OFFSET_ASSERT(datGlobalNameBlock, langId, 392);
OFFSET_ASSERT(datGlobalNameBlock, regionId, 393);
OFFSET_ASSERT(datGlobalNameBlock, unk18a, 394);

/// Size 0x18A.
typedef struct datGlobalNameSrc_tag
{
    u8 unk0[392]; ///< 0x0
    u8 langId; ///< 0x188
    u8 regionId; ///< 0x189
} datGlobalNameSrc;
SIZE_ASSERT(datGlobalNameSrc, 394);
OFFSET_ASSERT(datGlobalNameSrc, unk0, 0);
OFFSET_ASSERT(datGlobalNameSrc, langId, 392);
OFFSET_ASSERT(datGlobalNameSrc, regionId, 393);

/// Size 0x190.
typedef struct datGlobalName_tag
{
    u8 unk0[103]; ///< 0x0
    u8 pendingFlag; ///< 0x67
    char nameFirst[51]; ///< 0x68
    u8 dirtyFlag; ///< 0x9B
    char nameSecond[51]; ///< 0x9C
    u8 readyFlag; ///< 0xCF
    u8 unkd0[8]; ///< 0xD0
    s64 unkd8; ///< 0xD8
    u8 unke0[3]; ///< 0xE0
    u8 editFlag; ///< 0xE3
    u8 unke4[19]; ///< 0xE4
    u8 saveFlag; ///< 0xF7
    u8 unkf8[39]; ///< 0xF8
    u8 errFlag; ///< 0x11F
    f32 nameBuf; ///< 0x120
    u8 unk124[4]; ///< 0x124
    f32 unk128; ///< 0x128
    u8 unk12c[4]; ///< 0x12C
    f32 unk130; ///< 0x130
    f32 unk134; ///< 0x134
    s32 unk138; ///< 0x138
    char convSrcBuf[60]; ///< 0x13C
    s32 unk178; ///< 0x178
    u8 unk17c[4]; ///< 0x17C
    f32 unk180; ///< 0x180
    u8 unk184[3]; ///< 0x184
    u8 validFlag; ///< 0x187
    s16 langId; ///< 0x188
    u8 unk18a[2]; ///< 0x18A
    s32 unk18c; ///< 0x18C
} datGlobalName;
SIZE_ASSERT(datGlobalName, 400);
OFFSET_ASSERT(datGlobalName, unk0, 0);
OFFSET_ASSERT(datGlobalName, pendingFlag, 103);
OFFSET_ASSERT(datGlobalName, nameFirst, 104);
OFFSET_ASSERT(datGlobalName, dirtyFlag, 155);
OFFSET_ASSERT(datGlobalName, nameSecond, 156);
OFFSET_ASSERT(datGlobalName, readyFlag, 207);
OFFSET_ASSERT(datGlobalName, unkd0, 208);
OFFSET_ASSERT(datGlobalName, unkd8, 216);
OFFSET_ASSERT(datGlobalName, unke0, 224);
OFFSET_ASSERT(datGlobalName, editFlag, 227);
OFFSET_ASSERT(datGlobalName, unke4, 228);
OFFSET_ASSERT(datGlobalName, saveFlag, 247);
OFFSET_ASSERT(datGlobalName, unkf8, 248);
OFFSET_ASSERT(datGlobalName, errFlag, 287);
OFFSET_ASSERT(datGlobalName, nameBuf, 288);
OFFSET_ASSERT(datGlobalName, unk124, 292);
OFFSET_ASSERT(datGlobalName, unk128, 296);
OFFSET_ASSERT(datGlobalName, unk12c, 300);
OFFSET_ASSERT(datGlobalName, unk130, 304);
OFFSET_ASSERT(datGlobalName, unk134, 308);
OFFSET_ASSERT(datGlobalName, unk138, 312);
OFFSET_ASSERT(datGlobalName, convSrcBuf, 316);
OFFSET_ASSERT(datGlobalName, unk178, 376);
OFFSET_ASSERT(datGlobalName, unk17c, 380);
OFFSET_ASSERT(datGlobalName, unk180, 384);
OFFSET_ASSERT(datGlobalName, unk184, 388);
OFFSET_ASSERT(datGlobalName, validFlag, 391);
OFFSET_ASSERT(datGlobalName, langId, 392);
OFFSET_ASSERT(datGlobalName, unk18a, 394);
OFFSET_ASSERT(datGlobalName, unk18c, 396);

/// Size 0x18.
typedef struct datGlobalPartyRecord_tag
{
    s16 memberNum; ///< 0x0
    s16 memberId; ///< 0x2
    s16 memberLv; ///< 0x4
    s16 memberHp; ///< 0x6
    s16 memberMaxHp; ///< 0x8
    s16 memberSp; ///< 0xA
    s16 memberMaxSp; ///< 0xC
    s16 memberExp; ///< 0xE
    s16 memberFlags; ///< 0x10
    s16 memberSlot; ///< 0x12
    u16 memberStat; ///< 0x14
    u8 unk16[2]; ///< 0x16
} datGlobalPartyRecord;
SIZE_ASSERT(datGlobalPartyRecord, 24);
OFFSET_ASSERT(datGlobalPartyRecord, memberNum, 0);
OFFSET_ASSERT(datGlobalPartyRecord, memberId, 2);
OFFSET_ASSERT(datGlobalPartyRecord, memberLv, 4);
OFFSET_ASSERT(datGlobalPartyRecord, memberHp, 6);
OFFSET_ASSERT(datGlobalPartyRecord, memberMaxHp, 8);
OFFSET_ASSERT(datGlobalPartyRecord, memberSp, 10);
OFFSET_ASSERT(datGlobalPartyRecord, memberMaxSp, 12);
OFFSET_ASSERT(datGlobalPartyRecord, memberExp, 14);
OFFSET_ASSERT(datGlobalPartyRecord, memberFlags, 16);
OFFSET_ASSERT(datGlobalPartyRecord, memberSlot, 18);
OFFSET_ASSERT(datGlobalPartyRecord, memberStat, 20);
OFFSET_ASSERT(datGlobalPartyRecord, unk16, 22);

/// Size 0x10.
typedef struct datGlobalPcParam_tag
{
    s16 defVal; ///< 0x0
    s16 minVal; ///< 0x2
    s16 maxVal; ///< 0x4
    s16 stepVal; ///< 0x6
    s16 limitVal; ///< 0x8
    u16 baseVal; ///< 0xA
    u8 unkc[4]; ///< 0xC
} datGlobalPcParam;
SIZE_ASSERT(datGlobalPcParam, 16);
OFFSET_ASSERT(datGlobalPcParam, defVal, 0);
OFFSET_ASSERT(datGlobalPcParam, minVal, 2);
OFFSET_ASSERT(datGlobalPcParam, maxVal, 4);
OFFSET_ASSERT(datGlobalPcParam, stepVal, 6);
OFFSET_ASSERT(datGlobalPcParam, limitVal, 8);
OFFSET_ASSERT(datGlobalPcParam, baseVal, 10);
OFFSET_ASSERT(datGlobalPcParam, unkc, 12);

/// Size 0x48.
typedef struct datGlobalPlayerBuffer_tag
{
    u8 unk0[70]; ///< 0x0
    s16 savedId; ///< 0x46
} datGlobalPlayerBuffer;
SIZE_ASSERT(datGlobalPlayerBuffer, 72);
OFFSET_ASSERT(datGlobalPlayerBuffer, unk0, 0);
OFFSET_ASSERT(datGlobalPlayerBuffer, savedId, 70);

/// Size 0x8.
typedef struct datGlobalPlayerTail_tag
{
    s16 tailFlags; ///< 0x0
    u8 unk2[6]; ///< 0x2
} datGlobalPlayerTail;
SIZE_ASSERT(datGlobalPlayerTail, 8);
OFFSET_ASSERT(datGlobalPlayerTail, tailFlags, 0);
OFFSET_ASSERT(datGlobalPlayerTail, unk2, 2);

/// Size 0xD0.
typedef struct datGlobalRecordCopy_tag
{
    u8 unk0[198]; ///< 0x0
    u8 langId; ///< 0xC6
    u8 regionId; ///< 0xC7
    u8 unkc8[8]; ///< 0xC8
} datGlobalRecordCopy_t;
SIZE_ASSERT(datGlobalRecordCopy_t, 208);
OFFSET_ASSERT(datGlobalRecordCopy_t, unk0, 0);
OFFSET_ASSERT(datGlobalRecordCopy_t, langId, 198);
OFFSET_ASSERT(datGlobalRecordCopy_t, regionId, 199);
OFFSET_ASSERT(datGlobalRecordCopy_t, unkc8, 200);

/// Size 0xD0.
typedef struct datGlobalRecord_tag
{
    u8 unk0[198]; ///< 0x0
    s16 langId; ///< 0xC6
    u8 unkc8[8]; ///< 0xC8
} datGlobalRecord;
SIZE_ASSERT(datGlobalRecord, 208);
OFFSET_ASSERT(datGlobalRecord, unk0, 0);
OFFSET_ASSERT(datGlobalRecord, langId, 198);
OFFSET_ASSERT(datGlobalRecord, unkc8, 200);

/// Size 0xC8.
typedef struct datGlobalSaveRecord_tag
{
    u8 unk0[56]; ///< 0x0
    char saveDataBuf[142]; ///< 0x38
    u8 langId; ///< 0xC6
    u8 regionId; ///< 0xC7
} datGlobalSaveRecord;
SIZE_ASSERT(datGlobalSaveRecord, 200);
OFFSET_ASSERT(datGlobalSaveRecord, unk0, 0);
OFFSET_ASSERT(datGlobalSaveRecord, saveDataBuf, 56);
OFFSET_ASSERT(datGlobalSaveRecord, langId, 198);
OFFSET_ASSERT(datGlobalSaveRecord, regionId, 199);

/// Size 0x88.
typedef struct datGlobalTrophyRecord_tag
{
    u8 kind; ///< 0x0
    u8 unk1[1]; ///< 0x1
    u8 state; ///< 0x2
    u8 rank; ///< 0x3
    u8 level; ///< 0x4
    u8 titleBuf[100]; ///< 0x5
    u8 unk69[1]; ///< 0x69
    s16 score; ///< 0x6A
    u8 progress; ///< 0x6C
    u8 achieved; ///< 0x6D
    u8 hidden; ///< 0x6E
    u8 shown; ///< 0x6F
    u8 unk70[4]; ///< 0x70
    u8 field_74; ///< 0x74
    u8 field_75; ///< 0x75
    u8 unk76[4]; ///< 0x76
    u8 field_7a; ///< 0x7A
    u8 unk7b[1]; ///< 0x7B
    s16 field_7c; ///< 0x7C
    u8 unk7e[2]; ///< 0x7E
    u64 field_80; ///< 0x80
} datGlobalTrophyRecord;
SIZE_ASSERT(datGlobalTrophyRecord, 136);
OFFSET_ASSERT(datGlobalTrophyRecord, kind, 0);
OFFSET_ASSERT(datGlobalTrophyRecord, unk1, 1);
OFFSET_ASSERT(datGlobalTrophyRecord, state, 2);
OFFSET_ASSERT(datGlobalTrophyRecord, rank, 3);
OFFSET_ASSERT(datGlobalTrophyRecord, level, 4);
OFFSET_ASSERT(datGlobalTrophyRecord, titleBuf, 5);
OFFSET_ASSERT(datGlobalTrophyRecord, unk69, 105);
OFFSET_ASSERT(datGlobalTrophyRecord, score, 106);
OFFSET_ASSERT(datGlobalTrophyRecord, progress, 108);
OFFSET_ASSERT(datGlobalTrophyRecord, achieved, 109);
OFFSET_ASSERT(datGlobalTrophyRecord, hidden, 110);
OFFSET_ASSERT(datGlobalTrophyRecord, shown, 111);
OFFSET_ASSERT(datGlobalTrophyRecord, unk70, 112);
OFFSET_ASSERT(datGlobalTrophyRecord, field_74, 116);
OFFSET_ASSERT(datGlobalTrophyRecord, field_75, 117);
OFFSET_ASSERT(datGlobalTrophyRecord, unk76, 118);
OFFSET_ASSERT(datGlobalTrophyRecord, field_7a, 122);
OFFSET_ASSERT(datGlobalTrophyRecord, unk7b, 123);
OFFSET_ASSERT(datGlobalTrophyRecord, field_7c, 124);
OFFSET_ASSERT(datGlobalTrophyRecord, unk7e, 126);
OFFSET_ASSERT(datGlobalTrophyRecord, field_80, 128);

/// Size 0x10.
struct datGlobal_8812F0_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 slotNum; ///< 0x8
    s16 slotList; ///< 0xC
    u8 pad_e[2]; ///< 0xE
};
SIZE_ASSERT(datGlobal_8812F0_ret_t, 16);
OFFSET_ASSERT(datGlobal_8812F0_ret_t, unk0, 0);
OFFSET_ASSERT(datGlobal_8812F0_ret_t, slotNum, 8);
OFFSET_ASSERT(datGlobal_8812F0_ret_t, slotList, 12);

/// Size 0x20.
struct datGlobal_882400_ret_t
{
    s64 sessionId; ///< 0x0
    s64 pNewsHead; ///< 0x8
    s64 pNewsNext; ///< 0x10
    s64 pNewsData; ///< 0x18
};
SIZE_ASSERT(datGlobal_882400_ret_t, 32);
OFFSET_ASSERT(datGlobal_882400_ret_t, sessionId, 0);
OFFSET_ASSERT(datGlobal_882400_ret_t, pNewsHead, 8);
OFFSET_ASSERT(datGlobal_882400_ret_t, pNewsNext, 16);
OFFSET_ASSERT(datGlobal_882400_ret_t, pNewsData, 24);

/// Size 0x3C.
typedef struct datShopStockHead_tag
{
    s16 stockId; ///< 0x0
    s16 stockCount; ///< 0x2
    s16 stockPrice; ///< 0x4
    s16 stockLimit; ///< 0x6
    s16 stockRate; ///< 0x8
    s16 stockMin; ///< 0xA
    s16 stockMax; ///< 0xC
    s16 stockFlags; ///< 0xE
    s16 stockKind; ///< 0x10
    s16 stockSlot; ///< 0x12
    s16 stockGroup; ///< 0x14
    s16 stockLevel; ///< 0x16
    s16 stockTimer; ///< 0x18
    s16 stockStep; ///< 0x1A
    s16 stockBase; ///< 0x1C
    s16 stockOffset; ///< 0x1E
    s16 stockMode; ///< 0x20
    s16 stockScale; ///< 0x22
    s16 stockWeight; ///< 0x24
    s16 stockBonus; ///< 0x26
    s16 stockDiscount; ///< 0x28
    s16 stockSold; ///< 0x2A
    s16 stockRestock; ///< 0x2C
    s16 stockHold; ///< 0x2E
    s16 stockVariant; ///< 0x30
    s16 stockTier; ///< 0x32
    s16 stockRank; ///< 0x34
    s16 stockCost; ///< 0x36
    s16 stockSeason; ///< 0x38
    s16 stockOrder; ///< 0x3A
} datShopStockHead;
SIZE_ASSERT(datShopStockHead, 60);
OFFSET_ASSERT(datShopStockHead, stockId, 0);
OFFSET_ASSERT(datShopStockHead, stockCount, 2);
OFFSET_ASSERT(datShopStockHead, stockPrice, 4);
OFFSET_ASSERT(datShopStockHead, stockLimit, 6);
OFFSET_ASSERT(datShopStockHead, stockRate, 8);
OFFSET_ASSERT(datShopStockHead, stockMin, 10);
OFFSET_ASSERT(datShopStockHead, stockMax, 12);
OFFSET_ASSERT(datShopStockHead, stockFlags, 14);
OFFSET_ASSERT(datShopStockHead, stockKind, 16);
OFFSET_ASSERT(datShopStockHead, stockSlot, 18);
OFFSET_ASSERT(datShopStockHead, stockGroup, 20);
OFFSET_ASSERT(datShopStockHead, stockLevel, 22);
OFFSET_ASSERT(datShopStockHead, stockTimer, 24);
OFFSET_ASSERT(datShopStockHead, stockStep, 26);
OFFSET_ASSERT(datShopStockHead, stockBase, 28);
OFFSET_ASSERT(datShopStockHead, stockOffset, 30);
OFFSET_ASSERT(datShopStockHead, stockMode, 32);
OFFSET_ASSERT(datShopStockHead, stockScale, 34);
OFFSET_ASSERT(datShopStockHead, stockWeight, 36);
OFFSET_ASSERT(datShopStockHead, stockBonus, 38);
OFFSET_ASSERT(datShopStockHead, stockDiscount, 40);
OFFSET_ASSERT(datShopStockHead, stockSold, 42);
OFFSET_ASSERT(datShopStockHead, stockRestock, 44);
OFFSET_ASSERT(datShopStockHead, stockHold, 46);
OFFSET_ASSERT(datShopStockHead, stockVariant, 48);
OFFSET_ASSERT(datShopStockHead, stockTier, 50);
OFFSET_ASSERT(datShopStockHead, stockRank, 52);
OFFSET_ASSERT(datShopStockHead, stockCost, 54);
OFFSET_ASSERT(datShopStockHead, stockSeason, 56);
OFFSET_ASSERT(datShopStockHead, stockOrder, 58);

/// Size 0x7A.
typedef struct fclPublicShopStock_tag
{
    datShopStockHead head; ///< 0x0
    u8 stock[62]; ///< 0x3C
} fclPublicShopStock;
SIZE_ASSERT(fclPublicShopStock, 122);
OFFSET_ASSERT(fclPublicShopStock, head, 0);
OFFSET_ASSERT(fclPublicShopStock, stock, 60);

/// Size 0x4.
typedef struct fclArbeit_tag
{
    u16 flag; ///< 0x0
    u8 value; ///< 0x2
    u8 level; ///< 0x3
} fclArbeit;
SIZE_ASSERT(fclArbeit, 4);
OFFSET_ASSERT(fclArbeit, flag, 0);
OFFSET_ASSERT(fclArbeit, value, 2);
OFFSET_ASSERT(fclArbeit, level, 3);

/// Size 0x2C.
typedef struct fclArbeitWork_tag
{
    u32 unk0; ///< 0x0
    fclArbeit arbeit[10]; ///< 0x4
} fclArbeitWork;
SIZE_ASSERT(fclArbeitWork, 44);
OFFSET_ASSERT(fclArbeitWork, unk0, 0);
OFFSET_ASSERT(fclArbeitWork, arbeit, 4);

/// Size 0x88.
typedef struct scrTrophy_tag
{
    s8 kind; ///< 0x0
    u8 unk1[105]; ///< 0x1
    datGlobalPlayerTail playerTail; ///< 0x6A
    u8 unk72[14]; ///< 0x72
    u64 request; ///< 0x80
} scrTrophy;
SIZE_ASSERT(scrTrophy, 136);
OFFSET_ASSERT(scrTrophy, kind, 0);
OFFSET_ASSERT(scrTrophy, unk1, 1);
OFFSET_ASSERT(scrTrophy, playerTail, 106);
OFFSET_ASSERT(scrTrophy, unk72, 114);
OFFSET_ASSERT(scrTrophy, request, 128);

/// Size 0x10.
typedef struct fclPublicShopBuyItem_tag
{
    u16 itemId; ///< 0x0
    u8 unk2[2]; ///< 0x2
    u32 num; ///< 0x4
    u8 flag; ///< 0x8
    u8 unk9[7]; ///< 0x9
} fclPublicShopBuyItem;
SIZE_ASSERT(fclPublicShopBuyItem, 16);
OFFSET_ASSERT(fclPublicShopBuyItem, itemId, 0);
OFFSET_ASSERT(fclPublicShopBuyItem, unk2, 2);
OFFSET_ASSERT(fclPublicShopBuyItem, num, 4);
OFFSET_ASSERT(fclPublicShopBuyItem, flag, 8);
OFFSET_ASSERT(fclPublicShopBuyItem, unk9, 9);

/// Size 0x1E4.
typedef struct fclPublicShopBuy_tag
{
    fclPublicShopBuyItem item[30]; ///< 0x0
    u32 total; ///< 0x1E0
} fclPublicShopBuy;
SIZE_ASSERT(fclPublicShopBuy, 484);
OFFSET_ASSERT(fclPublicShopBuy, item, 0);
OFFSET_ASSERT(fclPublicShopBuy, total, 480);

/// Size 0xC.
typedef struct datUnitMiscSave_tag
{
    u16 firstWord; ///< 0x0
    u16 secondWord; ///< 0x2
    u8 unk4[8]; ///< 0x4
} datUnitMiscSave;
SIZE_ASSERT(datUnitMiscSave, 12);
OFFSET_ASSERT(datUnitMiscSave, firstWord, 0);
OFFSET_ASSERT(datUnitMiscSave, secondWord, 2);
OFFSET_ASSERT(datUnitMiscSave, unk4, 4);

/// Size 0x10.
typedef struct soundAppSave_tag
{
    u64 unk0; ///< 0x0
    u32 flags; ///< 0x8
    u32 unkc; ///< 0xC
} soundAppSave;
SIZE_ASSERT(soundAppSave, 16);
OFFSET_ASSERT(soundAppSave, unk0, 0);
OFFSET_ASSERT(soundAppSave, flags, 8);
OFFSET_ASSERT(soundAppSave, unkc, 12);

/// Size 0x8.
typedef struct fldStampCard_tag
{
    u32 bit; ///< 0x0
    u8 point; ///< 0x4
    u8 unk5[1]; ///< 0x5
    s8 stampNum; ///< 0x6
    u8 unk7[1]; ///< 0x7
} fldStampCard;
SIZE_ASSERT(fldStampCard, 8);
OFFSET_ASSERT(fldStampCard, bit, 0);
OFFSET_ASSERT(fldStampCard, point, 4);
OFFSET_ASSERT(fldStampCard, unk5, 5);
OFFSET_ASSERT(fldStampCard, stampNum, 6);
OFFSET_ASSERT(fldStampCard, unk7, 7);

/// Size 0x68.
typedef struct fldStamp_tag
{
    fldStampCard card[12]; ///< 0x0
    u32 total; ///< 0x60
    u32 unk64; ///< 0x64
} fldStamp;
SIZE_ASSERT(fldStamp, 104);
OFFSET_ASSERT(fldStamp, card, 0);
OFFSET_ASSERT(fldStamp, total, 96);
OFFSET_ASSERT(fldStamp, unk64, 100);

/// Size 0x18118.
typedef struct PACKED ALIGNED(8) datSaveData_tag
{
    datUnit player[11]; ///< 0x0
    u16 party[10]; ///< 0x1CE0
    datItemBag item; ///< 0x1CF4
    u32 itemBagPad; ///< 0x376C
    u32 flag[400]; ///< 0x3770
    s32 counter[384]; ///< 0x3DB0
    datPersonaWork personaBook[464]; ///< 0x43B0
    datAnalyze analyze; ///< 0x9AB0
    calendar_work_s cldWork; ///< 0xA7BC
    _per5_shop_data shopData; ///< 0xA7C4
    u8 pad137c3; ///< 0x137C3
    cmmWork_s cmmWork; ///< 0x137C4
    s16 PcParam[5]; ///< 0x1394C
    s8 heroName[400]; ///< 0x13956
    cmpQuestWork questWork; ///< 0x13AE6
    fclPublicShopStock fclPublicShopStock_[100]; ///< 0x13E0A
    u8 pad16db2[2]; ///< 0x16DB2
    cmmChatWork cmmChat; ///< 0x16DB4
    u32 fldNpcBit[25]; ///< 0x1715C
    u8 scrNpcQuest[80]; ///< 0x171C0
    u32 fldPanel_[72]; ///< 0x17210
    u8 fldLocalSave[64]; ///< 0x17330
    u32 playTime; ///< 0x17370
    u8 cmmCommon[640]; ///< 0x17374
    u8 netNewsPaper[32]; ///< 0x175F4
    fclArbeitWork fclArbeit_; ///< 0x17614
    scrTrophy scrTrophy_; ///< 0x17640
    fclPublicShopBuy fclPublicShopBuy_; ///< 0x176C8
    datUnitMiscSave miscSaveData[12]; ///< 0x178AC
    u8 fldCasino[80]; ///< 0x1793C
    soundAppSave soundApp; ///< 0x1798C
    u16 netAction[365]; ///< 0x1799C
    u8 pad17c76[2]; ///< 0x17C76
    fldStamp fldStamp_; ///< 0x17C78
    u8 stampPad[256]; ///< 0x17CE0
    u8 sdlScheduler[102]; ///< 0x17DE0
    u8 pad17e46[2]; ///< 0x17E46
    u8 schedulerWork[412]; ///< 0x17E48
    u32 fclSkillCardCopy[32]; ///< 0x17FE4
    btlChallengeRecord challengeRecords[16]; ///< 0x18064
    u32 challengeExt[12]; ///< 0x180E4
    u8 pad18114[4]; ///< 0x18114
} datSaveData;
SIZE_ASSERT(datSaveData, 98584);
OFFSET_ASSERT(datSaveData, player, 0);
OFFSET_ASSERT(datSaveData, party, 7392);
OFFSET_ASSERT(datSaveData, item, 7412);
OFFSET_ASSERT(datSaveData, itemBagPad, 14188);
OFFSET_ASSERT(datSaveData, flag, 14192);
OFFSET_ASSERT(datSaveData, counter, 15792);
OFFSET_ASSERT(datSaveData, personaBook, 17328);
OFFSET_ASSERT(datSaveData, analyze, 39600);
OFFSET_ASSERT(datSaveData, cldWork, 42940);
OFFSET_ASSERT(datSaveData, shopData, 42948);
OFFSET_ASSERT(datSaveData, pad137c3, 79811);
OFFSET_ASSERT(datSaveData, cmmWork, 79812);
OFFSET_ASSERT(datSaveData, PcParam, 80204);
OFFSET_ASSERT(datSaveData, heroName, 80214);
OFFSET_ASSERT(datSaveData, questWork, 80614);
OFFSET_ASSERT(datSaveData, fclPublicShopStock_, 81418);
OFFSET_ASSERT(datSaveData, pad16db2, 93618);
OFFSET_ASSERT(datSaveData, cmmChat, 93620);
OFFSET_ASSERT(datSaveData, fldNpcBit, 94556);
OFFSET_ASSERT(datSaveData, scrNpcQuest, 94656);
OFFSET_ASSERT(datSaveData, fldPanel_, 94736);
OFFSET_ASSERT(datSaveData, fldLocalSave, 95024);
OFFSET_ASSERT(datSaveData, playTime, 95088);
OFFSET_ASSERT(datSaveData, cmmCommon, 95092);
OFFSET_ASSERT(datSaveData, netNewsPaper, 95732);
OFFSET_ASSERT(datSaveData, fclArbeit_, 95764);
OFFSET_ASSERT(datSaveData, scrTrophy_, 95808);
OFFSET_ASSERT(datSaveData, fclPublicShopBuy_, 95944);
OFFSET_ASSERT(datSaveData, miscSaveData, 96428);
OFFSET_ASSERT(datSaveData, fldCasino, 96572);
OFFSET_ASSERT(datSaveData, soundApp, 96652);
OFFSET_ASSERT(datSaveData, netAction, 96668);
OFFSET_ASSERT(datSaveData, pad17c76, 97398);
OFFSET_ASSERT(datSaveData, fldStamp_, 97400);
OFFSET_ASSERT(datSaveData, stampPad, 97504);
OFFSET_ASSERT(datSaveData, sdlScheduler, 97760);
OFFSET_ASSERT(datSaveData, pad17e46, 97862);
OFFSET_ASSERT(datSaveData, schedulerWork, 97864);
OFFSET_ASSERT(datSaveData, fclSkillCardCopy, 98276);
OFFSET_ASSERT(datSaveData, challengeRecords, 98404);
OFFSET_ASSERT(datSaveData, challengeExt, 98532);
OFFSET_ASSERT(datSaveData, pad18114, 98580);

#ifdef __cplusplus
extern "C" {
#endif
s64 datGlobalRecordCopy(s64 a1, s64 a2);
void datGlobalRecordInit(datGlobalRecord *a0, u8 *a1);
void datGlobalRecordFromName(datGlobalRecordCopy_t *a0, datGlobalNameSrc *a1);
void datGlobalNameLoad(datGlobalNameBlock *a0, datGlobalSaveRecord *a1);
datUnit *datGetPlayerUnit(u16 pcID);
u16 datGetPartyID(s32 index);
s32 datGetPartyIndex(u16 pcID);
void datSetPartyID(s32 index, s16 id);
char datIsPartyExists(s16 id);
s32 datGetPartyBlank(void);
char datIsJoinInBattle(s16 id);
datItemBag *datGetItemBag(void);
datAnalyze *datGetAnalyze(void);
u32 datGetMoney(void);
void datSetMoney(u32 money);
u32 datAddMoney(s32 add);
s32 datPersonaBookGetFlag(u16 personaID);
void datRegistPersonaBook(datPersonaWork *pWork);
void datClearPersonaBook(void);
datPersonaWork *datGetPersonaBook(u16 id);
s32 datGlobalIsLangCompatible(s64 a1);
const char *datGlobalGetLastName(void);
s64 datGlobalGetFirstName(void);
s64 datGlobalGetSecondName(void);
s64 datGlobalGetSaveFirstName(void);
s64 datGlobalGetSaveSecondName(void);
void datSetHeroName(datGlobalHeroNamePart *pFirst, datGlobalHeroNamePart *pLast, const char *pName);
char *datGlobalGetHeroNamePtr(void);
s64 datGlobalGetHeroNameText(void);
s64 datGlobalSetNameEntry(s64 a1, s64 a2);
s64 datGlobalBackup(void);
s64 datGlobalRestore(s64 a1);
s32 datGlobalIsSlotFlagClear(void);
s32 datGlobalGetLangId(void);
s32 datGlobalIsSlotFlagClear2(void);
s32 datGlobalGetSlotLangId(void);
cmpQuestWork *datGlobalGetQuestWork(void);
fclPublicShopStock *datGlobalGetPublicShopStock(void);
fclPublicShopBuy *datGlobalGetPublicShopBuy(void);
datGlobal_8812F0_ret_t *datGlobalGetSchedulerWork(void);
cmmChatWork *datGetChatWork(void);
datLocalWork *datGlobalGetLocalSave(void);
fldStamp *datGlobalGetStamp(void);
scrTrophy *datGlobalGetTrophy(void);
s64 datGlobalGetSkillCardCopy(void);
s64 datGlobalGetChallengeExt(void);
s32 datGlobalGetPlayTime(void);
void datGlobalSetPlayTime(s64 a0);
s32 datGlobalGetUnitFirstWord(datUnit *a0);
void datGlobalSetUnitFirstWord(datUnit *a1, s16 a2);
s32 datGlobalGetUnitSecondWord(datUnit *a0);
void datGlobalSetUnitSecondWord(datUnit *a1, s16 a2);
s32 datGlobalGetMiscWord(void);
void datGlobalSetMiscWord(s64 a0);
void datGlobalSetMiscDwordFirst(s64 a0);
s32 datGlobalGetMiscDwordSecond(void);
void datGlobalSetMiscDwordSecond(s64 a0);
s64 datGlobalClearMiscSaveData(void);
u8 *datGlobalGetNetAction(void);
u8 *datGetCustomTypeTable(void);
s64 datGlobalGetSdlScheduler(void);
btlChallengeRecord *datGlobalGetChallengeRecords(void);
void datInitialize(void);
void datGlobalBuildShopStock(void *a0);
void datSetCounter(s32 cntNo, s32 n);
void datGlobalNameInit(datGlobalName *a0);
void datGlobalSaveTemporary(void);
bool datGetFlag(s32 flagNo);
void datSetFlag(s32 flagNo, char b);
s32 datGlobalGetValue(s32 cntNo);
s64 datGlobalCounterInc(s64 a1);
void datGlobalCounterDec(s32 cntNo);
cmmWork_s *datGlobalGetCmmWork(void);
s64 datGlobalGetCmmCommon(void);
datGlobal_882400_ret_t *datGlobalGetNetNewsPaper(void);
fclArbeitWork *datGetArbeit(void);
bool datGlobalGetNpcBit(s32 id);
void datGlobalSetNpcBit(s32 id, bool on);
s32 datGlobalGetNpcQuest(s32 index);
void datGlobalNpcQuestStart(s32 id);
void datGlobalNpcQuestEnd(s32 id);
void datClearCounterAll(void);
s64 datGlobalStorePlayer(u32 version, s16 slot, u8 *dst);
s64 datGlobalLoadPlayer(u32 a0, s16 a1, datGlobalPlayerBuffer *a2);
u16 *datGlobalStoreParty(u32 version, s16 slot, datGlobalPartyRecord *dst);
u16 *datGlobalLoadParty(u32 version, s16 flags, datGlobalPartyRecord *pSrc);
u8 *datGlobalStoreItemBag(u32 version, s16 slot, u8 *dst);
void datGlobalSwapItemBag(u8 *bag);
u8 *datGlobalLoadItemBag(u32 version, s16 slot, u8 *src);
u8 *datGlobalStoreItemBagPad(u32 version, u32 flags, void *pStream);
u8 *datGlobalLoadItemBagPad(u32 version, u32 flags, void *pStream);
u8 *datGlobalStoreFlag(u32 version, u32 flags, void *pStream);
void datGlobalByteSwapFlag(u32 *a0);
u8 *datGlobalLoadFlag(u32 version, s16 flags, void *pStream);
u8 *datGlobalStoreCounter(u32 version, u32 flags, void *pStream);
u8 *datGlobalLoadCounter(u32 version, u32 flags, void *pStream);
s64 datGlobalStorePersonaBook(u32 version, s16 flags, void *pStream);
s64 datGlobalLoadPersonaBook(u32 version, s16 flags, void *pStream);
s64 datGlobalStoreAnalyze(u32 version, s16 flags, void *pStream);
void datGlobalSwapAnalyze(s64 a0);
s64 datGlobalLoadAnalyze(u32 version, s16 flags, void *pStream);
u8 *datGlobalStoreCalendar(u32 version, u32 flags, datGlobalCalendarBlob *pBlob);
u8 *datGlobalLoadCalendar(u32 version, s16 flags, void *pStream);
u8 *datGlobalStoreShop(u32 version, u32 flags, void *pStream);
u8 *datGlobalShopDataLoad(u32 version, u32 flags, void *pStream);
s64 datGlobalCmmWorkStore(u32 version, s16 flags, s64 buf);
u16 *datGlobalCmmWorkLoad(u32 version, s16 flags, u16 *buf);
u16 *datGlobalPcParamStore(u32 version, u32 flags, datGlobalPcParam *buf);
s64 datGlobalPcParamLoad(u32 version, s16 flags, s64 buf);
s64 datGlobalHeroNameStore(u32 version, s16 flags, s64 buf);
s64 datGlobalLoad(u32 version, u32 index, s64 buf);
u16 *datGlobalQuestStore(u32 version, u32 flags, u16 *buf);
s64 datGlobalQuestLoad(u32 version, s16 flags, s64 buf);
s16 datPCGetPcParam(s16 id, s16 type);
s16 datPCGetPcParamLv(s16 type);
s16 datPCCnvPcParamLv(s16 type, s16 param);
u32 datGlobalPcParamExpSum(s16 pcId, s32 count);
u32 datGlobalPcParamExpSumExceptLast(s16 pcId, s32 count);
void datPCSetPcParam(s16 id, s16 type, s16 num);
u8 *datStore_shop(u32 version, u32 flags, void *pStream);
u8 *datLoad_shop(u32 version, u32 flags, void *pStream);
void datGlobalConvertLegacyShopStock(void *pSrc, fclPublicShopStock *pDst);
s64 datGlobalFclShopBuyStore(u32 version, s16 flags, s64 buf);
s64 datGlobalFclShopBuyLoad(u32 version, s16 flags, s64 buf);
s64 datGlobalSchedulerStore(u32 version, s16 flags, s64 buf);
s64 datGlobalSchedulerLoad(u32 version, s16 flags, s64 buf);
s64 datGlobalStoreCmmChat(u32 version, s16 flags, void *pStream);
s64 datGlobalLoadCmmChat(u32 a0, s16 a1, void *a2);
s64 datGlobalNpcBitStore(u32 version, s16 flags, s64 buf);
s64 datGlobalNpcBitLoad(u32 version, s16 flags, s64 buf);
s64 datGlobalNpcQuestStore(u32 version, s16 flags, s64 buf);
s64 datGlobalNpcQuestLoad(u32 version, s16 flags, s64 buf);
s64 datGlobalPanelStore(u32 version, s16 flags, s64 buf);
void datGlobalPanelByteSwap(u32 *buf);
s64 datGlobalPanelLoad(u32 version, s16 flags, s64 buf);
s64 datGlobalFldLocalStore(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalFldLocalLoad(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalPlayTimeStore(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalPlayTimeLoad(u32 saveVersion, s16 flags, void *pBuf);
u8 *datGlobalCmmCommonStore(u32 version, u32 flags, void *pStream);
u8 *datGlobalCmmCommonLoad(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalNetNewsPaperStore(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalNetNewsPaperLoad(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalFclArbeitStore(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalFclArbeitLoad(u32 saveVersion, s16 flags, void *pBuf);
u8 *datGlobalScrTrophyStore(u32 saveVersion, s16 flags, void *pBuf);
u8 *datGlobalScrTrophyLoad(u32 saveVersion, s16 flags, datGlobalTrophyRecord *pRecord);
u8 *datGlobalFclSkillCardStore(u32 saveVersion, u32 flags, void *pBuf);
u8 *datGlobalFclSkillCardLoad(u32 saveVersion, s16 flags, void *pBuf);
s64 datStoreChallengeExt(s64 a1, s64 a2, s64 a3);
s64 datLoadChallengeExt(s64 a1, s64 a2, s64 a3);
s64 datGlobalMiscSaveStore(u32 saveVersion, s16 flags, void *pBuf);
void datGlobalMiscSaveSwap(s64 a0);
u8 *datGlobalMiscSaveLoad(u32 saveVersion, s16 id, void *pBuf);
s64 datGlobalCasinoStore(u32 saveVersion, s16 flags, void *pBuf);
s64 datGlobalCasinoLoad(u32 saveVersion, s16 flags, void *pBuf);
u8 *datGlobalSoundAppStore(u32 version, u32 flags, u8 *pBuf);
u8 *datGlobalSoundAppLoad(u32 version, u32 flags, u8 *buf);
void *datGlobalLoadNetAction(u32 index, u32 flags, void *pDst);
void *datGlobalStoreNetAction(u32 index, u32 flags, void *pSrc);
u8 *datGlobalFldStampStore(u32 version, u32 flags, u8 *buf);
u8 *datGlobalFldStampLoad(u32 version, u32 flags, u8 *buf);
u8 *datGlobalLoadStampPad(u32 index, u32 flags, u8 *pDst);
u8 *datGlobalStoreStampPad(u32 index, u32 flags, u8 *pSrc);
u8 *datGlobalSchedulerStore_0(u32 version, u32 flags, u8 *buf);
u8 *datGlobalSchedulerLoad_0(u32 version, u32 flags, u8 *buf);
u8 *datGlobalChallengeStore(u32 version, u32 flags, u8 *buf);
u8 *datGlobalChallengeLoad(u32 version, u32 flags, u8 *buf);
void datGlobalStoreBackup(u16 slot);
void datGlobalLoadBackup(u16 slot);
char datGlobalCheckBackup(u16 slot);
void datGlobalClearBackup(u16 slot);
s64 datFreeBackupSlots(void);
s64 datGlobalBackupSave(void);
s64 datGlobalBackupLoad(void);
s64 datFreeBuffer(void);
s64 datGlobalLoadTemporary(void);
void datSaveSwapEntries(u16 *a0);
u16 *datGlobalByteSwapRecord(datShopStockHead *pRecord);
void datGlobalSwapCmmChat(datGlobalCmmChat *a0);
void datGlobalChallengeRecordBswap(datGlobalChallengeRecord *a0);
s64 datGlobalDispatchValue(u16 id);
s64 datGetCustomTypeName(s64 a1);
s64 datGlobalDispatchLookup(u16 id);
char *datGlobalDispatchCall(u16 id);
u8 datGetItemTableValue(u16 id);
s64 datGlobalWeaponGet(u16 index);
s64 datGlobalArmorGet(u16 index);
s64 datGlobalAccessoryGet(u16 index);
s64 datGlobalConsumableGet(u16 index);
s64 datGlobalEventGet(u16 index);
extern datGlobalFlagBitmap datGlobalFlagBitmapTable[6] HIDDEN;
extern s64(*datGlobalValueFuncTable[9])(u16) HIDDEN;
extern s64(*datGlobalLookupFuncTable[9])(u16) HIDDEN;
extern void(*datGlobalCallFuncTable[9])(void) HIDDEN;
extern const char *datCustomTypeTextA[11] HIDDEN;
extern const char *datCustomTypeTextB[11] HIDDEN;
extern const char *datCustomTypeTextC[11] HIDDEN;
extern const char *datCustomTypeTextD[11] HIDDEN;
extern const char *datCustomTypeTextE[11] HIDDEN;
extern const char *datCustomTypeTextF[11] HIDDEN;
extern const char *datCustomTypeTextG[11] HIDDEN;
extern const char *datCustomTypeTextH[11] HIDDEN;
extern fldCrowdUnitPartList **datGlobalGameDataPtr HIDDEN;
extern datSaveData datGlb HIDDEN;
extern datSaveData datGlobalTemporary HIDDEN;
extern s64 pDatBackupSlot[0] HIDDEN;
extern void *datGlobalBackup_0 HIDDEN;
extern void *datGlobalGameState;
extern u8 datCustomTypeText[2048] HIDDEN;
#ifdef __cplusplus
}
#endif
