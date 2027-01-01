#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x140.
typedef struct datAIXls_Sub_tag
{
    uint8_t sub[320]; ///< 0x0
} datAIXls_Sub_t;
SIZE_ASSERT(datAIXls_Sub_t, 320);
OFFSET_ASSERT(datAIXls_Sub_t, sub, 0);

/// Size 0xA4.
typedef struct datAI_tag
{
    uint8_t flag; ///< 0x0
    uint8_t pad_1[1]; ///< 0x1
    uint16_t scriptID; ///< 0x2
    uint8_t check[40]; ///< 0x4
    uint8_t action[120]; ///< 0x2C
} datAI_t;
SIZE_ASSERT(datAI_t, 164);
OFFSET_ASSERT(datAI_t, flag, 0);
OFFSET_ASSERT(datAI_t, pad_1, 1);
OFFSET_ASSERT(datAI_t, scriptID, 2);
OFFSET_ASSERT(datAI_t, check, 4);
OFFSET_ASSERT(datAI_t, action, 44);

/// Size 0x6.
typedef struct datCalcSupportTable_tag
{
    u8 ratio[6]; ///< 0x0
} datCalcSupportTable;
SIZE_ASSERT(datCalcSupportTable, 6);
OFFSET_ASSERT(datCalcSupportTable, ratio, 0);

/// Size 0xA4.
typedef struct datChallenge_tag
{
    uint16_t id; ///< 0x0
    uint16_t categoryIdx; ///< 0x2
    uint32_t subId; ///< 0x4
    uint32_t flags; ///< 0x8
    uint16_t turnBonusCount; ///< 0xC
    uint8_t reservee[2]; ///< 0xE
    uint32_t turnBonus; ///< 0x10
    uint32_t bonus0Target; ///< 0x14
    uint32_t bonus0Type; ///< 0x18
    f32 bonus0Mult; ///< 0x1C
    uint32_t bonus1Target; ///< 0x20
    uint32_t bonus1Type; ///< 0x24
    f32 bonus1Mult; ///< 0x28
    uint32_t bonus2Target; ///< 0x2C
    uint32_t bonus2Type; ///< 0x30
    f32 bonus2Mult; ///< 0x34
    uint32_t bonus3Target; ///< 0x38
    uint32_t bonus3Type; ///< 0x3C
    f32 bonus3Mult; ///< 0x40
    uint32_t bonus4Target; ///< 0x44
    uint32_t bonus4Type; ///< 0x48
    f32 bonus4Mult; ///< 0x4C
    uint32_t bonusValues[5]; ///< 0x50
    uint32_t bonusScores[5]; ///< 0x64
    uint32_t level; ///< 0x78
    uint32_t levelMax; ///< 0x7C
    uint32_t award0RequiredScore; ///< 0x80
    uint32_t award; ///< 0x84
    uint32_t award88; ///< 0x88
    uint32_t award1RequiredScore; ///< 0x8C
    uint32_t award90; ///< 0x90
    uint32_t award94; ///< 0x94
    uint32_t award2RequiredScore; ///< 0x98
    uint32_t award9c; ///< 0x9C
    uint32_t awarda0; ///< 0xA0
} datChallenge;
SIZE_ASSERT(datChallenge, 164);
OFFSET_ASSERT(datChallenge, id, 0);
OFFSET_ASSERT(datChallenge, categoryIdx, 2);
OFFSET_ASSERT(datChallenge, subId, 4);
OFFSET_ASSERT(datChallenge, flags, 8);
OFFSET_ASSERT(datChallenge, turnBonusCount, 12);
OFFSET_ASSERT(datChallenge, reservee, 14);
OFFSET_ASSERT(datChallenge, turnBonus, 16);
OFFSET_ASSERT(datChallenge, bonus0Target, 20);
OFFSET_ASSERT(datChallenge, bonus0Type, 24);
OFFSET_ASSERT(datChallenge, bonus0Mult, 28);
OFFSET_ASSERT(datChallenge, bonus1Target, 32);
OFFSET_ASSERT(datChallenge, bonus1Type, 36);
OFFSET_ASSERT(datChallenge, bonus1Mult, 40);
OFFSET_ASSERT(datChallenge, bonus2Target, 44);
OFFSET_ASSERT(datChallenge, bonus2Type, 48);
OFFSET_ASSERT(datChallenge, bonus2Mult, 52);
OFFSET_ASSERT(datChallenge, bonus3Target, 56);
OFFSET_ASSERT(datChallenge, bonus3Type, 60);
OFFSET_ASSERT(datChallenge, bonus3Mult, 64);
OFFSET_ASSERT(datChallenge, bonus4Target, 68);
OFFSET_ASSERT(datChallenge, bonus4Type, 72);
OFFSET_ASSERT(datChallenge, bonus4Mult, 76);
OFFSET_ASSERT(datChallenge, bonusValues, 80);
OFFSET_ASSERT(datChallenge, bonusScores, 100);
OFFSET_ASSERT(datChallenge, level, 120);
OFFSET_ASSERT(datChallenge, levelMax, 124);
OFFSET_ASSERT(datChallenge, award0RequiredScore, 128);
OFFSET_ASSERT(datChallenge, award, 132);
OFFSET_ASSERT(datChallenge, award88, 136);
OFFSET_ASSERT(datChallenge, award1RequiredScore, 140);
OFFSET_ASSERT(datChallenge, award90, 144);
OFFSET_ASSERT(datChallenge, award94, 148);
OFFSET_ASSERT(datChallenge, award2RequiredScore, 152);
OFFSET_ASSERT(datChallenge, award9c, 156);
OFFSET_ASSERT(datChallenge, awarda0, 160);

/// Size 0x44.
typedef struct datEncountEnemy_tag
{
    uint32_t flags; ///< 0x0
    uint8_t arcana; ///< 0x4
    uint8_t reserve5; ///< 0x5
    uint16_t arcanaExt; ///< 0x6
    uint32_t maxhp; ///< 0x8
    uint32_t maxsp; ///< 0xC
    uint8_t params[5]; ///< 0x10
    uint8_t reserve15; ///< 0x15
    uint16_t skill[8]; ///< 0x16
    uint16_t exp; ///< 0x26
    uint16_t money; ///< 0x28
    uint16_t item0Id; ///< 0x2A
    uint16_t item0Prob; ///< 0x2C
    uint16_t item1Id; ///< 0x2E
    uint16_t item1Prob; ///< 0x30
    uint16_t item2Id; ///< 0x32
    uint16_t item2Prob; ///< 0x34
    uint16_t item3Id; ///< 0x36
    uint16_t item3Prob; ///< 0x38
    uint16_t eventitemEvent; ///< 0x3A
    uint16_t eventitemId; ///< 0x3C
    uint16_t eventitemProb; ///< 0x3E
    uint8_t attackAttr; ///< 0x40
    uint8_t attackAttrSub; ///< 0x41
    uint16_t attackPower; ///< 0x42
} datEncountEnemy;
SIZE_ASSERT(datEncountEnemy, 68);
OFFSET_ASSERT(datEncountEnemy, flags, 0);
OFFSET_ASSERT(datEncountEnemy, arcana, 4);
OFFSET_ASSERT(datEncountEnemy, reserve5, 5);
OFFSET_ASSERT(datEncountEnemy, arcanaExt, 6);
OFFSET_ASSERT(datEncountEnemy, maxhp, 8);
OFFSET_ASSERT(datEncountEnemy, maxsp, 12);
OFFSET_ASSERT(datEncountEnemy, params, 16);
OFFSET_ASSERT(datEncountEnemy, reserve15, 21);
OFFSET_ASSERT(datEncountEnemy, skill, 22);
OFFSET_ASSERT(datEncountEnemy, exp, 38);
OFFSET_ASSERT(datEncountEnemy, money, 40);
OFFSET_ASSERT(datEncountEnemy, item0Id, 42);
OFFSET_ASSERT(datEncountEnemy, item0Prob, 44);
OFFSET_ASSERT(datEncountEnemy, item1Id, 46);
OFFSET_ASSERT(datEncountEnemy, item1Prob, 48);
OFFSET_ASSERT(datEncountEnemy, item2Id, 50);
OFFSET_ASSERT(datEncountEnemy, item2Prob, 52);
OFFSET_ASSERT(datEncountEnemy, item3Id, 54);
OFFSET_ASSERT(datEncountEnemy, item3Prob, 56);
OFFSET_ASSERT(datEncountEnemy, eventitemEvent, 58);
OFFSET_ASSERT(datEncountEnemy, eventitemId, 60);
OFFSET_ASSERT(datEncountEnemy, eventitemProb, 62);
OFFSET_ASSERT(datEncountEnemy, attackAttr, 64);
OFFSET_ASSERT(datEncountEnemy, attackAttrSub, 65);
OFFSET_ASSERT(datEncountEnemy, attackPower, 66);

/// Size 0x8.
typedef struct datEncountForcedPartyTable_tag
{
    uint16_t values[4]; ///< 0x0
} datEncountForcedPartyTable;
SIZE_ASSERT(datEncountForcedPartyTable, 8);
OFFSET_ASSERT(datEncountForcedPartyTable, values, 0);

/// Size 0x2C.
typedef struct datEncountTable_tag
{
    uint32_t flags; ///< 0x0
    uint16_t effectId; ///< 0x4
    uint16_t effectArg; ///< 0x6
    uint16_t units[5]; ///< 0x8
    uint16_t majorId; ///< 0x12
    uint16_t roomId; ///< 0x14
    uint16_t musicId; ///< 0x16
    uint16_t extraDataEnemyReplacementDataReplacementEnemyID; ///< 0x18
    uint8_t extraDataEnemyReplacementDataOverallReplacementChance; ///< 0x1A
    uint8_t extraDataEnemyReplacementDataSlot1Chance; ///< 0x1B
    uint8_t replacementSlot2Chance; ///< 0x1C
    uint8_t extraDataEnemyReplacementDataSlot3Chance; ///< 0x1D
    uint8_t extraDataEnemyReplacementDataSlot4Chance; ///< 0x1E
    uint8_t extraDataEnemyReplacementDataSlot5Chance; ///< 0x1F
    uint8_t extraDataDisasterDataOverallDisasterChance; ///< 0x20
    uint8_t disasterSlot1Chance; ///< 0x21
    uint8_t disasterSlot2Chance; ///< 0x22
    uint8_t extraDataDisasterDataSlot3Chance; ///< 0x23
    uint8_t extraDataDisasterDataSlot4Chance; ///< 0x24
    uint8_t extraDataDisasterDataSlot5Chance; ///< 0x25
    uint8_t extraDataDisasterDataMaxDisasterShadows; ///< 0x26
    uint8_t extraData27; ///< 0x27
    uint8_t extraData28; ///< 0x28
    uint8_t extraData29; ///< 0x29
    uint8_t extraData2a; ///< 0x2A
    uint8_t extraData2b; ///< 0x2B
} datEncountTable;
SIZE_ASSERT(datEncountTable, 44);
OFFSET_ASSERT(datEncountTable, flags, 0);
OFFSET_ASSERT(datEncountTable, effectId, 4);
OFFSET_ASSERT(datEncountTable, effectArg, 6);
OFFSET_ASSERT(datEncountTable, units, 8);
OFFSET_ASSERT(datEncountTable, majorId, 18);
OFFSET_ASSERT(datEncountTable, roomId, 20);
OFFSET_ASSERT(datEncountTable, musicId, 22);
OFFSET_ASSERT(datEncountTable, extraDataEnemyReplacementDataReplacementEnemyID, 24);
OFFSET_ASSERT(datEncountTable, extraDataEnemyReplacementDataOverallReplacementChance, 26);
OFFSET_ASSERT(datEncountTable, extraDataEnemyReplacementDataSlot1Chance, 27);
OFFSET_ASSERT(datEncountTable, replacementSlot2Chance, 28);
OFFSET_ASSERT(datEncountTable, extraDataEnemyReplacementDataSlot3Chance, 29);
OFFSET_ASSERT(datEncountTable, extraDataEnemyReplacementDataSlot4Chance, 30);
OFFSET_ASSERT(datEncountTable, extraDataEnemyReplacementDataSlot5Chance, 31);
OFFSET_ASSERT(datEncountTable, extraDataDisasterDataOverallDisasterChance, 32);
OFFSET_ASSERT(datEncountTable, disasterSlot1Chance, 33);
OFFSET_ASSERT(datEncountTable, disasterSlot2Chance, 34);
OFFSET_ASSERT(datEncountTable, extraDataDisasterDataSlot3Chance, 35);
OFFSET_ASSERT(datEncountTable, extraDataDisasterDataSlot4Chance, 36);
OFFSET_ASSERT(datEncountTable, extraDataDisasterDataSlot5Chance, 37);
OFFSET_ASSERT(datEncountTable, extraDataDisasterDataMaxDisasterShadows, 38);
OFFSET_ASSERT(datEncountTable, extraData27, 39);
OFFSET_ASSERT(datEncountTable, extraData28, 40);
OFFSET_ASSERT(datEncountTable, extraData29, 41);
OFFSET_ASSERT(datEncountTable, extraData2a, 42);
OFFSET_ASSERT(datEncountTable, extraData2b, 43);

/// Size 0x28.
typedef struct datEnemyAffinity_tag
{
    uint16_t enemyId; ///< 0x0
    uint16_t gunAffinity; ///< 0x2
    uint16_t fireAffinity; ///< 0x4
    uint16_t iceAffinity; ///< 0x6
    uint16_t elecAffinity; ///< 0x8
    uint16_t windAffinity; ///< 0xA
    uint16_t psyAffinity; ///< 0xC
    uint16_t nukeAffinity; ///< 0xE
    uint16_t blessAffinity; ///< 0x10
    uint16_t curseAffinity; ///< 0x12
    uint16_t almightyAffinity; ///< 0x14
    uint16_t dizzyAffinity; ///< 0x16
    uint16_t poisonAffinity; ///< 0x18
    uint16_t fearAffinity; ///< 0x1A
    uint16_t forgetAffinity; ///< 0x1C
    uint16_t hungerAffinity; ///< 0x1E
    uint16_t sleepAffinity; ///< 0x20
    uint16_t rageAffinity; ///< 0x22
    uint16_t despairAffinity; ///< 0x24
    uint16_t brainwashAffinity; ///< 0x26
} datEnemyAffinity;
SIZE_ASSERT(datEnemyAffinity, 40);
OFFSET_ASSERT(datEnemyAffinity, enemyId, 0);
OFFSET_ASSERT(datEnemyAffinity, gunAffinity, 2);
OFFSET_ASSERT(datEnemyAffinity, fireAffinity, 4);
OFFSET_ASSERT(datEnemyAffinity, iceAffinity, 6);
OFFSET_ASSERT(datEnemyAffinity, elecAffinity, 8);
OFFSET_ASSERT(datEnemyAffinity, windAffinity, 10);
OFFSET_ASSERT(datEnemyAffinity, psyAffinity, 12);
OFFSET_ASSERT(datEnemyAffinity, nukeAffinity, 14);
OFFSET_ASSERT(datEnemyAffinity, blessAffinity, 16);
OFFSET_ASSERT(datEnemyAffinity, curseAffinity, 18);
OFFSET_ASSERT(datEnemyAffinity, almightyAffinity, 20);
OFFSET_ASSERT(datEnemyAffinity, dizzyAffinity, 22);
OFFSET_ASSERT(datEnemyAffinity, poisonAffinity, 24);
OFFSET_ASSERT(datEnemyAffinity, fearAffinity, 26);
OFFSET_ASSERT(datEnemyAffinity, forgetAffinity, 28);
OFFSET_ASSERT(datEnemyAffinity, hungerAffinity, 30);
OFFSET_ASSERT(datEnemyAffinity, sleepAffinity, 32);
OFFSET_ASSERT(datEnemyAffinity, rageAffinity, 34);
OFFSET_ASSERT(datEnemyAffinity, despairAffinity, 36);
OFFSET_ASSERT(datEnemyAffinity, brainwashAffinity, 38);

/// Size 0x2C.
typedef struct datEnemyAi_tag
{
    uint8_t flags[2]; ///< 0x0
    uint16_t scripID; ///< 0x2
    uint32_t aiXLCheckIDs[10]; ///< 0x4
} datEnemyAi;
SIZE_ASSERT(datEnemyAi, 44);
OFFSET_ASSERT(datEnemyAi, flags, 0);
OFFSET_ASSERT(datEnemyAi, scripID, 2);
OFFSET_ASSERT(datEnemyAi, aiXLCheckIDs, 4);

/// Size 0x168.
typedef struct datEnemyCameraTable_tag
{
    uint8_t target[360]; ///< 0x0
} datEnemyCameraTable;
SIZE_ASSERT(datEnemyCameraTable, 360);
OFFSET_ASSERT(datEnemyCameraTable, target, 0);

/// Size 0xC8.
typedef struct datEnemyCylinder_tag
{
    uint32_t flags; ///< 0x0
    f32 normalCylinderCenterX; ///< 0x4
    f32 normalCylinderCenterY; ///< 0x8
    f32 normalCylinderCenterZ; ///< 0xC
    f32 normalCylinderVirtualHeight; ///< 0x10
    f32 normalCylinderVirtualRadius; ///< 0x14
    f32 dyingCylinderCenterX; ///< 0x18
    f32 dyingCylinderCenterY; ///< 0x1C
    f32 dyingCylinderCenterZ; ///< 0x20
    f32 dyingCylinderVirtualHeight; ///< 0x24
    f32 dyingCylinderVirtualRadius; ///< 0x28
    f32 downCylinderCenterX; ///< 0x2C
    f32 downCylinderCenterY; ///< 0x30
    f32 downCylinderCenterZ; ///< 0x34
    f32 downCylinderVirtualHeight; ///< 0x38
    f32 downCylinderVirtualRadius; ///< 0x3C
    f32 skill1CylinderCenterX; ///< 0x40
    f32 skill1CylinderCenterY; ///< 0x44
    f32 skill1CylinderCenterZ; ///< 0x48
    f32 skill1CylinderVirtualHeight; ///< 0x4C
    f32 skill1CylinderVirtualRadius; ///< 0x50
    f32 skill2CylinderCenterX; ///< 0x54
    f32 skill2CylinderCenterY; ///< 0x58
    f32 skill2CylinderCenterZ; ///< 0x5C
    f32 skill2CylinderVirtualHeight; ///< 0x60
    f32 skill2CylinderVirtualRadius; ///< 0x64
    uint16_t modelScale; ///< 0x68
    uint16_t ailmentIndicatorSize; ///< 0x6A
    uint16_t modelScaleExt; ///< 0x6C
    uint8_t unkScale[2]; ///< 0x6E
    uint8_t forwardMoveFlags[4]; ///< 0x70
    f32 forwardMoveSpeed; ///< 0x74
    uint8_t backwardMoveFlags[4]; ///< 0x78
    f32 backwardMoveSpeed; ///< 0x7C
    uint16_t frameDataEnemyNormalAttackAttackHitRegFrames[8]; ///< 0x80
    uint16_t frameDataEnemyNormalAttackAttackAnimationSpeed; ///< 0x90
    uint16_t frameDataEnemyNormalAttackDistanceFromTarget; ///< 0x92
    uint16_t frameDataEnemyNormalAttackStop; ///< 0x94
    uint16_t frameDataEnemyNormalAttackBlend; ///< 0x96
    uint16_t frameDataEnemyMagicCastAttackHitRegFrames[8]; ///< 0x98
    uint16_t frameDataEnemyMagicCastAttackAnimationSpeed; ///< 0xA8
    uint16_t frameDataEnemyMagicCastDistanceFromTarget; ///< 0xAA
    uint16_t frameDataEnemyMagicCastStop; ///< 0xAC
    uint16_t frameDataEnemyMagicCastBlend; ///< 0xAE
    uint16_t frameDataEnemyUnkAttackAttackHitRegFrames[8]; ///< 0xB0
    uint16_t frameDataEnemyUnkAttackAttackAnimationSpeed; ///< 0xC0
    uint16_t frameDataEnemyUnkAttackDistanceFromTarget; ///< 0xC2
    uint16_t frameDataEnemyUnkAttackStop; ///< 0xC4
    uint16_t frameDataEnemyUnkAttackBlend; ///< 0xC6
} datEnemyCylinder;
SIZE_ASSERT(datEnemyCylinder, 200);
OFFSET_ASSERT(datEnemyCylinder, flags, 0);
OFFSET_ASSERT(datEnemyCylinder, normalCylinderCenterX, 4);
OFFSET_ASSERT(datEnemyCylinder, normalCylinderCenterY, 8);
OFFSET_ASSERT(datEnemyCylinder, normalCylinderCenterZ, 12);
OFFSET_ASSERT(datEnemyCylinder, normalCylinderVirtualHeight, 16);
OFFSET_ASSERT(datEnemyCylinder, normalCylinderVirtualRadius, 20);
OFFSET_ASSERT(datEnemyCylinder, dyingCylinderCenterX, 24);
OFFSET_ASSERT(datEnemyCylinder, dyingCylinderCenterY, 28);
OFFSET_ASSERT(datEnemyCylinder, dyingCylinderCenterZ, 32);
OFFSET_ASSERT(datEnemyCylinder, dyingCylinderVirtualHeight, 36);
OFFSET_ASSERT(datEnemyCylinder, dyingCylinderVirtualRadius, 40);
OFFSET_ASSERT(datEnemyCylinder, downCylinderCenterX, 44);
OFFSET_ASSERT(datEnemyCylinder, downCylinderCenterY, 48);
OFFSET_ASSERT(datEnemyCylinder, downCylinderCenterZ, 52);
OFFSET_ASSERT(datEnemyCylinder, downCylinderVirtualHeight, 56);
OFFSET_ASSERT(datEnemyCylinder, downCylinderVirtualRadius, 60);
OFFSET_ASSERT(datEnemyCylinder, skill1CylinderCenterX, 64);
OFFSET_ASSERT(datEnemyCylinder, skill1CylinderCenterY, 68);
OFFSET_ASSERT(datEnemyCylinder, skill1CylinderCenterZ, 72);
OFFSET_ASSERT(datEnemyCylinder, skill1CylinderVirtualHeight, 76);
OFFSET_ASSERT(datEnemyCylinder, skill1CylinderVirtualRadius, 80);
OFFSET_ASSERT(datEnemyCylinder, skill2CylinderCenterX, 84);
OFFSET_ASSERT(datEnemyCylinder, skill2CylinderCenterY, 88);
OFFSET_ASSERT(datEnemyCylinder, skill2CylinderCenterZ, 92);
OFFSET_ASSERT(datEnemyCylinder, skill2CylinderVirtualHeight, 96);
OFFSET_ASSERT(datEnemyCylinder, skill2CylinderVirtualRadius, 100);
OFFSET_ASSERT(datEnemyCylinder, modelScale, 104);
OFFSET_ASSERT(datEnemyCylinder, ailmentIndicatorSize, 106);
OFFSET_ASSERT(datEnemyCylinder, modelScaleExt, 108);
OFFSET_ASSERT(datEnemyCylinder, unkScale, 110);
OFFSET_ASSERT(datEnemyCylinder, forwardMoveFlags, 112);
OFFSET_ASSERT(datEnemyCylinder, forwardMoveSpeed, 116);
OFFSET_ASSERT(datEnemyCylinder, backwardMoveFlags, 120);
OFFSET_ASSERT(datEnemyCylinder, backwardMoveSpeed, 124);
OFFSET_ASSERT(datEnemyCylinder, frameDataEnemyNormalAttackAttackHitRegFrames, 128);
OFFSET_ASSERT(datEnemyCylinder, frameDataEnemyNormalAttackAttackAnimationSpeed, 144);
OFFSET_ASSERT(datEnemyCylinder, frameDataEnemyNormalAttackDistanceFromTarget, 146);
OFFSET_ASSERT(datEnemyCylinder, frameDataEnemyNormalAttackStop, 148);
OFFSET_ASSERT(datEnemyCylinder, frameDataEnemyNormalAttackBlend, 150);
OFFSET_ASSERT(datEnemyCylinder, frameDataEnemyMagicCastAttackHitRegFrames, 152);
OFFSET_ASSERT(datEnemyCylinder, frameDataEnemyMagicCastAttackAnimationSpeed, 168);
OFFSET_ASSERT(datEnemyCylinder, frameDataEnemyMagicCastDistanceFromTarget, 170);
OFFSET_ASSERT(datEnemyCylinder, frameDataEnemyMagicCastStop, 172);
OFFSET_ASSERT(datEnemyCylinder, frameDataEnemyMagicCastBlend, 174);
OFFSET_ASSERT(datEnemyCylinder, frameDataEnemyUnkAttackAttackHitRegFrames, 176);
OFFSET_ASSERT(datEnemyCylinder, frameDataEnemyUnkAttackAttackAnimationSpeed, 192);
OFFSET_ASSERT(datEnemyCylinder, frameDataEnemyUnkAttackDistanceFromTarget, 194);
OFFSET_ASSERT(datEnemyCylinder, frameDataEnemyUnkAttackStop, 196);
OFFSET_ASSERT(datEnemyCylinder, frameDataEnemyUnkAttackBlend, 198);

/// Size 0x30.
typedef struct datEquipItem_tag
{
    uint32_t type; ///< 0x0
    uint32_t sort; ///< 0x4
    uint32_t equip; ///< 0x8
    uint16_t resist; ///< 0xC
    uint16_t resistExt; ///< 0xE
    uint16_t evade; ///< 0x10
    uint8_t params[5]; ///< 0x12
    uint8_t paramsPad; ///< 0x17
    uint16_t skill[3]; ///< 0x18
    uint16_t level; ///< 0x1E
    uint16_t value; ///< 0x20
    uint8_t reserve22[2]; ///< 0x22
    uint32_t buy; ///< 0x24
    uint32_t sale; ///< 0x28
    uint8_t month; ///< 0x2C
    uint8_t day; ///< 0x2D
    uint16_t shopFlags; ///< 0x2E
} datEquipItem;
SIZE_ASSERT(datEquipItem, 48);
OFFSET_ASSERT(datEquipItem, type, 0);
OFFSET_ASSERT(datEquipItem, sort, 4);
OFFSET_ASSERT(datEquipItem, equip, 8);
OFFSET_ASSERT(datEquipItem, resist, 12);
OFFSET_ASSERT(datEquipItem, resistExt, 14);
OFFSET_ASSERT(datEquipItem, evade, 16);
OFFSET_ASSERT(datEquipItem, params, 18);
OFFSET_ASSERT(datEquipItem, paramsPad, 23);
OFFSET_ASSERT(datEquipItem, skill, 24);
OFFSET_ASSERT(datEquipItem, level, 30);
OFFSET_ASSERT(datEquipItem, value, 32);
OFFSET_ASSERT(datEquipItem, reserve22, 34);
OFFSET_ASSERT(datEquipItem, buy, 36);
OFFSET_ASSERT(datEquipItem, sale, 40);
OFFSET_ASSERT(datEquipItem, month, 44);
OFFSET_ASSERT(datEquipItem, day, 45);
OFFSET_ASSERT(datEquipItem, shopFlags, 46);

/// Size 0x84.
typedef struct datGunTable_tag
{
    uint32_t type; ///< 0x0
    uint32_t sort; ///< 0x4
    uint32_t equip; ///< 0x8
    uint16_t attack; ///< 0xC
    uint8_t attr; ///< 0xE
    uint8_t reservef; ///< 0xF
    uint16_t accuracy; ///< 0x10
    uint16_t accuracyExt; ///< 0x12
    uint16_t bullet; ///< 0x14
    uint8_t params[5]; ///< 0x16
    uint8_t reserve1b; ///< 0x1B
    uint16_t skill[3]; ///< 0x1C
    uint16_t level; ///< 0x22
    uint16_t value; ///< 0x24
    uint8_t customParams[2]; ///< 0x26
    uint32_t buy; ///< 0x28
    uint32_t sale; ///< 0x2C
    uint8_t month; ///< 0x30
    uint8_t day; ///< 0x31
    uint16_t longBarrelEnhancementRangedItemUpgradable2; ///< 0x32
    uint16_t gunBarrelEnhancementRangedItemUpgradable1; ///< 0x34
    uint16_t longBarrelEnhancementAccuracy1; ///< 0x36
    uint16_t longBarrelEnhancementRounds1; ///< 0x38
    uint16_t gunBarrelEnhancementRangedUpgradable1; ///< 0x3A
    uint16_t gigaBarrelEnhancementRangedItemUpgradable2; ///< 0x3C
    uint16_t gigaBarrelEnhancementAttack1; ///< 0x3E
    uint16_t gigaBarrelEnhancementRangedUpgradable2; ///< 0x40
    uint16_t gigaBarrelEnhancementRounds1; ///< 0x42
    uint16_t gigaBarrelEnhancementEffect; ///< 0x44
    uint16_t gigaBarrelEnhancementRangedUpgradable1; ///< 0x46
    uint16_t powerReceiverAttack1; ///< 0x48
    uint16_t powerReceiverAccuracy1; ///< 0x4A
    uint16_t powerReceiverRounds1; ///< 0x4C
    uint16_t powerReceiverEffect; ///< 0x4E
    uint16_t highPowerReceiverRangedItemUpgradable2; ///< 0x50
    uint16_t highPowerReceiverAttack1; ///< 0x52
    uint16_t highPowerReceiverAccuracy1; ///< 0x54
    uint16_t highPowerReceiverRounds1; ///< 0x56
    uint16_t highPowerReceiverEffect; ///< 0x58
    uint16_t megaPowerReceiverRangedItemUpgradable2; ///< 0x5A
    uint16_t megaPowerReceiverAttack1; ///< 0x5C
    uint16_t megaPowerReceiverAccuracy1; ///< 0x5E
    uint16_t megaPowerReceiverRounds1; ///< 0x60
    uint16_t megaPowerReceiverEffect; ///< 0x62
    uint16_t fireCamoRangedItemUpgradable2; ///< 0x64
    uint16_t fireCamoAttack1; ///< 0x66
    uint16_t fireCamoAccuracy1; ///< 0x68
    uint16_t fireCamoRounds1; ///< 0x6A
    uint16_t fireCamoEffect; ///< 0x6C
    uint16_t electricCamoRangedItemUpgradable2; ///< 0x6E
    uint16_t electricCamoAttack1; ///< 0x70
    uint16_t electricCamoAccuracy1; ///< 0x72
    uint16_t electricCamoRounds1; ///< 0x74
    uint16_t electricCamoEffect; ///< 0x76
    uint16_t iceCamoRangedItemUpgradable2; ///< 0x78
    uint16_t iceCamoAttack1; ///< 0x7A
    uint16_t iceCamoAccuracy1; ///< 0x7C
    uint16_t iceCamoRounds1; ///< 0x7E
    uint16_t iceCamoEffect; ///< 0x80
    uint8_t reserve82[2]; ///< 0x82
} datGunTable;
SIZE_ASSERT(datGunTable, 132);
OFFSET_ASSERT(datGunTable, type, 0);
OFFSET_ASSERT(datGunTable, sort, 4);
OFFSET_ASSERT(datGunTable, equip, 8);
OFFSET_ASSERT(datGunTable, attack, 12);
OFFSET_ASSERT(datGunTable, attr, 14);
OFFSET_ASSERT(datGunTable, reservef, 15);
OFFSET_ASSERT(datGunTable, accuracy, 16);
OFFSET_ASSERT(datGunTable, accuracyExt, 18);
OFFSET_ASSERT(datGunTable, bullet, 20);
OFFSET_ASSERT(datGunTable, params, 22);
OFFSET_ASSERT(datGunTable, reserve1b, 27);
OFFSET_ASSERT(datGunTable, skill, 28);
OFFSET_ASSERT(datGunTable, level, 34);
OFFSET_ASSERT(datGunTable, value, 36);
OFFSET_ASSERT(datGunTable, customParams, 38);
OFFSET_ASSERT(datGunTable, buy, 40);
OFFSET_ASSERT(datGunTable, sale, 44);
OFFSET_ASSERT(datGunTable, month, 48);
OFFSET_ASSERT(datGunTable, day, 49);
OFFSET_ASSERT(datGunTable, longBarrelEnhancementRangedItemUpgradable2, 50);
OFFSET_ASSERT(datGunTable, gunBarrelEnhancementRangedItemUpgradable1, 52);
OFFSET_ASSERT(datGunTable, longBarrelEnhancementAccuracy1, 54);
OFFSET_ASSERT(datGunTable, longBarrelEnhancementRounds1, 56);
OFFSET_ASSERT(datGunTable, gunBarrelEnhancementRangedUpgradable1, 58);
OFFSET_ASSERT(datGunTable, gigaBarrelEnhancementRangedItemUpgradable2, 60);
OFFSET_ASSERT(datGunTable, gigaBarrelEnhancementAttack1, 62);
OFFSET_ASSERT(datGunTable, gigaBarrelEnhancementRangedUpgradable2, 64);
OFFSET_ASSERT(datGunTable, gigaBarrelEnhancementRounds1, 66);
OFFSET_ASSERT(datGunTable, gigaBarrelEnhancementEffect, 68);
OFFSET_ASSERT(datGunTable, gigaBarrelEnhancementRangedUpgradable1, 70);
OFFSET_ASSERT(datGunTable, powerReceiverAttack1, 72);
OFFSET_ASSERT(datGunTable, powerReceiverAccuracy1, 74);
OFFSET_ASSERT(datGunTable, powerReceiverRounds1, 76);
OFFSET_ASSERT(datGunTable, powerReceiverEffect, 78);
OFFSET_ASSERT(datGunTable, highPowerReceiverRangedItemUpgradable2, 80);
OFFSET_ASSERT(datGunTable, highPowerReceiverAttack1, 82);
OFFSET_ASSERT(datGunTable, highPowerReceiverAccuracy1, 84);
OFFSET_ASSERT(datGunTable, highPowerReceiverRounds1, 86);
OFFSET_ASSERT(datGunTable, highPowerReceiverEffect, 88);
OFFSET_ASSERT(datGunTable, megaPowerReceiverRangedItemUpgradable2, 90);
OFFSET_ASSERT(datGunTable, megaPowerReceiverAttack1, 92);
OFFSET_ASSERT(datGunTable, megaPowerReceiverAccuracy1, 94);
OFFSET_ASSERT(datGunTable, megaPowerReceiverRounds1, 96);
OFFSET_ASSERT(datGunTable, megaPowerReceiverEffect, 98);
OFFSET_ASSERT(datGunTable, fireCamoRangedItemUpgradable2, 100);
OFFSET_ASSERT(datGunTable, fireCamoAttack1, 102);
OFFSET_ASSERT(datGunTable, fireCamoAccuracy1, 104);
OFFSET_ASSERT(datGunTable, fireCamoRounds1, 106);
OFFSET_ASSERT(datGunTable, fireCamoEffect, 108);
OFFSET_ASSERT(datGunTable, electricCamoRangedItemUpgradable2, 110);
OFFSET_ASSERT(datGunTable, electricCamoAttack1, 112);
OFFSET_ASSERT(datGunTable, electricCamoAccuracy1, 114);
OFFSET_ASSERT(datGunTable, electricCamoRounds1, 116);
OFFSET_ASSERT(datGunTable, electricCamoEffect, 118);
OFFSET_ASSERT(datGunTable, iceCamoRangedItemUpgradable2, 120);
OFFSET_ASSERT(datGunTable, iceCamoAttack1, 122);
OFFSET_ASSERT(datGunTable, iceCamoAccuracy1, 124);
OFFSET_ASSERT(datGunTable, iceCamoRounds1, 126);
OFFSET_ASSERT(datGunTable, iceCamoEffect, 128);
OFFSET_ASSERT(datGunTable, reserve82, 130);

/// Size 0x2C.
typedef struct datHpSpTable_tag
{
    uint16_t hpspNoneHP; ///< 0x0
    uint16_t hpspNoneSP; ///< 0x2
    uint16_t hpspJokerHP; ///< 0x4
    uint16_t hpspJokerSP; ///< 0x6
    uint16_t hpspRyujiHP; ///< 0x8
    uint16_t hpspRyujiSP; ///< 0xA
    uint16_t hpspMorganaHP; ///< 0xC
    uint16_t hpspMorganaSP; ///< 0xE
    uint16_t hpspAnnHP; ///< 0x10
    uint16_t hpspAnnSP; ///< 0x12
    uint16_t hpspYusukeHP; ///< 0x14
    uint16_t hpspYusukeSP; ///< 0x16
    uint16_t hpspMakotoHP; ///< 0x18
    uint16_t hpspMakotoSP; ///< 0x1A
    uint16_t hpspHaruHP; ///< 0x1C
    uint16_t hpspHaruSP; ///< 0x1E
    uint16_t hpspFutabaHP; ///< 0x20
    uint16_t hpspFutabaSP; ///< 0x22
    uint16_t hpspAkechiHP; ///< 0x24
    uint16_t hpspAkechiSP; ///< 0x26
    uint16_t hpspPadHP; ///< 0x28
    uint16_t hpspPadSP; ///< 0x2A
} datHpSpTable;
SIZE_ASSERT(datHpSpTable, 44);
OFFSET_ASSERT(datHpSpTable, hpspNoneHP, 0);
OFFSET_ASSERT(datHpSpTable, hpspNoneSP, 2);
OFFSET_ASSERT(datHpSpTable, hpspJokerHP, 4);
OFFSET_ASSERT(datHpSpTable, hpspJokerSP, 6);
OFFSET_ASSERT(datHpSpTable, hpspRyujiHP, 8);
OFFSET_ASSERT(datHpSpTable, hpspRyujiSP, 10);
OFFSET_ASSERT(datHpSpTable, hpspMorganaHP, 12);
OFFSET_ASSERT(datHpSpTable, hpspMorganaSP, 14);
OFFSET_ASSERT(datHpSpTable, hpspAnnHP, 16);
OFFSET_ASSERT(datHpSpTable, hpspAnnSP, 18);
OFFSET_ASSERT(datHpSpTable, hpspYusukeHP, 20);
OFFSET_ASSERT(datHpSpTable, hpspYusukeSP, 22);
OFFSET_ASSERT(datHpSpTable, hpspMakotoHP, 24);
OFFSET_ASSERT(datHpSpTable, hpspMakotoSP, 26);
OFFSET_ASSERT(datHpSpTable, hpspHaruHP, 28);
OFFSET_ASSERT(datHpSpTable, hpspHaruSP, 30);
OFFSET_ASSERT(datHpSpTable, hpspFutabaHP, 32);
OFFSET_ASSERT(datHpSpTable, hpspFutabaSP, 34);
OFFSET_ASSERT(datHpSpTable, hpspAkechiHP, 36);
OFFSET_ASSERT(datHpSpTable, hpspAkechiSP, 38);
OFFSET_ASSERT(datHpSpTable, hpspPadHP, 40);
OFFSET_ASSERT(datHpSpTable, hpspPadSP, 42);

/// Size 0x40.
typedef struct datItemAccessoryTable_tag
{
    uint32_t type; ///< 0x0
    uint32_t sort; ///< 0x4
    uint32_t equip; ///< 0x8
    uint16_t flag; ///< 0xC
    uint8_t params[5]; ///< 0xE
    uint8_t pad_13[1]; ///< 0x13
    uint16_t skill[3]; ///< 0x14
    uint16_t level; ///< 0x1A
    uint16_t value; ///< 0x1C
    uint8_t pad_1e[2]; ///< 0x1E
    uint32_t buy; ///< 0x20
    uint32_t sale; ///< 0x24
    uint8_t month; ///< 0x28
    uint8_t day; ///< 0x29
    uint8_t pad_2a[2]; ///< 0x2A
    uint32_t material[5]; ///< 0x2C
} datItemAccessoryTable;
SIZE_ASSERT(datItemAccessoryTable, 64);
OFFSET_ASSERT(datItemAccessoryTable, type, 0);
OFFSET_ASSERT(datItemAccessoryTable, sort, 4);
OFFSET_ASSERT(datItemAccessoryTable, equip, 8);
OFFSET_ASSERT(datItemAccessoryTable, flag, 12);
OFFSET_ASSERT(datItemAccessoryTable, params, 14);
OFFSET_ASSERT(datItemAccessoryTable, pad_13, 19);
OFFSET_ASSERT(datItemAccessoryTable, skill, 20);
OFFSET_ASSERT(datItemAccessoryTable, level, 26);
OFFSET_ASSERT(datItemAccessoryTable, value, 28);
OFFSET_ASSERT(datItemAccessoryTable, pad_1e, 30);
OFFSET_ASSERT(datItemAccessoryTable, buy, 32);
OFFSET_ASSERT(datItemAccessoryTable, sale, 36);
OFFSET_ASSERT(datItemAccessoryTable, month, 40);
OFFSET_ASSERT(datItemAccessoryTable, day, 41);
OFFSET_ASSERT(datItemAccessoryTable, pad_2a, 42);
OFFSET_ASSERT(datItemAccessoryTable, material, 44);

/// Size 0x30.
typedef struct datItemConsumableTable_tag
{
    uint32_t type; ///< 0x0
    uint32_t sort; ///< 0x4
    uint16_t flag; ///< 0x8
    uint16_t area; ///< 0xA
    uint16_t skillID; ///< 0xC
    uint8_t pad_e[2]; ///< 0xE
    uint32_t buy; ///< 0x10
    uint32_t sale; ///< 0x14
    uint8_t month; ///< 0x18
    uint8_t day; ///< 0x19
    uint8_t pad_1a[2]; ///< 0x1A
    uint32_t material[5]; ///< 0x1C
} datItemConsumableTable;
SIZE_ASSERT(datItemConsumableTable, 48);
OFFSET_ASSERT(datItemConsumableTable, type, 0);
OFFSET_ASSERT(datItemConsumableTable, sort, 4);
OFFSET_ASSERT(datItemConsumableTable, flag, 8);
OFFSET_ASSERT(datItemConsumableTable, area, 10);
OFFSET_ASSERT(datItemConsumableTable, skillID, 12);
OFFSET_ASSERT(datItemConsumableTable, pad_e, 14);
OFFSET_ASSERT(datItemConsumableTable, buy, 16);
OFFSET_ASSERT(datItemConsumableTable, sale, 20);
OFFSET_ASSERT(datItemConsumableTable, month, 24);
OFFSET_ASSERT(datItemConsumableTable, day, 25);
OFFSET_ASSERT(datItemConsumableTable, pad_1a, 26);
OFFSET_ASSERT(datItemConsumableTable, material, 28);

/// Size 0x20.
typedef struct datItemCostumeTable_tag
{
    uint32_t type; ///< 0x0
    uint32_t sort; ///< 0x4
    uint32_t equip; ///< 0x8
    uint16_t flag; ///< 0xC
    uint16_t skill[3]; ///< 0xE
    uint32_t buy; ///< 0x14
    uint32_t sale; ///< 0x18
    uint8_t month; ///< 0x1C
    uint8_t day; ///< 0x1D
    uint8_t pad_1e[2]; ///< 0x1E
} datItemCostumeTable;
SIZE_ASSERT(datItemCostumeTable, 32);
OFFSET_ASSERT(datItemCostumeTable, type, 0);
OFFSET_ASSERT(datItemCostumeTable, sort, 4);
OFFSET_ASSERT(datItemCostumeTable, equip, 8);
OFFSET_ASSERT(datItemCostumeTable, flag, 12);
OFFSET_ASSERT(datItemCostumeTable, skill, 14);
OFFSET_ASSERT(datItemCostumeTable, buy, 20);
OFFSET_ASSERT(datItemCostumeTable, sale, 24);
OFFSET_ASSERT(datItemCostumeTable, month, 28);
OFFSET_ASSERT(datItemCostumeTable, day, 29);
OFFSET_ASSERT(datItemCostumeTable, pad_1e, 30);

/// Size 0xC.
typedef struct datItemEventTable_tag
{
    uint32_t type; ///< 0x0
    uint32_t sort; ///< 0x4
    uint16_t flag; ///< 0x8
    uint8_t pad_a[2]; ///< 0xA
} datItemEventTable;
SIZE_ASSERT(datItemEventTable, 12);
OFFSET_ASSERT(datItemEventTable, type, 0);
OFFSET_ASSERT(datItemEventTable, sort, 4);
OFFSET_ASSERT(datItemEventTable, flag, 8);
OFFSET_ASSERT(datItemEventTable, pad_a, 10);

/// Size 0x2C.
typedef struct datItemMaterialTable_tag
{
    uint32_t type; ///< 0x0
    uint32_t sort; ///< 0x4
    uint16_t flag; ///< 0x8
    uint16_t value; ///< 0xA
    uint32_t buy; ///< 0xC
    uint32_t sale; ///< 0x10
    uint8_t month; ///< 0x14
    uint8_t day; ///< 0x15
    uint8_t pad_16[2]; ///< 0x16
    uint32_t material[5]; ///< 0x18
} datItemMaterialTable;
SIZE_ASSERT(datItemMaterialTable, 44);
OFFSET_ASSERT(datItemMaterialTable, type, 0);
OFFSET_ASSERT(datItemMaterialTable, sort, 4);
OFFSET_ASSERT(datItemMaterialTable, flag, 8);
OFFSET_ASSERT(datItemMaterialTable, value, 10);
OFFSET_ASSERT(datItemMaterialTable, buy, 12);
OFFSET_ASSERT(datItemMaterialTable, sale, 16);
OFFSET_ASSERT(datItemMaterialTable, month, 20);
OFFSET_ASSERT(datItemMaterialTable, day, 21);
OFFSET_ASSERT(datItemMaterialTable, pad_16, 22);
OFFSET_ASSERT(datItemMaterialTable, material, 24);

/// Size 0x18.
typedef struct datItemSkillcardTable_tag
{
    uint32_t type; ///< 0x0
    uint32_t sort; ///< 0x4
    uint16_t flag; ///< 0x8
    uint16_t skillID; ///< 0xA
    uint16_t level; ///< 0xC
    uint16_t value; ///< 0xE
    uint32_t buy; ///< 0x10
    uint32_t sale; ///< 0x14
} datItemSkillcardTable;
SIZE_ASSERT(datItemSkillcardTable, 24);
OFFSET_ASSERT(datItemSkillcardTable, type, 0);
OFFSET_ASSERT(datItemSkillcardTable, sort, 4);
OFFSET_ASSERT(datItemSkillcardTable, flag, 8);
OFFSET_ASSERT(datItemSkillcardTable, skillID, 10);
OFFSET_ASSERT(datItemSkillcardTable, level, 12);
OFFSET_ASSERT(datItemSkillcardTable, value, 14);
OFFSET_ASSERT(datItemSkillcardTable, buy, 16);
OFFSET_ASSERT(datItemSkillcardTable, sale, 20);

/// Size 0x30.
typedef struct datItemTable_tag
{
    uint32_t type; ///< 0x0
    uint32_t sort; ///< 0x4
    uint32_t id; ///< 0x8
    uint16_t flag; ///< 0xC
    uint8_t flagExt[2]; ///< 0xE
    uint16_t power; ///< 0x10
    uint16_t hit; ///< 0x12
    uint8_t params[5]; ///< 0x14
    uint8_t reserve19; ///< 0x19
    uint16_t skill[3]; ///< 0x1A
    uint16_t level; ///< 0x20
    uint16_t value; ///< 0x22
    uint32_t buy; ///< 0x24
    uint32_t sale; ///< 0x28
    uint8_t month; ///< 0x2C
    uint8_t day; ///< 0x2D
    uint16_t attrFlags; ///< 0x2E
} datItemTable;
SIZE_ASSERT(datItemTable, 48);
OFFSET_ASSERT(datItemTable, type, 0);
OFFSET_ASSERT(datItemTable, sort, 4);
OFFSET_ASSERT(datItemTable, id, 8);
OFFSET_ASSERT(datItemTable, flag, 12);
OFFSET_ASSERT(datItemTable, flagExt, 14);
OFFSET_ASSERT(datItemTable, power, 16);
OFFSET_ASSERT(datItemTable, hit, 18);
OFFSET_ASSERT(datItemTable, params, 20);
OFFSET_ASSERT(datItemTable, reserve19, 25);
OFFSET_ASSERT(datItemTable, skill, 26);
OFFSET_ASSERT(datItemTable, level, 32);
OFFSET_ASSERT(datItemTable, value, 34);
OFFSET_ASSERT(datItemTable, buy, 36);
OFFSET_ASSERT(datItemTable, sale, 40);
OFFSET_ASSERT(datItemTable, month, 44);
OFFSET_ASSERT(datItemTable, day, 45);
OFFSET_ASSERT(datItemTable, attrFlags, 46);

/// Size 0x8.
typedef struct datNameLoadSize_tag
{
    s64 size; ///< 0x0
} datNameLoadSize;
SIZE_ASSERT(datNameLoadSize, 8);
OFFSET_ASSERT(datNameLoadSize, size, 0);

/// Size 0x20.
typedef struct datNameTableE_tag
{
    char *pText; ///< 0x0
    u16 *pOffsets; ///< 0x8
    void *pBuf; ///< 0x10
    s64 pOffsetsAux; ///< 0x18
} datNameTableE;
SIZE_ASSERT(datNameTableE, 32);
OFFSET_ASSERT(datNameTableE, pText, 0);
OFFSET_ASSERT(datNameTableE, pOffsets, 8);
OFFSET_ASSERT(datNameTableE, pBuf, 16);
OFFSET_ASSERT(datNameTableE, pOffsetsAux, 24);

/// Size 0x10.
typedef struct datNameTable_tag
{
    char *pText; ///< 0x0
    u16 *pOffsets; ///< 0x8
} datNameTable;
SIZE_ASSERT(datNameTable, 16);
OFFSET_ASSERT(datNameTable, pText, 0);
OFFSET_ASSERT(datNameTable, pOffsets, 8);

/// Size 0x30.
typedef struct datNormalSkillTable_tag
{
    uint32_t condition; ///< 0x0
    uint16_t placeUsage; ///< 0x4
    uint8_t damageStat; ///< 0x6
    uint8_t costType; ///< 0x7
    uint16_t skillCost; ///< 0x8
    uint16_t add2PhysicalOrMagic; ///< 0xA
    uint8_t targetType; ///< 0xC
    uint8_t validTargets; ///< 0xD
    uint8_t targetFlags; ///< 0xE
    uint8_t reservef; ///< 0xF
    uint32_t untargetbadstat; ///< 0x10
    uint8_t hpn; ///< 0x14
    uint8_t hpnExt; ///< 0x15
    uint8_t hpnPad; ///< 0x16
    uint8_t hptype; ///< 0x17
    uint16_t costSub; ///< 0x18
    uint8_t sptype; ///< 0x1A
    uint8_t reserve1b; ///< 0x1B
    uint16_t spn; ///< 0x1C
    uint8_t badtype; ///< 0x1E
    uint8_t badn; ///< 0x1F
    uint32_t badstatus; ///< 0x20
    uint32_t support; ///< 0x24
    uint32_t supportFlags; ///< 0x28
    uint8_t extraEffect; ///< 0x2C
    uint8_t critChance; ///< 0x2D
    uint8_t forItem; ///< 0x2E
    uint8_t reserve2f; ///< 0x2F
} datNormalSkillTable;
SIZE_ASSERT(datNormalSkillTable, 48);
OFFSET_ASSERT(datNormalSkillTable, condition, 0);
OFFSET_ASSERT(datNormalSkillTable, placeUsage, 4);
OFFSET_ASSERT(datNormalSkillTable, damageStat, 6);
OFFSET_ASSERT(datNormalSkillTable, costType, 7);
OFFSET_ASSERT(datNormalSkillTable, skillCost, 8);
OFFSET_ASSERT(datNormalSkillTable, add2PhysicalOrMagic, 10);
OFFSET_ASSERT(datNormalSkillTable, targetType, 12);
OFFSET_ASSERT(datNormalSkillTable, validTargets, 13);
OFFSET_ASSERT(datNormalSkillTable, targetFlags, 14);
OFFSET_ASSERT(datNormalSkillTable, reservef, 15);
OFFSET_ASSERT(datNormalSkillTable, untargetbadstat, 16);
OFFSET_ASSERT(datNormalSkillTable, hpn, 20);
OFFSET_ASSERT(datNormalSkillTable, hpnExt, 21);
OFFSET_ASSERT(datNormalSkillTable, hpnPad, 22);
OFFSET_ASSERT(datNormalSkillTable, hptype, 23);
OFFSET_ASSERT(datNormalSkillTable, costSub, 24);
OFFSET_ASSERT(datNormalSkillTable, sptype, 26);
OFFSET_ASSERT(datNormalSkillTable, reserve1b, 27);
OFFSET_ASSERT(datNormalSkillTable, spn, 28);
OFFSET_ASSERT(datNormalSkillTable, badtype, 30);
OFFSET_ASSERT(datNormalSkillTable, badn, 31);
OFFSET_ASSERT(datNormalSkillTable, badstatus, 32);
OFFSET_ASSERT(datNormalSkillTable, support, 36);
OFFSET_ASSERT(datNormalSkillTable, supportFlags, 40);
OFFSET_ASSERT(datNormalSkillTable, extraEffect, 44);
OFFSET_ASSERT(datNormalSkillTable, critChance, 45);
OFFSET_ASSERT(datNormalSkillTable, forItem, 46);
OFFSET_ASSERT(datNormalSkillTable, reserve2f, 47);

/// Size 0x188.
typedef struct datPersonaAllyExpTable_tag
{
    uint32_t v[98]; ///< 0x0
} datPersonaAllyExpTable;
SIZE_ASSERT(datPersonaAllyExpTable, 392);
OFFSET_ASSERT(datPersonaAllyExpTable, v, 0);

/// Size 0x26E.
typedef struct datPersonaAllyGrowthTable_tag
{
    uint16_t playerID; ///< 0x0
    uint8_t levelmax; ///< 0x2
    uint8_t pad_3[1]; ///< 0x3
    uint8_t event[128]; ///< 0x4
    uint8_t paramsUp[490]; ///< 0x84
} datPersonaAllyGrowthTable;
SIZE_ASSERT(datPersonaAllyGrowthTable, 622);
OFFSET_ASSERT(datPersonaAllyGrowthTable, playerID, 0);
OFFSET_ASSERT(datPersonaAllyGrowthTable, levelmax, 2);
OFFSET_ASSERT(datPersonaAllyGrowthTable, pad_3, 3);
OFFSET_ASSERT(datPersonaAllyGrowthTable, event, 4);
OFFSET_ASSERT(datPersonaAllyGrowthTable, paramsUp, 132);

/// Size 0x240.
typedef struct datPersonaCamera_tag
{
    uint32_t personaId; ///< 0x0
    uint32_t modelId; ///< 0x4
    uint32_t cameraSeq; ///< 0x8
    uint32_t cameraFrames; ///< 0xC
    uint32_t skillModelId; ///< 0x10
    uint32_t cameraEase; ///< 0x14
    uint32_t cameraDelay; ///< 0x18
    uint32_t cameraSpeed; ///< 0x1C
    uint32_t cameraFov; ///< 0x20
    uint32_t cameraNear; ///< 0x24
    uint32_t cameraFar; ///< 0x28
    uint32_t cameraPitch; ///< 0x2C
    uint32_t cameraYaw; ///< 0x30
    uint32_t cameraRoll; ///< 0x34
    uint32_t cameraBlend; ///< 0x38
    uint32_t cameraHold; ///< 0x3C
    uint32_t cameraCut; ///< 0x40
    uint32_t cameraLock; ///< 0x44
    uint32_t skillOffsetRotZ; ///< 0x48
    uint32_t reserve4c; ///< 0x4C
    uint32_t reserve50; ///< 0x50
    uint32_t reserve54; ///< 0x54
    uint32_t skillOffsetRotX; ///< 0x58
    uint32_t reserve5c; ///< 0x5C
    uint32_t reserve60; ///< 0x60
    uint32_t reserve64; ///< 0x64
    uint32_t skillOffsetRotY; ///< 0x68
    uint32_t reserve6c; ///< 0x6C
    uint32_t reserve70; ///< 0x70
    uint32_t reserve74; ///< 0x74
    uint32_t reserve78; ///< 0x78
    uint32_t reserve7c; ///< 0x7C
    uint32_t reserve80; ///< 0x80
    uint32_t reserve84; ///< 0x84
    uint32_t reserve88; ///< 0x88
    uint32_t reserve8c; ///< 0x8C
    uint32_t reserve90; ///< 0x90
    uint32_t reserve94; ///< 0x94
    uint32_t reserve98; ///< 0x98
    uint32_t reserve9c; ///< 0x9C
    uint32_t reservea0; ///< 0xA0
    uint32_t reservea4; ///< 0xA4
    uint32_t reservea8; ///< 0xA8
    uint32_t reserveac; ///< 0xAC
    uint32_t reserveb0; ///< 0xB0
    uint32_t skillOffsetFlags; ///< 0xB4
    uint32_t reserveb8; ///< 0xB8
    uint32_t skillOffsetX; ///< 0xBC
    uint32_t reservec0; ///< 0xC0
    uint32_t reservec4; ///< 0xC4
    uint32_t reservec8; ///< 0xC8
    uint32_t reservecc; ///< 0xCC
    uint32_t skillOffsetY; ///< 0xD0
    uint32_t reserved4; ///< 0xD4
    uint32_t reserved8; ///< 0xD8
    uint32_t reservedc; ///< 0xDC
    uint32_t reservee0; ///< 0xE0
    uint32_t reservee4; ///< 0xE4
    uint32_t reservee8; ///< 0xE8
    uint32_t reserveec; ///< 0xEC
    uint32_t reservef0; ///< 0xF0
    uint32_t skillOffsetZ; ///< 0xF4
    uint32_t skillScale; ///< 0xF8
    uint32_t reservefc; ///< 0xFC
    uint32_t skillScaleExt; ///< 0x100
    uint32_t reserve104; ///< 0x104
    uint32_t reserve108; ///< 0x108
    uint32_t reserve10c; ///< 0x10C
    uint32_t reserve110; ///< 0x110
    uint32_t reserve114; ///< 0x114
    uint32_t reserve118; ///< 0x118
    uint32_t reserve11c; ///< 0x11C
    uint32_t reserve120; ///< 0x120
    uint32_t effectOffsetX; ///< 0x124
    uint32_t reserve128; ///< 0x128
    uint32_t reserve12c; ///< 0x12C
    uint32_t reserve130; ///< 0x130
    uint32_t reserve134; ///< 0x134
    uint32_t effectOffsetY; ///< 0x138
    uint32_t reserve13c; ///< 0x13C
    uint32_t reserve140; ///< 0x140
    uint32_t reserve144; ///< 0x144
    uint32_t reserve148; ///< 0x148
    uint32_t reserve14c; ///< 0x14C
    uint32_t effectOffsetZ; ///< 0x150
    uint32_t reserve154; ///< 0x154
    uint32_t reserve158; ///< 0x158
    uint32_t reserve15c; ///< 0x15C
    uint32_t reserve160; ///< 0x160
    uint32_t reserve164; ///< 0x164
    uint32_t cameraOffsetZ; ///< 0x168
    uint32_t reserve16c; ///< 0x16C
    uint32_t reserve170; ///< 0x170
    uint32_t reserve174; ///< 0x174
    uint32_t reserve178; ///< 0x178
    uint32_t reserve17c; ///< 0x17C
    uint32_t reserve180; ///< 0x180
    uint32_t cameraOffsetX; ///< 0x184
    uint32_t reserve188; ///< 0x188
    uint32_t reserve18c; ///< 0x18C
    uint32_t reserve190; ///< 0x190
    uint32_t reserve194; ///< 0x194
    uint32_t reserve198; ///< 0x198
    uint32_t reserve19c; ///< 0x19C
    uint32_t cameraOffsetY; ///< 0x1A0
    uint32_t reserve1a4; ///< 0x1A4
    uint32_t reserve1a8; ///< 0x1A8
    uint32_t reserve1ac; ///< 0x1AC
    uint32_t reserve1b0; ///< 0x1B0
    uint32_t reserve1b4; ///< 0x1B4
    uint32_t reserve1b8; ///< 0x1B8
    uint32_t reserve1bc; ///< 0x1BC
    uint32_t reserve1c0; ///< 0x1C0
    uint32_t reserve1c4; ///< 0x1C4
    uint32_t reserve1c8; ///< 0x1C8
    uint32_t reserve1cc; ///< 0x1CC
    uint32_t reserve1d0; ///< 0x1D0
    uint32_t reserve1d4; ///< 0x1D4
    uint32_t reserve1d8; ///< 0x1D8
    uint32_t reserve1dc; ///< 0x1DC
    uint32_t reserve1e0; ///< 0x1E0
    uint32_t reserve1e4; ///< 0x1E4
    uint32_t reserve1e8; ///< 0x1E8
    uint32_t reserve1ec; ///< 0x1EC
    uint32_t reserve1f0; ///< 0x1F0
    uint32_t reserve1f4; ///< 0x1F4
    uint32_t cameraAnimTable; ///< 0x1F8
    uint32_t reserve1fc; ///< 0x1FC
    uint32_t reserve200; ///< 0x200
    uint32_t reserve204; ///< 0x204
    uint32_t reserve208; ///< 0x208
    uint32_t reserve20c; ///< 0x20C
    uint32_t reserve210; ///< 0x210
    uint32_t reserve214; ///< 0x214
    uint32_t reserve218; ///< 0x218
    uint32_t reserve21c; ///< 0x21C
    uint32_t reserve220; ///< 0x220
    uint32_t reserve224; ///< 0x224
    uint32_t reserve228; ///< 0x228
    uint32_t reserve22c; ///< 0x22C
    uint32_t reserve230; ///< 0x230
    uint32_t reserve234; ///< 0x234
    uint32_t reserve238; ///< 0x238
    uint32_t reserve23c; ///< 0x23C
} datPersonaCamera;
SIZE_ASSERT(datPersonaCamera, 576);
OFFSET_ASSERT(datPersonaCamera, personaId, 0);
OFFSET_ASSERT(datPersonaCamera, modelId, 4);
OFFSET_ASSERT(datPersonaCamera, cameraSeq, 8);
OFFSET_ASSERT(datPersonaCamera, cameraFrames, 12);
OFFSET_ASSERT(datPersonaCamera, skillModelId, 16);
OFFSET_ASSERT(datPersonaCamera, cameraEase, 20);
OFFSET_ASSERT(datPersonaCamera, cameraDelay, 24);
OFFSET_ASSERT(datPersonaCamera, cameraSpeed, 28);
OFFSET_ASSERT(datPersonaCamera, cameraFov, 32);
OFFSET_ASSERT(datPersonaCamera, cameraNear, 36);
OFFSET_ASSERT(datPersonaCamera, cameraFar, 40);
OFFSET_ASSERT(datPersonaCamera, cameraPitch, 44);
OFFSET_ASSERT(datPersonaCamera, cameraYaw, 48);
OFFSET_ASSERT(datPersonaCamera, cameraRoll, 52);
OFFSET_ASSERT(datPersonaCamera, cameraBlend, 56);
OFFSET_ASSERT(datPersonaCamera, cameraHold, 60);
OFFSET_ASSERT(datPersonaCamera, cameraCut, 64);
OFFSET_ASSERT(datPersonaCamera, cameraLock, 68);
OFFSET_ASSERT(datPersonaCamera, skillOffsetRotZ, 72);
OFFSET_ASSERT(datPersonaCamera, reserve4c, 76);
OFFSET_ASSERT(datPersonaCamera, reserve50, 80);
OFFSET_ASSERT(datPersonaCamera, reserve54, 84);
OFFSET_ASSERT(datPersonaCamera, skillOffsetRotX, 88);
OFFSET_ASSERT(datPersonaCamera, reserve5c, 92);
OFFSET_ASSERT(datPersonaCamera, reserve60, 96);
OFFSET_ASSERT(datPersonaCamera, reserve64, 100);
OFFSET_ASSERT(datPersonaCamera, skillOffsetRotY, 104);
OFFSET_ASSERT(datPersonaCamera, reserve6c, 108);
OFFSET_ASSERT(datPersonaCamera, reserve70, 112);
OFFSET_ASSERT(datPersonaCamera, reserve74, 116);
OFFSET_ASSERT(datPersonaCamera, reserve78, 120);
OFFSET_ASSERT(datPersonaCamera, reserve7c, 124);
OFFSET_ASSERT(datPersonaCamera, reserve80, 128);
OFFSET_ASSERT(datPersonaCamera, reserve84, 132);
OFFSET_ASSERT(datPersonaCamera, reserve88, 136);
OFFSET_ASSERT(datPersonaCamera, reserve8c, 140);
OFFSET_ASSERT(datPersonaCamera, reserve90, 144);
OFFSET_ASSERT(datPersonaCamera, reserve94, 148);
OFFSET_ASSERT(datPersonaCamera, reserve98, 152);
OFFSET_ASSERT(datPersonaCamera, reserve9c, 156);
OFFSET_ASSERT(datPersonaCamera, reservea0, 160);
OFFSET_ASSERT(datPersonaCamera, reservea4, 164);
OFFSET_ASSERT(datPersonaCamera, reservea8, 168);
OFFSET_ASSERT(datPersonaCamera, reserveac, 172);
OFFSET_ASSERT(datPersonaCamera, reserveb0, 176);
OFFSET_ASSERT(datPersonaCamera, skillOffsetFlags, 180);
OFFSET_ASSERT(datPersonaCamera, reserveb8, 184);
OFFSET_ASSERT(datPersonaCamera, skillOffsetX, 188);
OFFSET_ASSERT(datPersonaCamera, reservec0, 192);
OFFSET_ASSERT(datPersonaCamera, reservec4, 196);
OFFSET_ASSERT(datPersonaCamera, reservec8, 200);
OFFSET_ASSERT(datPersonaCamera, reservecc, 204);
OFFSET_ASSERT(datPersonaCamera, skillOffsetY, 208);
OFFSET_ASSERT(datPersonaCamera, reserved4, 212);
OFFSET_ASSERT(datPersonaCamera, reserved8, 216);
OFFSET_ASSERT(datPersonaCamera, reservedc, 220);
OFFSET_ASSERT(datPersonaCamera, reservee0, 224);
OFFSET_ASSERT(datPersonaCamera, reservee4, 228);
OFFSET_ASSERT(datPersonaCamera, reservee8, 232);
OFFSET_ASSERT(datPersonaCamera, reserveec, 236);
OFFSET_ASSERT(datPersonaCamera, reservef0, 240);
OFFSET_ASSERT(datPersonaCamera, skillOffsetZ, 244);
OFFSET_ASSERT(datPersonaCamera, skillScale, 248);
OFFSET_ASSERT(datPersonaCamera, reservefc, 252);
OFFSET_ASSERT(datPersonaCamera, skillScaleExt, 256);
OFFSET_ASSERT(datPersonaCamera, reserve104, 260);
OFFSET_ASSERT(datPersonaCamera, reserve108, 264);
OFFSET_ASSERT(datPersonaCamera, reserve10c, 268);
OFFSET_ASSERT(datPersonaCamera, reserve110, 272);
OFFSET_ASSERT(datPersonaCamera, reserve114, 276);
OFFSET_ASSERT(datPersonaCamera, reserve118, 280);
OFFSET_ASSERT(datPersonaCamera, reserve11c, 284);
OFFSET_ASSERT(datPersonaCamera, reserve120, 288);
OFFSET_ASSERT(datPersonaCamera, effectOffsetX, 292);
OFFSET_ASSERT(datPersonaCamera, reserve128, 296);
OFFSET_ASSERT(datPersonaCamera, reserve12c, 300);
OFFSET_ASSERT(datPersonaCamera, reserve130, 304);
OFFSET_ASSERT(datPersonaCamera, reserve134, 308);
OFFSET_ASSERT(datPersonaCamera, effectOffsetY, 312);
OFFSET_ASSERT(datPersonaCamera, reserve13c, 316);
OFFSET_ASSERT(datPersonaCamera, reserve140, 320);
OFFSET_ASSERT(datPersonaCamera, reserve144, 324);
OFFSET_ASSERT(datPersonaCamera, reserve148, 328);
OFFSET_ASSERT(datPersonaCamera, reserve14c, 332);
OFFSET_ASSERT(datPersonaCamera, effectOffsetZ, 336);
OFFSET_ASSERT(datPersonaCamera, reserve154, 340);
OFFSET_ASSERT(datPersonaCamera, reserve158, 344);
OFFSET_ASSERT(datPersonaCamera, reserve15c, 348);
OFFSET_ASSERT(datPersonaCamera, reserve160, 352);
OFFSET_ASSERT(datPersonaCamera, reserve164, 356);
OFFSET_ASSERT(datPersonaCamera, cameraOffsetZ, 360);
OFFSET_ASSERT(datPersonaCamera, reserve16c, 364);
OFFSET_ASSERT(datPersonaCamera, reserve170, 368);
OFFSET_ASSERT(datPersonaCamera, reserve174, 372);
OFFSET_ASSERT(datPersonaCamera, reserve178, 376);
OFFSET_ASSERT(datPersonaCamera, reserve17c, 380);
OFFSET_ASSERT(datPersonaCamera, reserve180, 384);
OFFSET_ASSERT(datPersonaCamera, cameraOffsetX, 388);
OFFSET_ASSERT(datPersonaCamera, reserve188, 392);
OFFSET_ASSERT(datPersonaCamera, reserve18c, 396);
OFFSET_ASSERT(datPersonaCamera, reserve190, 400);
OFFSET_ASSERT(datPersonaCamera, reserve194, 404);
OFFSET_ASSERT(datPersonaCamera, reserve198, 408);
OFFSET_ASSERT(datPersonaCamera, reserve19c, 412);
OFFSET_ASSERT(datPersonaCamera, cameraOffsetY, 416);
OFFSET_ASSERT(datPersonaCamera, reserve1a4, 420);
OFFSET_ASSERT(datPersonaCamera, reserve1a8, 424);
OFFSET_ASSERT(datPersonaCamera, reserve1ac, 428);
OFFSET_ASSERT(datPersonaCamera, reserve1b0, 432);
OFFSET_ASSERT(datPersonaCamera, reserve1b4, 436);
OFFSET_ASSERT(datPersonaCamera, reserve1b8, 440);
OFFSET_ASSERT(datPersonaCamera, reserve1bc, 444);
OFFSET_ASSERT(datPersonaCamera, reserve1c0, 448);
OFFSET_ASSERT(datPersonaCamera, reserve1c4, 452);
OFFSET_ASSERT(datPersonaCamera, reserve1c8, 456);
OFFSET_ASSERT(datPersonaCamera, reserve1cc, 460);
OFFSET_ASSERT(datPersonaCamera, reserve1d0, 464);
OFFSET_ASSERT(datPersonaCamera, reserve1d4, 468);
OFFSET_ASSERT(datPersonaCamera, reserve1d8, 472);
OFFSET_ASSERT(datPersonaCamera, reserve1dc, 476);
OFFSET_ASSERT(datPersonaCamera, reserve1e0, 480);
OFFSET_ASSERT(datPersonaCamera, reserve1e4, 484);
OFFSET_ASSERT(datPersonaCamera, reserve1e8, 488);
OFFSET_ASSERT(datPersonaCamera, reserve1ec, 492);
OFFSET_ASSERT(datPersonaCamera, reserve1f0, 496);
OFFSET_ASSERT(datPersonaCamera, reserve1f4, 500);
OFFSET_ASSERT(datPersonaCamera, cameraAnimTable, 504);
OFFSET_ASSERT(datPersonaCamera, reserve1fc, 508);
OFFSET_ASSERT(datPersonaCamera, reserve200, 512);
OFFSET_ASSERT(datPersonaCamera, reserve204, 516);
OFFSET_ASSERT(datPersonaCamera, reserve208, 520);
OFFSET_ASSERT(datPersonaCamera, reserve20c, 524);
OFFSET_ASSERT(datPersonaCamera, reserve210, 528);
OFFSET_ASSERT(datPersonaCamera, reserve214, 532);
OFFSET_ASSERT(datPersonaCamera, reserve218, 536);
OFFSET_ASSERT(datPersonaCamera, reserve21c, 540);
OFFSET_ASSERT(datPersonaCamera, reserve220, 544);
OFFSET_ASSERT(datPersonaCamera, reserve224, 548);
OFFSET_ASSERT(datPersonaCamera, reserve228, 552);
OFFSET_ASSERT(datPersonaCamera, reserve22c, 556);
OFFSET_ASSERT(datPersonaCamera, reserve230, 560);
OFFSET_ASSERT(datPersonaCamera, reserve234, 564);
OFFSET_ASSERT(datPersonaCamera, reserve238, 568);
OFFSET_ASSERT(datPersonaCamera, reserve23c, 572);

/// Size 0x46.
typedef struct datPersonaGrowthTable_tag
{
    uint8_t paramsUp[5]; ///< 0x0
    uint8_t pad_5[1]; ///< 0x5
    uint8_t event[64]; ///< 0x6
} datPersonaGrowthTable;
SIZE_ASSERT(datPersonaGrowthTable, 70);
OFFSET_ASSERT(datPersonaGrowthTable, paramsUp, 0);
OFFSET_ASSERT(datPersonaGrowthTable, pad_5, 5);
OFFSET_ASSERT(datPersonaGrowthTable, event, 6);

/// Size 0x94.
typedef struct datPersonaModel_tag
{
    uint32_t flags; ///< 0x0
    f32 normalCylinderCenterX; ///< 0x4
    f32 normalCylinderCenterY; ///< 0x8
    f32 normalCylinderCenterZ; ///< 0xC
    f32 normalCylinderVirtualHeight; ///< 0x10
    f32 normalCylinderVirtualRadius; ///< 0x14
    f32 buturiCylinderCenterX; ///< 0x18
    f32 buturiCylinderCenterY; ///< 0x1C
    f32 buturiCylinderCenterZ; ///< 0x20
    f32 buturiCylinderVirtualHeight; ///< 0x24
    f32 buturiCylinderVirtualRadius; ///< 0x28
    f32 skillCCylinderCenterX; ///< 0x2C
    f32 skillCCylinderCenterY; ///< 0x30
    f32 skillCCylinderCenterZ; ///< 0x34
    f32 skillCCylinderVirtualHeight; ///< 0x38
    f32 skillCCylinderVirtualRadius; ///< 0x3C
    f32 skillSCylinderCenterX; ///< 0x40
    f32 skillSCylinderCenterY; ///< 0x44
    f32 skillSCylinderCenterZ; ///< 0x48
    f32 skillSCylinderVirtualHeight; ///< 0x4C
    f32 skillSCylinderVirtualRadius; ///< 0x50
    uint16_t buturiPositionX; ///< 0x54
    uint16_t buturiPositionY; ///< 0x56
    uint16_t buturiPositionZ; ///< 0x58
    uint16_t magicPositionX; ///< 0x5A
    uint16_t magicPositionY; ///< 0x5C
    uint16_t magicPositionZ; ///< 0x5E
    uint16_t battleModelScale; ///< 0x60
    uint16_t frameDataPersonaNormalAttackAttackHitRegFrames[8]; ///< 0x62
    uint16_t frameDataPersonaNormalAttackAttackAnimationSpeed; ///< 0x72
    uint16_t frameDataPersonaNormalAttackDistanceFromTarget; ///< 0x74
    uint16_t frameDataPersonaNormalAttackStop; ///< 0x76
    uint16_t frameDataPersonaNormalAttackBlend; ///< 0x78
    uint16_t frameDataPersonaMagicAttackAttackHitRegFrames[8]; ///< 0x7A
    uint16_t frameDataPersonaMagicAttackAttackAnimationSpeed; ///< 0x8A
    uint16_t frameDataPersonaMagicAttackDistanceFromTarget; ///< 0x8C
    uint16_t frameDataPersonaMagicAttackStop; ///< 0x8E
    uint16_t frameDataPersonaMagicAttackBlend; ///< 0x90
    uint8_t alpha; ///< 0x92
    uint8_t alignmentReserve; ///< 0x93
} datPersonaModel;
SIZE_ASSERT(datPersonaModel, 148);
OFFSET_ASSERT(datPersonaModel, flags, 0);
OFFSET_ASSERT(datPersonaModel, normalCylinderCenterX, 4);
OFFSET_ASSERT(datPersonaModel, normalCylinderCenterY, 8);
OFFSET_ASSERT(datPersonaModel, normalCylinderCenterZ, 12);
OFFSET_ASSERT(datPersonaModel, normalCylinderVirtualHeight, 16);
OFFSET_ASSERT(datPersonaModel, normalCylinderVirtualRadius, 20);
OFFSET_ASSERT(datPersonaModel, buturiCylinderCenterX, 24);
OFFSET_ASSERT(datPersonaModel, buturiCylinderCenterY, 28);
OFFSET_ASSERT(datPersonaModel, buturiCylinderCenterZ, 32);
OFFSET_ASSERT(datPersonaModel, buturiCylinderVirtualHeight, 36);
OFFSET_ASSERT(datPersonaModel, buturiCylinderVirtualRadius, 40);
OFFSET_ASSERT(datPersonaModel, skillCCylinderCenterX, 44);
OFFSET_ASSERT(datPersonaModel, skillCCylinderCenterY, 48);
OFFSET_ASSERT(datPersonaModel, skillCCylinderCenterZ, 52);
OFFSET_ASSERT(datPersonaModel, skillCCylinderVirtualHeight, 56);
OFFSET_ASSERT(datPersonaModel, skillCCylinderVirtualRadius, 60);
OFFSET_ASSERT(datPersonaModel, skillSCylinderCenterX, 64);
OFFSET_ASSERT(datPersonaModel, skillSCylinderCenterY, 68);
OFFSET_ASSERT(datPersonaModel, skillSCylinderCenterZ, 72);
OFFSET_ASSERT(datPersonaModel, skillSCylinderVirtualHeight, 76);
OFFSET_ASSERT(datPersonaModel, skillSCylinderVirtualRadius, 80);
OFFSET_ASSERT(datPersonaModel, buturiPositionX, 84);
OFFSET_ASSERT(datPersonaModel, buturiPositionY, 86);
OFFSET_ASSERT(datPersonaModel, buturiPositionZ, 88);
OFFSET_ASSERT(datPersonaModel, magicPositionX, 90);
OFFSET_ASSERT(datPersonaModel, magicPositionY, 92);
OFFSET_ASSERT(datPersonaModel, magicPositionZ, 94);
OFFSET_ASSERT(datPersonaModel, battleModelScale, 96);
OFFSET_ASSERT(datPersonaModel, frameDataPersonaNormalAttackAttackHitRegFrames, 98);
OFFSET_ASSERT(datPersonaModel, frameDataPersonaNormalAttackAttackAnimationSpeed, 114);
OFFSET_ASSERT(datPersonaModel, frameDataPersonaNormalAttackDistanceFromTarget, 116);
OFFSET_ASSERT(datPersonaModel, frameDataPersonaNormalAttackStop, 118);
OFFSET_ASSERT(datPersonaModel, frameDataPersonaNormalAttackBlend, 120);
OFFSET_ASSERT(datPersonaModel, frameDataPersonaMagicAttackAttackHitRegFrames, 122);
OFFSET_ASSERT(datPersonaModel, frameDataPersonaMagicAttackAttackAnimationSpeed, 138);
OFFSET_ASSERT(datPersonaModel, frameDataPersonaMagicAttackDistanceFromTarget, 140);
OFFSET_ASSERT(datPersonaModel, frameDataPersonaMagicAttackStop, 142);
OFFSET_ASSERT(datPersonaModel, frameDataPersonaMagicAttackBlend, 144);
OFFSET_ASSERT(datPersonaModel, alpha, 146);
OFFSET_ASSERT(datPersonaModel, alignmentReserve, 147);

/// Size 0xE.
typedef struct datPersonaTable_tag
{
    u8 flagLo; ///< 0x0
    u8 flagHi; ///< 0x1
    u8 race; ///< 0x2
    u8 level; ///< 0x3
    u8 params[5]; ///< 0x4
    u8 breakage; ///< 0x9
    u16 succession; ///< 0xA
    u8 conception; ///< 0xC
    u8 message; ///< 0xD
} datPersonaTable;
SIZE_ASSERT(datPersonaTable, 14);
OFFSET_ASSERT(datPersonaTable, flagLo, 0);
OFFSET_ASSERT(datPersonaTable, flagHi, 1);
OFFSET_ASSERT(datPersonaTable, race, 2);
OFFSET_ASSERT(datPersonaTable, level, 3);
OFFSET_ASSERT(datPersonaTable, params, 4);
OFFSET_ASSERT(datPersonaTable, breakage, 9);
OFFSET_ASSERT(datPersonaTable, succession, 10);
OFFSET_ASSERT(datPersonaTable, conception, 12);
OFFSET_ASSERT(datPersonaTable, message, 13);

/// Size 0x3C.
typedef struct datPersonaTraitTable_tag
{
    uint16_t traitId; ///< 0x0
    uint16_t traitType; ///< 0x2
    uint32_t effectRate; ///< 0x4
    uint32_t unionEffect; ///< 0x8
    f32 effectScale; ///< 0xC
    uint32_t traitEx[10]; ///< 0x10
    uint32_t traitFlags; ///< 0x38
} datPersonaTraitTable;
SIZE_ASSERT(datPersonaTraitTable, 60);
OFFSET_ASSERT(datPersonaTraitTable, traitId, 0);
OFFSET_ASSERT(datPersonaTraitTable, traitType, 2);
OFFSET_ASSERT(datPersonaTraitTable, effectRate, 4);
OFFSET_ASSERT(datPersonaTraitTable, unionEffect, 8);
OFFSET_ASSERT(datPersonaTraitTable, effectScale, 12);
OFFSET_ASSERT(datPersonaTraitTable, traitEx, 16);
OFFSET_ASSERT(datPersonaTraitTable, traitFlags, 56);

/// Size 0x288.
typedef struct datPlayerCameraTable_tag
{
    uint8_t target[648]; ///< 0x0
} datPlayerCameraTable;
SIZE_ASSERT(datPlayerCameraTable, 648);
OFFSET_ASSERT(datPlayerCameraTable, target, 0);

/// Size 0x30.
typedef struct datPlayerStat_tag
{
    s16 unk0; ///< 0x0
    s16 unk2; ///< 0x2
    s16 unk4; ///< 0x4
    s16 unk6; ///< 0x6
    s16 unk8; ///< 0x8
    s16 unka; ///< 0xA
    s16 unkc; ///< 0xC
    s16 unke; ///< 0xE
    s16 unk10; ///< 0x10
    s16 unk12; ///< 0x12
    s16 unk14; ///< 0x14
    s16 unk16; ///< 0x16
    s16 unk18; ///< 0x18
    s16 unk1a; ///< 0x1A
    s16 unk1c; ///< 0x1C
    s16 unk1e; ///< 0x1E
    s16 unk20; ///< 0x20
    s16 unk22; ///< 0x22
    s16 unk24; ///< 0x24
    s16 unk26; ///< 0x26
    s16 unk28; ///< 0x28
    s16 unk2a; ///< 0x2A
    u8 unk2c[4]; ///< 0x2C
} datPlayerStat;
SIZE_ASSERT(datPlayerStat, 48);
OFFSET_ASSERT(datPlayerStat, unk0, 0);
OFFSET_ASSERT(datPlayerStat, unk2, 2);
OFFSET_ASSERT(datPlayerStat, unk4, 4);
OFFSET_ASSERT(datPlayerStat, unk6, 6);
OFFSET_ASSERT(datPlayerStat, unk8, 8);
OFFSET_ASSERT(datPlayerStat, unka, 10);
OFFSET_ASSERT(datPlayerStat, unkc, 12);
OFFSET_ASSERT(datPlayerStat, unke, 14);
OFFSET_ASSERT(datPlayerStat, unk10, 16);
OFFSET_ASSERT(datPlayerStat, unk12, 18);
OFFSET_ASSERT(datPlayerStat, unk14, 20);
OFFSET_ASSERT(datPlayerStat, unk16, 22);
OFFSET_ASSERT(datPlayerStat, unk18, 24);
OFFSET_ASSERT(datPlayerStat, unk1a, 26);
OFFSET_ASSERT(datPlayerStat, unk1c, 28);
OFFSET_ASSERT(datPlayerStat, unk1e, 30);
OFFSET_ASSERT(datPlayerStat, unk20, 32);
OFFSET_ASSERT(datPlayerStat, unk22, 34);
OFFSET_ASSERT(datPlayerStat, unk24, 36);
OFFSET_ASSERT(datPlayerStat, unk26, 38);
OFFSET_ASSERT(datPlayerStat, unk28, 40);
OFFSET_ASSERT(datPlayerStat, unk2a, 42);
OFFSET_ASSERT(datPlayerStat, unk2c, 44);

/// Size 0x194.
typedef struct datPlayerVisualTable_tag
{
    uint8_t collision[260]; ///< 0x0
    uint16_t scale; ///< 0x104
    uint16_t status_scale; ///< 0x106
    uint16_t effect_scale; ///< 0x108
    uint8_t pad_10a[2]; ///< 0x10A
    uint8_t move[16]; ///< 0x10C
    uint8_t animation[120]; ///< 0x11C
} datPlayerVisualTable;
SIZE_ASSERT(datPlayerVisualTable, 404);
OFFSET_ASSERT(datPlayerVisualTable, collision, 0);
OFFSET_ASSERT(datPlayerVisualTable, scale, 260);
OFFSET_ASSERT(datPlayerVisualTable, status_scale, 262);
OFFSET_ASSERT(datPlayerVisualTable, effect_scale, 264);
OFFSET_ASSERT(datPlayerVisualTable, pad_10a, 266);
OFFSET_ASSERT(datPlayerVisualTable, move, 268);
OFFSET_ASSERT(datPlayerVisualTable, animation, 284);

/// Size 0x8.
typedef struct datSkillTable_tag
{
    s8 attr; ///< 0x0
    uint8_t type; ///< 0x1
    uint8_t inheritableSkill; ///< 0x2
    uint8_t reserve3; ///< 0x3
    uint32_t rawValue; ///< 0x4
} datSkillTable;
SIZE_ASSERT(datSkillTable, 8);
OFFSET_ASSERT(datSkillTable, attr, 0);
OFFSET_ASSERT(datSkillTable, type, 1);
OFFSET_ASSERT(datSkillTable, inheritableSkill, 2);
OFFSET_ASSERT(datSkillTable, reserve3, 3);
OFFSET_ASSERT(datSkillTable, rawValue, 4);

/// Size 0x40.
typedef struct datTableCodeDefault_tag
{
    s16 unk0; ///< 0x0
    u8 unk2[4]; ///< 0x2
    s16 unk6; ///< 0x6
    u8 unk8[4]; ///< 0x8
    s16 unkc; ///< 0xC
    u8 unke[4]; ///< 0xE
    s16 unk12; ///< 0x12
    u8 unk14[4]; ///< 0x14
    s16 unk18; ///< 0x18
    u8 unk1a[4]; ///< 0x1A
    s16 unk1e; ///< 0x1E
    u8 unk20[4]; ///< 0x20
    s16 unk24; ///< 0x24
    u8 unk26[4]; ///< 0x26
    s16 unk2a; ///< 0x2A
    u8 unk2c[4]; ///< 0x2C
    s16 unk30; ///< 0x30
    u8 unk32[4]; ///< 0x32
    s16 unk36; ///< 0x36
    u8 unk38[4]; ///< 0x38
    s16 unk3c; ///< 0x3C
    u8 unk3e[2]; ///< 0x3E
} datTableCodeDefault;
SIZE_ASSERT(datTableCodeDefault, 64);
OFFSET_ASSERT(datTableCodeDefault, unk0, 0);
OFFSET_ASSERT(datTableCodeDefault, unk2, 2);
OFFSET_ASSERT(datTableCodeDefault, unk6, 6);
OFFSET_ASSERT(datTableCodeDefault, unk8, 8);
OFFSET_ASSERT(datTableCodeDefault, unkc, 12);
OFFSET_ASSERT(datTableCodeDefault, unke, 14);
OFFSET_ASSERT(datTableCodeDefault, unk12, 18);
OFFSET_ASSERT(datTableCodeDefault, unk14, 20);
OFFSET_ASSERT(datTableCodeDefault, unk18, 24);
OFFSET_ASSERT(datTableCodeDefault, unk1a, 26);
OFFSET_ASSERT(datTableCodeDefault, unk1e, 30);
OFFSET_ASSERT(datTableCodeDefault, unk20, 32);
OFFSET_ASSERT(datTableCodeDefault, unk24, 36);
OFFSET_ASSERT(datTableCodeDefault, unk26, 38);
OFFSET_ASSERT(datTableCodeDefault, unk2a, 42);
OFFSET_ASSERT(datTableCodeDefault, unk2c, 44);
OFFSET_ASSERT(datTableCodeDefault, unk30, 48);
OFFSET_ASSERT(datTableCodeDefault, unk32, 50);
OFFSET_ASSERT(datTableCodeDefault, unk36, 54);
OFFSET_ASSERT(datTableCodeDefault, unk38, 56);
OFFSET_ASSERT(datTableCodeDefault, unk3c, 60);
OFFSET_ASSERT(datTableCodeDefault, unk3e, 62);

/// Size 0x10.
typedef struct datTableDataPair_tag
{
    s64 pData; ///< 0x0
    s64 pOffsets; ///< 0x8
} datTableDataPair;
SIZE_ASSERT(datTableDataPair, 16);
OFFSET_ASSERT(datTableDataPair, pData, 0);
OFFSET_ASSERT(datTableDataPair, pOffsets, 8);

/// Size 0x78.
typedef struct datTableFileLoadWork_tag
{
    s32 index; ///< 0x0
    s32 state; ///< 0x4
    u8 unk8[96]; ///< 0x8
    u8 sortEntry; ///< 0x68
    u8 unk69[15]; ///< 0x69
} datTableFileLoadWork;
SIZE_ASSERT(datTableFileLoadWork, 120);
OFFSET_ASSERT(datTableFileLoadWork, index, 0);
OFFSET_ASSERT(datTableFileLoadWork, state, 4);
OFFSET_ASSERT(datTableFileLoadWork, unk8, 8);
OFFSET_ASSERT(datTableFileLoadWork, sortEntry, 104);
OFFSET_ASSERT(datTableFileLoadWork, unk69, 105);

/// Size 0x8.
typedef struct datTableFlagEntry_tag
{
    u8 key[1]; ///< 0x0
    u8 flags; ///< 0x1
    u8 unk2[6]; ///< 0x2
} datTableFlagEntry;
SIZE_ASSERT(datTableFlagEntry, 8);
OFFSET_ASSERT(datTableFlagEntry, key, 0);
OFFSET_ASSERT(datTableFlagEntry, flags, 1);
OFFSET_ASSERT(datTableFlagEntry, unk2, 2);

/// Size 0x3.
typedef struct datTableFlagGroup_tag
{
    u8 unk0[2]; ///< 0x0
    u8 flags; ///< 0x2
} datTableFlagGroup;
SIZE_ASSERT(datTableFlagGroup, 3);
OFFSET_ASSERT(datTableFlagGroup, unk0, 0);
OFFSET_ASSERT(datTableFlagGroup, flags, 2);

/// Size 0x3.
typedef struct datTableGroupHeader_tag
{
    u8 unk0[2]; ///< 0x0
    u8 entryCount; ///< 0x2
} datTableGroupHeader;
SIZE_ASSERT(datTableGroupHeader, 3);
OFFSET_ASSERT(datTableGroupHeader, unk0, 0);
OFFSET_ASSERT(datTableGroupHeader, entryCount, 2);

/// Size 0x10.
struct datTableHeader
{
    u16 groupCount; ///< 0x0
    u8 unk2[2]; ///< 0x2
    u16 groupOffset; ///< 0x4
    u16 flagEntryOffset; ///< 0x6
    u16 flagGroupCount; ///< 0x8
    u16 flagGroupOffset; ///< 0xA
    u16 entryCount; ///< 0xC
    u16 entryOffset; ///< 0xE
};
SIZE_ASSERT(datTableHeader, 16);
OFFSET_ASSERT(datTableHeader, groupCount, 0);
OFFSET_ASSERT(datTableHeader, unk2, 2);
OFFSET_ASSERT(datTableHeader, groupOffset, 4);
OFFSET_ASSERT(datTableHeader, flagEntryOffset, 6);
OFFSET_ASSERT(datTableHeader, flagGroupCount, 8);
OFFSET_ASSERT(datTableHeader, flagGroupOffset, 10);
OFFSET_ASSERT(datTableHeader, entryCount, 12);
OFFSET_ASSERT(datTableHeader, entryOffset, 14);

/// Size 0xF0.
typedef struct datTableSlotDefault_tag
{
    s32 unk0; ///< 0x0
    s32 unk4; ///< 0x4
    s32 unk8; ///< 0x8
    s16 unkc; ///< 0xC
    u8 unke[2]; ///< 0xE
    s32 unk10; ///< 0x10
    s32 unk14; ///< 0x14
    s32 unk18; ///< 0x18
    s16 unk1c; ///< 0x1C
    u8 unk1e[2]; ///< 0x1E
    s32 unk20; ///< 0x20
    s32 unk24; ///< 0x24
    s32 unk28; ///< 0x28
    s16 unk2c; ///< 0x2C
    u8 unk2e[2]; ///< 0x2E
    s32 unk30; ///< 0x30
    s32 unk34; ///< 0x34
    s32 unk38; ///< 0x38
    s16 unk3c; ///< 0x3C
    u8 unk3e[2]; ///< 0x3E
    s32 unk40; ///< 0x40
    s32 unk44; ///< 0x44
    s32 unk48; ///< 0x48
    s16 unk4c; ///< 0x4C
    u8 unk4e[2]; ///< 0x4E
    s32 unk50; ///< 0x50
    s32 unk54; ///< 0x54
    s32 unk58; ///< 0x58
    s16 unk5c; ///< 0x5C
    u8 unk5e[2]; ///< 0x5E
    s32 unk60; ///< 0x60
    s32 unk64; ///< 0x64
    s32 unk68; ///< 0x68
    s16 unk6c; ///< 0x6C
    u8 unk6e[2]; ///< 0x6E
    s32 unk70; ///< 0x70
    s32 unk74; ///< 0x74
    s32 unk78; ///< 0x78
    s16 unk7c; ///< 0x7C
    u8 unk7e[2]; ///< 0x7E
    s32 unk80; ///< 0x80
    s32 unk84; ///< 0x84
    s32 unk88; ///< 0x88
    s16 unk8c; ///< 0x8C
    u8 unk8e[2]; ///< 0x8E
    s32 unk90; ///< 0x90
    s32 unk94; ///< 0x94
    s32 unk98; ///< 0x98
    s16 unk9c; ///< 0x9C
    u8 unk9e[2]; ///< 0x9E
    s32 unka0; ///< 0xA0
    s32 unka4; ///< 0xA4
    s32 unka8; ///< 0xA8
    s16 unkac; ///< 0xAC
    u8 unkae[2]; ///< 0xAE
    s32 unkb0; ///< 0xB0
    s32 unkb4; ///< 0xB4
    s32 unkb8; ///< 0xB8
    s16 unkbc; ///< 0xBC
    u8 unkbe[2]; ///< 0xBE
    s32 unkc0; ///< 0xC0
    s32 unkc4; ///< 0xC4
    s32 unkc8; ///< 0xC8
    s16 unkcc; ///< 0xCC
    u8 unkce[2]; ///< 0xCE
    s32 unkd0; ///< 0xD0
    s32 unkd4; ///< 0xD4
    s32 unkd8; ///< 0xD8
    s16 unkdc; ///< 0xDC
    u8 unkde[2]; ///< 0xDE
    s32 unke0; ///< 0xE0
    s32 unke4; ///< 0xE4
    s32 unke8; ///< 0xE8
    s16 unkec; ///< 0xEC
    u8 unkee[2]; ///< 0xEE
} datTableSlotDefault;
SIZE_ASSERT(datTableSlotDefault, 240);
OFFSET_ASSERT(datTableSlotDefault, unk0, 0);
OFFSET_ASSERT(datTableSlotDefault, unk4, 4);
OFFSET_ASSERT(datTableSlotDefault, unk8, 8);
OFFSET_ASSERT(datTableSlotDefault, unkc, 12);
OFFSET_ASSERT(datTableSlotDefault, unke, 14);
OFFSET_ASSERT(datTableSlotDefault, unk10, 16);
OFFSET_ASSERT(datTableSlotDefault, unk14, 20);
OFFSET_ASSERT(datTableSlotDefault, unk18, 24);
OFFSET_ASSERT(datTableSlotDefault, unk1c, 28);
OFFSET_ASSERT(datTableSlotDefault, unk1e, 30);
OFFSET_ASSERT(datTableSlotDefault, unk20, 32);
OFFSET_ASSERT(datTableSlotDefault, unk24, 36);
OFFSET_ASSERT(datTableSlotDefault, unk28, 40);
OFFSET_ASSERT(datTableSlotDefault, unk2c, 44);
OFFSET_ASSERT(datTableSlotDefault, unk2e, 46);
OFFSET_ASSERT(datTableSlotDefault, unk30, 48);
OFFSET_ASSERT(datTableSlotDefault, unk34, 52);
OFFSET_ASSERT(datTableSlotDefault, unk38, 56);
OFFSET_ASSERT(datTableSlotDefault, unk3c, 60);
OFFSET_ASSERT(datTableSlotDefault, unk3e, 62);
OFFSET_ASSERT(datTableSlotDefault, unk40, 64);
OFFSET_ASSERT(datTableSlotDefault, unk44, 68);
OFFSET_ASSERT(datTableSlotDefault, unk48, 72);
OFFSET_ASSERT(datTableSlotDefault, unk4c, 76);
OFFSET_ASSERT(datTableSlotDefault, unk4e, 78);
OFFSET_ASSERT(datTableSlotDefault, unk50, 80);
OFFSET_ASSERT(datTableSlotDefault, unk54, 84);
OFFSET_ASSERT(datTableSlotDefault, unk58, 88);
OFFSET_ASSERT(datTableSlotDefault, unk5c, 92);
OFFSET_ASSERT(datTableSlotDefault, unk5e, 94);
OFFSET_ASSERT(datTableSlotDefault, unk60, 96);
OFFSET_ASSERT(datTableSlotDefault, unk64, 100);
OFFSET_ASSERT(datTableSlotDefault, unk68, 104);
OFFSET_ASSERT(datTableSlotDefault, unk6c, 108);
OFFSET_ASSERT(datTableSlotDefault, unk6e, 110);
OFFSET_ASSERT(datTableSlotDefault, unk70, 112);
OFFSET_ASSERT(datTableSlotDefault, unk74, 116);
OFFSET_ASSERT(datTableSlotDefault, unk78, 120);
OFFSET_ASSERT(datTableSlotDefault, unk7c, 124);
OFFSET_ASSERT(datTableSlotDefault, unk7e, 126);
OFFSET_ASSERT(datTableSlotDefault, unk80, 128);
OFFSET_ASSERT(datTableSlotDefault, unk84, 132);
OFFSET_ASSERT(datTableSlotDefault, unk88, 136);
OFFSET_ASSERT(datTableSlotDefault, unk8c, 140);
OFFSET_ASSERT(datTableSlotDefault, unk8e, 142);
OFFSET_ASSERT(datTableSlotDefault, unk90, 144);
OFFSET_ASSERT(datTableSlotDefault, unk94, 148);
OFFSET_ASSERT(datTableSlotDefault, unk98, 152);
OFFSET_ASSERT(datTableSlotDefault, unk9c, 156);
OFFSET_ASSERT(datTableSlotDefault, unk9e, 158);
OFFSET_ASSERT(datTableSlotDefault, unka0, 160);
OFFSET_ASSERT(datTableSlotDefault, unka4, 164);
OFFSET_ASSERT(datTableSlotDefault, unka8, 168);
OFFSET_ASSERT(datTableSlotDefault, unkac, 172);
OFFSET_ASSERT(datTableSlotDefault, unkae, 174);
OFFSET_ASSERT(datTableSlotDefault, unkb0, 176);
OFFSET_ASSERT(datTableSlotDefault, unkb4, 180);
OFFSET_ASSERT(datTableSlotDefault, unkb8, 184);
OFFSET_ASSERT(datTableSlotDefault, unkbc, 188);
OFFSET_ASSERT(datTableSlotDefault, unkbe, 190);
OFFSET_ASSERT(datTableSlotDefault, unkc0, 192);
OFFSET_ASSERT(datTableSlotDefault, unkc4, 196);
OFFSET_ASSERT(datTableSlotDefault, unkc8, 200);
OFFSET_ASSERT(datTableSlotDefault, unkcc, 204);
OFFSET_ASSERT(datTableSlotDefault, unkce, 206);
OFFSET_ASSERT(datTableSlotDefault, unkd0, 208);
OFFSET_ASSERT(datTableSlotDefault, unkd4, 212);
OFFSET_ASSERT(datTableSlotDefault, unkd8, 216);
OFFSET_ASSERT(datTableSlotDefault, unkdc, 220);
OFFSET_ASSERT(datTableSlotDefault, unkde, 222);
OFFSET_ASSERT(datTableSlotDefault, unke0, 224);
OFFSET_ASSERT(datTableSlotDefault, unke4, 228);
OFFSET_ASSERT(datTableSlotDefault, unke8, 232);
OFFSET_ASSERT(datTableSlotDefault, unkec, 236);
OFFSET_ASSERT(datTableSlotDefault, unkee, 238);

/// Size 0x10.
typedef struct datTableTalkInfo_tag
{
    s16 talkId; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 flagA; ///< 0x4
    s32 flagB; ///< 0x8
    u16 itemId; ///< 0xC
    u8 unkE[2]; ///< 0xE
} datTableTalkInfo;
SIZE_ASSERT(datTableTalkInfo, 16);
OFFSET_ASSERT(datTableTalkInfo, talkId, 0);
OFFSET_ASSERT(datTableTalkInfo, unk2, 2);
OFFSET_ASSERT(datTableTalkInfo, flagA, 4);
OFFSET_ASSERT(datTableTalkInfo, flagB, 8);
OFFSET_ASSERT(datTableTalkInfo, itemId, 12);
OFFSET_ASSERT(datTableTalkInfo, unkE, 14);

/// Size 0x64.
typedef struct datTableU16Row_tag
{
    s16 cellA; ///< 0x0
    s16 cellB; ///< 0x2
    s16 cellC; ///< 0x4
    s16 cellD; ///< 0x6
    s16 cellE; ///< 0x8
    s16 cellF; ///< 0xA
    s16 cellG; ///< 0xC
    s16 cellH; ///< 0xE
    s16 cellI; ///< 0x10
    s16 cellJ; ///< 0x12
    s16 cellK; ///< 0x14
    s16 cellL; ///< 0x16
    s16 cellM; ///< 0x18
    s16 cellN; ///< 0x1A
    s16 cellO; ///< 0x1C
    s16 cellP; ///< 0x1E
    s16 cellQ; ///< 0x20
    s16 cellR; ///< 0x22
    s16 cellS; ///< 0x24
    s16 cellT; ///< 0x26
    s16 cellU; ///< 0x28
    s16 cellV; ///< 0x2A
    s16 cellW; ///< 0x2C
    s16 cellX; ///< 0x2E
    s16 cellY; ///< 0x30
    s16 cellZ; ///< 0x32
    s16 cellAa; ///< 0x34
    s16 cellAb; ///< 0x36
    s16 cellAc; ///< 0x38
    s16 cellAd; ///< 0x3A
    s16 cellAe; ///< 0x3C
    s16 cellAf; ///< 0x3E
    s16 cellAg; ///< 0x40
    s16 cellAh; ///< 0x42
    s16 cellAi; ///< 0x44
    s16 cellAj; ///< 0x46
    s16 cellAk; ///< 0x48
    s16 cellAl; ///< 0x4A
    s16 cellAm; ///< 0x4C
    s16 cellAn; ///< 0x4E
    s16 cellAo; ///< 0x50
    s16 cellAp; ///< 0x52
    s16 cellAq; ///< 0x54
    s16 cellAr; ///< 0x56
    s16 cellAs; ///< 0x58
    s16 cellAt; ///< 0x5A
    s16 cellAu; ///< 0x5C
    s16 cellAv; ///< 0x5E
    s16 cellAw; ///< 0x60
    s16 cellAx; ///< 0x62
} datTableU16Row;
SIZE_ASSERT(datTableU16Row, 100);
OFFSET_ASSERT(datTableU16Row, cellA, 0);
OFFSET_ASSERT(datTableU16Row, cellB, 2);
OFFSET_ASSERT(datTableU16Row, cellC, 4);
OFFSET_ASSERT(datTableU16Row, cellD, 6);
OFFSET_ASSERT(datTableU16Row, cellE, 8);
OFFSET_ASSERT(datTableU16Row, cellF, 10);
OFFSET_ASSERT(datTableU16Row, cellG, 12);
OFFSET_ASSERT(datTableU16Row, cellH, 14);
OFFSET_ASSERT(datTableU16Row, cellI, 16);
OFFSET_ASSERT(datTableU16Row, cellJ, 18);
OFFSET_ASSERT(datTableU16Row, cellK, 20);
OFFSET_ASSERT(datTableU16Row, cellL, 22);
OFFSET_ASSERT(datTableU16Row, cellM, 24);
OFFSET_ASSERT(datTableU16Row, cellN, 26);
OFFSET_ASSERT(datTableU16Row, cellO, 28);
OFFSET_ASSERT(datTableU16Row, cellP, 30);
OFFSET_ASSERT(datTableU16Row, cellQ, 32);
OFFSET_ASSERT(datTableU16Row, cellR, 34);
OFFSET_ASSERT(datTableU16Row, cellS, 36);
OFFSET_ASSERT(datTableU16Row, cellT, 38);
OFFSET_ASSERT(datTableU16Row, cellU, 40);
OFFSET_ASSERT(datTableU16Row, cellV, 42);
OFFSET_ASSERT(datTableU16Row, cellW, 44);
OFFSET_ASSERT(datTableU16Row, cellX, 46);
OFFSET_ASSERT(datTableU16Row, cellY, 48);
OFFSET_ASSERT(datTableU16Row, cellZ, 50);
OFFSET_ASSERT(datTableU16Row, cellAa, 52);
OFFSET_ASSERT(datTableU16Row, cellAb, 54);
OFFSET_ASSERT(datTableU16Row, cellAc, 56);
OFFSET_ASSERT(datTableU16Row, cellAd, 58);
OFFSET_ASSERT(datTableU16Row, cellAe, 60);
OFFSET_ASSERT(datTableU16Row, cellAf, 62);
OFFSET_ASSERT(datTableU16Row, cellAg, 64);
OFFSET_ASSERT(datTableU16Row, cellAh, 66);
OFFSET_ASSERT(datTableU16Row, cellAi, 68);
OFFSET_ASSERT(datTableU16Row, cellAj, 70);
OFFSET_ASSERT(datTableU16Row, cellAk, 72);
OFFSET_ASSERT(datTableU16Row, cellAl, 74);
OFFSET_ASSERT(datTableU16Row, cellAm, 76);
OFFSET_ASSERT(datTableU16Row, cellAn, 78);
OFFSET_ASSERT(datTableU16Row, cellAo, 80);
OFFSET_ASSERT(datTableU16Row, cellAp, 82);
OFFSET_ASSERT(datTableU16Row, cellAq, 84);
OFFSET_ASSERT(datTableU16Row, cellAr, 86);
OFFSET_ASSERT(datTableU16Row, cellAs, 88);
OFFSET_ASSERT(datTableU16Row, cellAt, 90);
OFFSET_ASSERT(datTableU16Row, cellAu, 92);
OFFSET_ASSERT(datTableU16Row, cellAv, 94);
OFFSET_ASSERT(datTableU16Row, cellAw, 96);
OFFSET_ASSERT(datTableU16Row, cellAx, 98);

/// Size 0x18.
typedef struct datTalkTable_tag
{
    uint8_t talkType; ///< 0x0
    uint8_t talkPerson; ///< 0x1
    uint8_t voiceAbcValue; ///< 0x2
    uint8_t talkFlags; ///< 0x3
    uint16_t talkMoneyMin; ///< 0x4
    uint16_t talkMoneyMax; ///< 0x6
    uint16_t talkItem[4]; ///< 0x8
    uint16_t talkItemCount[4]; ///< 0x10
} datTalkTable;
SIZE_ASSERT(datTalkTable, 24);
OFFSET_ASSERT(datTalkTable, talkType, 0);
OFFSET_ASSERT(datTalkTable, talkPerson, 1);
OFFSET_ASSERT(datTalkTable, voiceAbcValue, 2);
OFFSET_ASSERT(datTalkTable, talkFlags, 3);
OFFSET_ASSERT(datTalkTable, talkMoneyMin, 4);
OFFSET_ASSERT(datTalkTable, talkMoneyMax, 6);
OFFSET_ASSERT(datTalkTable, talkItem, 8);
OFFSET_ASSERT(datTalkTable, talkItemCount, 16);

/// Size 0x28.
typedef struct datTechnicalTable_tag
{
    uint32_t applicableAilments; ///< 0x0
    uint32_t allAffinitiesAreTechnical; ///< 0x4
    uint32_t affinityMasks[5]; ///< 0x8
    f32 technicalMult; ///< 0x1C
    uint32_t reserve20; ///< 0x20
    uint32_t requiresKnowingTheHeart; ///< 0x24
} datTechnicalTable;
SIZE_ASSERT(datTechnicalTable, 40);
OFFSET_ASSERT(datTechnicalTable, applicableAilments, 0);
OFFSET_ASSERT(datTechnicalTable, allAffinitiesAreTechnical, 4);
OFFSET_ASSERT(datTechnicalTable, affinityMasks, 8);
OFFSET_ASSERT(datTechnicalTable, technicalMult, 28);
OFFSET_ASSERT(datTechnicalTable, reserve20, 32);
OFFSET_ASSERT(datTechnicalTable, requiresKnowingTheHeart, 36);

/// Size 0x6.
typedef struct datUnitVisualIndexTable_tag
{
    uint16_t personaIndex; ///< 0x0
    uint16_t modelIndex; ///< 0x2
    uint16_t modelVariant; ///< 0x4
} datUnitVisualIndexTable;
SIZE_ASSERT(datUnitVisualIndexTable, 6);
OFFSET_ASSERT(datUnitVisualIndexTable, personaIndex, 0);
OFFSET_ASSERT(datUnitVisualIndexTable, modelIndex, 2);
OFFSET_ASSERT(datUnitVisualIndexTable, modelVariant, 4);

/// Size 0x30.
typedef struct fldGameSaveSlot_tag
{
    s32 slotIndex; ///< 0x0
    s32 slotVersion; ///< 0x4
    s32 slotSize; ///< 0x8
    s32 slotCrc; ///< 0xC
    s32 slotFlags; ///< 0x10
    s32 slotPlayTime; ///< 0x14
    s32 slotLevel; ///< 0x18
    s32 slotMoney; ///< 0x1C
    s32 slotRank; ///< 0x20
    s32 slotYear; ///< 0x24
    s32 slotMonth; ///< 0x28
    s32 slotDay; ///< 0x2C
} fldGameSaveSlot;
SIZE_ASSERT(fldGameSaveSlot, 48);
OFFSET_ASSERT(fldGameSaveSlot, slotIndex, 0);
OFFSET_ASSERT(fldGameSaveSlot, slotVersion, 4);
OFFSET_ASSERT(fldGameSaveSlot, slotSize, 8);
OFFSET_ASSERT(fldGameSaveSlot, slotCrc, 12);
OFFSET_ASSERT(fldGameSaveSlot, slotFlags, 16);
OFFSET_ASSERT(fldGameSaveSlot, slotPlayTime, 20);
OFFSET_ASSERT(fldGameSaveSlot, slotLevel, 24);
OFFSET_ASSERT(fldGameSaveSlot, slotMoney, 28);
OFFSET_ASSERT(fldGameSaveSlot, slotRank, 32);
OFFSET_ASSERT(fldGameSaveSlot, slotYear, 36);
OFFSET_ASSERT(fldGameSaveSlot, slotMonth, 40);
OFFSET_ASSERT(fldGameSaveSlot, slotDay, 44);

/// Size 0x18.
typedef struct fldGameSaveTable_tag
{
    s32 saveId; ///< 0x0
    s32 isUsed; ///< 0x4
    s32 isHidden; ///< 0x8
    s32 isLocked; ///< 0xC
    s32 isBroken; ///< 0x10
    u8 unk14[4]; ///< 0x14
} fldGameSaveTable;
SIZE_ASSERT(fldGameSaveTable, 24);
OFFSET_ASSERT(fldGameSaveTable, saveId, 0);
OFFSET_ASSERT(fldGameSaveTable, isUsed, 4);
OFFSET_ASSERT(fldGameSaveTable, isHidden, 8);
OFFSET_ASSERT(fldGameSaveTable, isLocked, 12);
OFFSET_ASSERT(fldGameSaveTable, isBroken, 16);
OFFSET_ASSERT(fldGameSaveTable, unk14, 20);

#ifdef __cplusplus
extern "C" {
#endif
void gameSaveTableSwap(datTableU16Row *pTable);
u8 *gameSaveTableRead(u32 version, u32 unused, void *pBuf);
u8 *gameSaveTableHeadWrite(u32 version, s16 flags, void *pBuf);
u8 *gameSaveTableHeadRead(u32 version, s16 flags, void *pBuf);
u8 *gameSaveSlotWrite(u32 version, s16 flags, void *pBuf);
void gameSaveSlotArraySwap(u32 *a0);
u8 *gameSaveSlotRead(u32 version, s16 flags, void *pBuf);
u8 *gameFlagCheckA(s64 unused, u32 chunkId, void *pBuf);
u8 *gameFlagCheckB(s64 unused, u32 chunkId, void *pBuf);
u8 *gameSaveAppDataWrite(s64 unused, u32 chunkId, void *pBuf);
u8 *gameSaveAppDataRead(s64 unused, u32 chunkId, void *pBuf);
u8 *gameSaveGameDataWrite(s64 unused, u32 chunkId, void *pBuf);
u8 *gameSaveGameDataRead(s64 unused, u32 chunkId, void *pBuf);
u8 *gameSaveAppWorkWrite(s64 unused, u32 chunkId, void *pBuf);
u8 *gameSaveChunkLoadAppData(s64 unused, u32 chunkId, void *pBuf);
void awardAddProgressDummy(void);
u16 *datTableByteSwapU16Row(datTableU16Row *pTableU16Row);
s32 datTableCompareIdFirst(u16 *pA, u16 *pB);
s32 datTableCompareIdSecond(u16 *pA, u16 *pB);
s32 datTableGetEntryValue(s16 id);
s32 datPlayerLookupMaxHp(u32 slot, s16 playerId);
s32 datPlayerLookupMaxSp(u32 slot, s16 playerId);
datPlayerVisualTable *datPlayerGetVisualTable(u32 playerId);
datPlayerCameraTable *datPlayerGetCameraTable(u32 playerId);
void *datTableGetRecord(u32 id);
void *datTableGetSlot(u32 id);
void *datTableGetCode(u32 id);
datSkillTable *datSkillGetTable(u16 skillId);
datNormalSkillTable *datNormalSkillGetTable(u16 skillId);
datTechnicalTable *datSkillGetTechnicalTable(void);
u16 datTableGetLoadedCount(void);
datPersonaTraitTable *datTableGetPersonaTrait(u16 skillId);
datPersonaTraitTable *datTableFindByUnit(datUnit *pUnit, u32 traitId);
datPersonaTraitTable *datTableFindByPersona(datPersonaWork *pPersona, u32 traitId);
void *datTableGetSkillName(u16 id);
datPersonaTable *datPersonaGetTable(u16 id);
datPersonaGrowthTable *datPersonaGetGrowthTable(u16 personaId);
datPersonaAllyGrowthTable *datPersonaGetAllyGrowthTable(u16 personaId);
datPersonaAllyExpTable *datPersonaGetAllyExpTable(u16 id);
u16 datPersonaGetAffinityTable(u16 id, s16 attr);
datPersonaModel *datPersonaGetVisualTable(u16 personaId);
datPersonaCamera *datPersonaGetCameraTable(u32 personaId);
datEncountEnemy *datEnemyGetTable(u16 enemyId);
s32 datTableGetPersonaIndex(u16 id);
s32 datTableGetModelIndex(u16 id);
s32 datTableGetModelVariant(u16 id);
u16 datEnemyGetAffinityTable(u16 enemyId, s16 attr);
datEnemyCylinder *datEnemyGetVisualTable(u16 enemyId);
datEnemyCameraTable *datEnemyGetCameraTable(u32 enemyId);
datTalkTable *datEnemyGetTalkTable(u16 enemyId);
void *datTableGetEntries(void);
u32 datTableGetEntryCount(void);
datItemTable *datItemGetWeaponTable(u16 itemId);
s32 datTableGetTitleKey(void);
datEquipItem *datItemGetArmorTable(u16 itemId);
u32 datItemGetArmorTableCount(void);
datItemAccessoryTable *datItemGetAccessoryTable(u16 itemId);
u32 datItemGetAccessoryTableCount(void);
datItemConsumableTable *datItemGetConsumableTable(u16 itemId);
u32 datItemGetConsumableTableCount(void);
datItemEventTable *datItemGetEventTable(u16 itemId);
u32 datItemGetEventTableCount(void);
datItemMaterialTable *datItemGetMaterialTable(u16 itemId);
u32 datItemGetMaterialTableCount(void);
datItemCostumeTable *datItemGetCostumeTable(u16 itemId);
u32 datItemGetCostumeTableCount(void);
datItemSkillcardTable *datItemGetSkillcardTable(u16 itemId);
u32 datItemGetSkillcardTableCount(void);
datGunTable *datItemGetGunTable(u16 itemId);
s32 datTableGetTitleCount(void);
void *datTableGetItemRecord(u16 id);
s32 datTableGetFieldCount(void);
datTableTalkInfo *datTableGetTalkInfo(u16 id);
s32 datTableGetTalkInfoCount(void);
datTableGroupHeader *datTableFindGroup(u32 groupId);
datTableFlagEntry *datTableGetFlagEntry(u16 index);
datTableFlagGroup *datTableFindFlagGroup(u32 groupId);
datTableEntry *datTableFind(u16 id);
f32 datTableGetRate(u32 index);
f32 datTableGetScale(u32 index);
f32 datTableGetCalcFloat(u32 index);
void *datTableGetSupport(u32 id);
f32 datTableGetLevelExp(u32 level);
datEncountTable *datEncountGetTable(u16 encountId);
datEncountForcedPartyTable *datEncountGetForcedPartyTable(u16 encountId);
s32 datTableCheckSlot(u32 slot);
datChallenge *datEncountGetChallengeTable(u32 challengeId);
char *datRaceGetName(u16 index);
char *datSkillGetName(u16 index);
void *datTableGetSkillInfo(u16 id);
void *datTableGetEnemyName(u16 id);
char *datPersonaGetName(u16 index);
char *datNameGetTextP(u16 index);
char *datNameGetTextR(u16 index);
char *datNameGetTextQ(u16 index);
void *datTableGetFieldText(u16 id);
void *datTableGetFieldLabel(u16 id);
char *datNameGetTextG(u16 index);
char *datNameGetTextI(u16 index);
char *datNameGetTextJ(u16 index);
char *datNameGetTextK(u16 index);
char *datNameGetTextN(u16 index);
char *datNameGetTextO(u16 index);
s64 datGetTableString(s64 a1);
datEnemyAi *datEnemyAIXlsGetTable(u16 aiId);
datAIXls_Sub_t *datEnemyAIXlsSubGetTable(u16 aiId);
gfdTask *datTableFileLoadCreateTask(void);
s32 datTableFileLoadUpdate(gfdTask *pTask, f32 dt) HIDDEN;
void datFreeWorkData(gfdTask *pTask) HIDDEN;
s64 datUnitFreeTables(void);
s64 datSkillTableLoad(s64 a1);
void datUnitTableLoad(s64 a1);
void datEncountTableLoad(s64 a1);
s64 datAICalcTableLoad(s64 a1);
void datPersonaTableLoad(s64 a1);
void datPlayerTableLoad(s64 a1);
void datElsAITableLoad(s64 a1);
void datItemTableLoad(s64 a1);
void datVisualTableLoad(s64 a1);
void datExistTableLoad(s64 a1);
s64 datNameTableLoad(s64 a1, s64 a2);
void datNameTableLoadPair(u16 **ppOffsets, u16 *pCount, void **ppText, u8 **ppCursor, datNameLoadSize *pSize);
extern f32 tblCalcMagicRecovery[20];
extern datCalcSupportTable tblCalcSupport[2];
extern datHpSpTable tblPlayerMaxHPSP[99];
extern datPlayerStat datPlayerStatTable;
extern datTableSlotDefault datTableSlotDefaults;
extern datTableCodeDefault datTableCodeDefaults;
extern datPersonaTable tblPersona[464];
extern datPersonaGrowthTable tblPersonaGrowth[464];
extern datPersonaAllyGrowthTable tblPersonaAllyGrowth[49];
extern datPersonaAllyExpTable tblPersonaAllyExp[9];
extern u16 tblPersonaAffinity[464][20];
extern datEncountEnemy tblEnemy[783];
extern datUnitVisualIndexTable tblUnitVisualIndex[783];
extern datEnemyAffinity btlEnemyAffinity[783];
extern datTalkTable tblEnemyTalk[783];
extern u8 datTableEntries[1802];
extern datSkillTable tblSkill[1056];
extern datNormalSkillTable tblSkillNormal[800];
extern datTechnicalTable tblSkillTechnical[17];
extern datPersonaTraitTable tblSkillTrait[299];
extern datAI_t datEnemyAI[783];
extern u32 *datTableValues HIDDEN;
extern u8 *datTableRecords HIDDEN;
extern u8 *datTableSlots HIDDEN;
extern u8(*datTableCodes)[6] HIDDEN;
extern datTechnicalTable *datSkillTechnicalTableData HIDDEN;
extern s64(*datTableGroupCompare)(u16 *, u16 *) HIDDEN;
extern f32 *datTableRateValue HIDDEN;
extern f32 *datTableScaleValue HIDDEN;
extern f32 *datCalcFloatTableData HIDDEN;
extern f32 *datTableLevelExp HIDDEN;
extern fldGameSaveTable gameSaveTableHead HIDDEN;
extern fldGameSaveSlot gameSaveSlotHead HIDDEN;
extern u32 gameSaveSlotWords[68] HIDDEN;
extern s8 fldOptionWordA[2] HIDDEN;
extern bool datTableLoaded HIDDEN;
extern bool datTableIsLoaded HIDDEN;
extern datEnemyAi datEnemyAIEls[783] HIDDEN;
extern u16 datTableTitleKey HIDDEN;
extern u16 datItemArmorTableCount HIDDEN;
extern u16 datItemAccessoryTableCount HIDDEN;
extern u16 datItemConsumableTableCount HIDDEN;
extern u16 datItemEventTableCount HIDDEN;
extern u16 datItemMaterialTableCount HIDDEN;
extern u16 datItemCostumeTableCount HIDDEN;
extern u16 datItemSkillcardTableCount HIDDEN;
extern u16 datTableTitleCount HIDDEN;
extern u16 datTableFieldCount HIDDEN;
extern u16 datTableTalkInfoCount HIDDEN;
extern u16 datTableSlotLimit HIDDEN;
extern u16 datNameCountA HIDDEN;
extern u16 datNameCountB HIDDEN;
extern u16 datNameCountC HIDDEN;
extern u16 datNameCountD HIDDEN;
extern u16 datNameCountE HIDDEN;
extern u16 datNameCountF HIDDEN;
extern u16 datNameCountG HIDDEN;
extern u16 datNameCountH HIDDEN;
extern u16 datNameCountI HIDDEN;
extern u16 datNameCountJ HIDDEN;
extern u16 datNameCountK HIDDEN;
extern u16 datNameCountL HIDDEN;
extern u16 datNameCountM HIDDEN;
extern u16 datNameCountN HIDDEN;
extern u16 datNameCountO HIDDEN;
extern u16 datNameCountP HIDDEN;
extern u16 datNameCountQ HIDDEN;
extern u16 datNameCountR HIDDEN;
extern u16 datNameCountS[3] HIDDEN;
extern datPlayerVisualTable *tblPlayerVisual HIDDEN;
extern datPlayerCameraTable *tblPlayerCamera HIDDEN;
extern datNameTable datTableSkillTexts HIDDEN;
extern datPersonaModel *tblPersonaVisual HIDDEN;
extern datPersonaCamera *tblPersonaCamera HIDDEN;
extern datEnemyCylinder *tblEnemyVisual HIDDEN;
extern datEnemyCameraTable *tblEnemyCamera HIDDEN;
extern datItemTable *tblItemWeapon HIDDEN;
extern datEquipItem *tblItemArmor HIDDEN;
extern datItemAccessoryTable *tblItemAccessory HIDDEN;
extern datItemConsumableTable *tblItemConsumable HIDDEN;
extern datItemEventTable *tblItemEvent HIDDEN;
extern datItemMaterialTable *tblItemMaterial HIDDEN;
extern datItemCostumeTable *tblItemCostume HIDDEN;
extern datItemSkillcardTable *tblItemSkillcard HIDDEN;
extern datGunTable *tblItemGun HIDDEN;
extern u8 *datTableItemRecords HIDDEN;
extern datTableTalkInfo *datTableTalkInfos HIDDEN;
extern datTableHeader *datTableBase HIDDEN;
extern datEncountTable *tblEncount HIDDEN;
extern datEncountForcedPartyTable *tblEncountForcedParty HIDDEN;
extern datChallenge *tblEncountChallenge HIDDEN;
extern datNameTable datNameTextA HIDDEN;
extern datNameTable datNameTextB HIDDEN;
extern datNameTable datTableEnemyNames HIDDEN;
extern datNameTableE datNameTextE HIDDEN;
extern datNameTable datNameTextP HIDDEN;
extern datNameTable datNameTextR HIDDEN;
extern datNameTable datNameTextQ HIDDEN;
extern datNameTable datTableFieldTexts HIDDEN;
extern datNameTable datTableFieldLabels HIDDEN;
extern datNameTable datNameTextG HIDDEN;
extern datNameTable datNameTextI HIDDEN;
extern datNameTable datNameTextJ HIDDEN;
extern datNameTable datNameTextK HIDDEN;
extern datNameTable datNameTextN HIDDEN;
extern datNameTable datNameTextO HIDDEN;
extern datTableDataPair datTableData HIDDEN;
extern datAIXls_Sub_t *tblAIXlsSub HIDDEN;
#ifdef __cplusplus
}
#endif
