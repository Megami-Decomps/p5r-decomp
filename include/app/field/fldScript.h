#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct fldScriptDungeonHitRecord_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} fldScriptDungeonHitRecord;
SIZE_ASSERT(fldScriptDungeonHitRecord, 24);
OFFSET_ASSERT(fldScriptDungeonHitRecord, unk0, 0);
OFFSET_ASSERT(fldScriptDungeonHitRecord, unk8, 8);
OFFSET_ASSERT(fldScriptDungeonHitRecord, unk10, 16);

/// Size 0xC.
typedef struct fldScriptEnemyUnitInfo_tag
{
    u8 unk0[8]; ///< 0x0
    s32 param; ///< 0x8
} fldScriptEnemyUnitInfo;
SIZE_ASSERT(fldScriptEnemyUnitInfo, 12);
OFFSET_ASSERT(fldScriptEnemyUnitInfo, unk0, 0);
OFFSET_ASSERT(fldScriptEnemyUnitInfo, param, 8);

/// Size 0x6A0.
typedef struct fldScriptEnemyUnit_tag
{
    fldScriptEnemyUnitInfo *pInfo; ///< 0x0
    u8 unk8[1680]; ///< 0x8
    s64 pLayout; ///< 0x698
} fldScriptEnemyUnit;
SIZE_ASSERT(fldScriptEnemyUnit, 1696);
OFFSET_ASSERT(fldScriptEnemyUnit, pInfo, 0);
OFFSET_ASSERT(fldScriptEnemyUnit, unk8, 8);
OFFSET_ASSERT(fldScriptEnemyUnit, pLayout, 1688);

/// Size 0x14B0.
typedef struct fldScriptHitWork_tag
{
    s64 kindTag; ///< 0x0
    u8 unk8[5280]; ///< 0x8
    s64 pHitTable; ///< 0x14A8
} fldScriptHitWork;
SIZE_ASSERT(fldScriptHitWork, 5296);
OFFSET_ASSERT(fldScriptHitWork, kindTag, 0);
OFFSET_ASSERT(fldScriptHitWork, unk8, 8);
OFFSET_ASSERT(fldScriptHitWork, pHitTable, 5288);

/// Size 0x7838.
typedef struct fldScriptManagerWork_tag
{
    s64 typeTag; ///< 0x0
    u8 unk8[30752]; ///< 0x8
    s64 pHead; ///< 0x7828
    s64 pTail; ///< 0x7830
} fldScriptManagerWork;
SIZE_ASSERT(fldScriptManagerWork, 30776);
OFFSET_ASSERT(fldScriptManagerWork, typeTag, 0);
OFFSET_ASSERT(fldScriptManagerWork, unk8, 8);
OFFSET_ASSERT(fldScriptManagerWork, pHead, 30760);
OFFSET_ASSERT(fldScriptManagerWork, pTail, 30768);

/// Size 0x8.
typedef struct fldScriptQuat_tag
{
    s32 quatX; ///< 0x0
    u8 unk4[4]; ///< 0x4
} fldScriptQuat;
SIZE_ASSERT(fldScriptQuat, 8);
OFFSET_ASSERT(fldScriptQuat, quatX, 0);
OFFSET_ASSERT(fldScriptQuat, unk4, 4);

/// Size 0x14C0.
typedef struct fldScriptSobjHitWork_tag
{
    s64 hitHead; ///< 0x0
    u8 unk8[5296]; ///< 0x8
    s64 pHitTable; ///< 0x14B8
} fldScriptSobjHitWork;
SIZE_ASSERT(fldScriptSobjHitWork, 5312);
OFFSET_ASSERT(fldScriptSobjHitWork, hitHead, 0);
OFFSET_ASSERT(fldScriptSobjHitWork, unk8, 8);
OFFSET_ASSERT(fldScriptSobjHitWork, pHitTable, 5304);

/// Size 0xEEC8.
typedef struct fldScriptUnits_tag
{
    u8 unk0[9840]; ///< 0x0
    s64 pResUnitA; ///< 0x2670
    u8 unk2678[3880]; ///< 0x2678
    s64 pResUnitB; ///< 0x35A0
    u8 unk35a8[1656]; ///< 0x35A8
    s64 pResUnitC; ///< 0x3C20
    u8 unk3c28[1656]; ///< 0x3C28
    s64 pResUnitD; ///< 0x42A0
    u8 unk42a8[1656]; ///< 0x42A8
    s64 pResUnitE; ///< 0x4920
    u8 unk4928[8344]; ///< 0x4928
    s64 pResUnitF; ///< 0x69C0
    u8 unk69c8[1784]; ///< 0x69C8
    s64 pResUnitG; ///< 0x70C0
    u8 unk70c8[1784]; ///< 0x70C8
    s64 pResUnitH; ///< 0x77C0
    u8 unk77c8[1784]; ///< 0x77C8
    s64 pResUnitI; ///< 0x7EC0
    u8 unk7ec8[1784]; ///< 0x7EC8
    s64 pResUnitJ; ///< 0x85C0
    u8 unk85c8[1784]; ///< 0x85C8
    s64 pResUnitK; ///< 0x8CC0
    u8 unk8cc8[1784]; ///< 0x8CC8
    s64 pResUnitL; ///< 0x93C0
    u8 unk93c8[1784]; ///< 0x93C8
    s64 pResUnitM; ///< 0x9AC0
    u8 unk9ac8[1784]; ///< 0x9AC8
    s64 pResUnitN; ///< 0xA1C0
    u8 unka1c8[1784]; ///< 0xA1C8
    s64 pResUnitO; ///< 0xA8C0
    u8 unka8c8[1784]; ///< 0xA8C8
    s64 pResUnitP; ///< 0xAFC0
    u8 unkafc8[1784]; ///< 0xAFC8
    s64 pResUnitQ; ///< 0xB6C0
    u8 unkb6c8[1784]; ///< 0xB6C8
    s64 pResUnitR; ///< 0xBDC0
    u8 unkbdc8[1784]; ///< 0xBDC8
    s64 pResUnitS; ///< 0xC4C0
    u8 unkc4c8[1784]; ///< 0xC4C8
    s64 pResUnitT; ///< 0xCBC0
    u8 unkcbc8[1784]; ///< 0xCBC8
    s64 pResUnitU; ///< 0xD2C0
    u8 unkd2c8[1784]; ///< 0xD2C8
    s64 pResUnitV; ///< 0xD9C0
    u8 unkd9c8[1784]; ///< 0xD9C8
    s64 pResUnitW; ///< 0xE0C0
    u8 unke0c8[1784]; ///< 0xE0C8
    s64 pResUnitX; ///< 0xE7C0
    u8 unke7c8[1784]; ///< 0xE7C8
    s64 pResUnitY; ///< 0xEEC0
} fldScriptUnits;
SIZE_ASSERT(fldScriptUnits, 61128);
OFFSET_ASSERT(fldScriptUnits, unk0, 0);
OFFSET_ASSERT(fldScriptUnits, pResUnitA, 9840);
OFFSET_ASSERT(fldScriptUnits, unk2678, 9848);
OFFSET_ASSERT(fldScriptUnits, pResUnitB, 13728);
OFFSET_ASSERT(fldScriptUnits, unk35a8, 13736);
OFFSET_ASSERT(fldScriptUnits, pResUnitC, 15392);
OFFSET_ASSERT(fldScriptUnits, unk3c28, 15400);
OFFSET_ASSERT(fldScriptUnits, pResUnitD, 17056);
OFFSET_ASSERT(fldScriptUnits, unk42a8, 17064);
OFFSET_ASSERT(fldScriptUnits, pResUnitE, 18720);
OFFSET_ASSERT(fldScriptUnits, unk4928, 18728);
OFFSET_ASSERT(fldScriptUnits, pResUnitF, 27072);
OFFSET_ASSERT(fldScriptUnits, unk69c8, 27080);
OFFSET_ASSERT(fldScriptUnits, pResUnitG, 28864);
OFFSET_ASSERT(fldScriptUnits, unk70c8, 28872);
OFFSET_ASSERT(fldScriptUnits, pResUnitH, 30656);
OFFSET_ASSERT(fldScriptUnits, unk77c8, 30664);
OFFSET_ASSERT(fldScriptUnits, pResUnitI, 32448);
OFFSET_ASSERT(fldScriptUnits, unk7ec8, 32456);
OFFSET_ASSERT(fldScriptUnits, pResUnitJ, 34240);
OFFSET_ASSERT(fldScriptUnits, unk85c8, 34248);
OFFSET_ASSERT(fldScriptUnits, pResUnitK, 36032);
OFFSET_ASSERT(fldScriptUnits, unk8cc8, 36040);
OFFSET_ASSERT(fldScriptUnits, pResUnitL, 37824);
OFFSET_ASSERT(fldScriptUnits, unk93c8, 37832);
OFFSET_ASSERT(fldScriptUnits, pResUnitM, 39616);
OFFSET_ASSERT(fldScriptUnits, unk9ac8, 39624);
OFFSET_ASSERT(fldScriptUnits, pResUnitN, 41408);
OFFSET_ASSERT(fldScriptUnits, unka1c8, 41416);
OFFSET_ASSERT(fldScriptUnits, pResUnitO, 43200);
OFFSET_ASSERT(fldScriptUnits, unka8c8, 43208);
OFFSET_ASSERT(fldScriptUnits, pResUnitP, 44992);
OFFSET_ASSERT(fldScriptUnits, unkafc8, 45000);
OFFSET_ASSERT(fldScriptUnits, pResUnitQ, 46784);
OFFSET_ASSERT(fldScriptUnits, unkb6c8, 46792);
OFFSET_ASSERT(fldScriptUnits, pResUnitR, 48576);
OFFSET_ASSERT(fldScriptUnits, unkbdc8, 48584);
OFFSET_ASSERT(fldScriptUnits, pResUnitS, 50368);
OFFSET_ASSERT(fldScriptUnits, unkc4c8, 50376);
OFFSET_ASSERT(fldScriptUnits, pResUnitT, 52160);
OFFSET_ASSERT(fldScriptUnits, unkcbc8, 52168);
OFFSET_ASSERT(fldScriptUnits, pResUnitU, 53952);
OFFSET_ASSERT(fldScriptUnits, unkd2c8, 53960);
OFFSET_ASSERT(fldScriptUnits, pResUnitV, 55744);
OFFSET_ASSERT(fldScriptUnits, unkd9c8, 55752);
OFFSET_ASSERT(fldScriptUnits, pResUnitW, 57536);
OFFSET_ASSERT(fldScriptUnits, unke0c8, 57544);
OFFSET_ASSERT(fldScriptUnits, pResUnitX, 59328);
OFFSET_ASSERT(fldScriptUnits, unke7c8, 59336);
OFFSET_ASSERT(fldScriptUnits, pResUnitY, 61120);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldScriptStart(s32 priority, void *pData, u32 size, s32 no);
s32 fldScriptPollEnd(fldScriptManagerWork *pWork);
void fldScriptDeceaseScrStart(void);
s64 taskKillDelayedUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void fldScriptGetIniFileName(char *pFileName, s32 major, s32 minor);
void fldScriptGetHitFileName(char *pFileName, s32 major, s32 minor, s32 index);
s64 fldScriptVoiceHitPath(s64 a1);
void fldFbnGetFileName(char *pFileName, s32 major, s32 minor, s32 divIdx);
void fldScriptGetObjHitFileName(char *pFileName, s32 major, s32 minor);
void fldScriptGetDungeonHitFileName(char *pFileName, s32 major, s32 minor);
void fldScriptGetDoorFileName(char *pFileName, s32 major, s32 minor);
void fldScriptGetBoxFileName(char *pFileName, s32 major, s32 minor);
fldUnit_t *fldScriptCreateUnit(fldMainWork_t *a0, appResrcUnit *a1, u8 a2);
s64 fldScriptFindUnitSlot(fldScriptUnits *a0, appResrcUnit *a1);
s64 fldScriptUnitSetMoveAction(s64 a1);
s32 fldScript_CALL_FIELD(void);
s32 fldScript_CALL_BKUP_FIELD(void);
s32 fldScript_CALL_AT_DUNGEON(void);
s64 fldScript_CALL_ATDNG_QUEST_FLOOR(void);
s32 fldScript_CALL_TITLE(void);
s64 fldScript_CALL_LMAP(void);
s64 fldScript_FLD_LMAP_FADE(void);
s64 fldScript_FLD_LMAP_END(void);
s64 fldScript_FLD_SHOW_NEW_SPOT(void);
s64 fldScript_FLD_SHOW_NEW_SPOT_SYNC_MODE(void);
s64 fldScript_FLD_SHOW_NEW_SPOT_SYNC_EXIT(void);
s64 fldScript_FLD_LMAP_GET_FARE(void);
s64 fldScript_FLD_LMAP_GET_SELECT_ID(void);
s64 fldScript_FLD_LMAP_SPOT_TROPHY_PROC(void);
s64 fldScript_CALL_BATTING_CENTER(void);
s64 fldScript_CALL_FISHING_POND(void);
s64 fldScript_FLD_GEN_FISHING_SEED(void);
s64 fldScript_FLD_GET_FISHING_RESULT(void);
s64 fldScript_CALL_DAIFUGOU(void);
s64 fldScript_FLD_DAIFUGOU_SET_SEL_NO(void);
s32 fldScript_FLD_GET_MAJOR(void);
s32 fldScript_FLD_GET_MINOR(void);
s32 fldScript_FLD_GET_POS_INDEX(void);
s32 fldScript_FLD_GET_DIV_INDEX(void);
s32 fldScript_FLD_GET_PREV_MAJOR(void);
s32 fldScript_FLD_GET_PREV_MINOR(void);
s32 fldScript_FLD_GET_PREV_POS_INDEX(void);
s32 fldScript_FLD_GET_PREV_DIV_INDEX(void);
s64 fldScript_FLD_GET_BKUP_FIELD_TYPE(void);
s64 fldScript_KFEVT_GET_MAJOR(void);
s64 fldScript_KFEVT_GET_MINOR(void);
s64 fldScript_KFEVT_GET_POS_INDEX(void);
s64 fldScript_KFEVT_GET_DIV_INDEX(void);
s64 fldScript_FLD_SET_LMAP_POS(void);
s64 fldScript_FLD_SPOT_FLAG_SET(void);
s32 fldScript_FLD_CHECK_DUNGEON(void);
s32 fldScript_FLD_CHECK_AT_DUNGEON(void);
s64 fldScript_FLD_CHECK_ENTRANCE_FLOOR(void);
s64 fldScript_FLD_CHECK_SAFE_ROOM(void);
s64 fldScript_FLD_CHECK_SAVE_DATA_LOAD(void);
s32 fldScript_FLD_START_FADE_DISABLE(void);
s32 fldScript_FLD_START_FADE_SYNC(void);
s32 fldScript_FLD_START_BGM_DISABLE(void);
s64 fldScript_FLD_ENTER_BY_WALK_DISABLE(void);
s64 fldScript_FLD_ANIM_HIT_IMMEDIATE(void);
s64 fldScript_FLD_CALL_EVENT_SETUP(void);
s32 fldScript_FLD_GET_SCRIPT_TIMING(void);
s64 fldScript_PREPARE_CALL_FIELD(void);
s64 fldScript_PREPARE_CALL_KF_EVENT(void);
s64 fldScript_FLD_REQ_PRE_LOAD(void);
s64 fldScript_FLD_REQ_PRE_LOAD_ATDNG(void);
s32 scrCommand_MDL_ANIM(void);
s64 scrCommand_MDL_ANIM_NO_SE(void);
s64 fldScript_FLD_MODEL_ANIM_NEXT(void);
s32 scrCommand_MDL_ANIM_SYNC(void);
s64 scrCommand_MDL_TRACK_ADD_ANIM(void);
s64 fldScript_FLD_MODEL_TALK_ANIM(void);
s64 fldScript_FLD_TRANS_END_ANIM(void);
s64 fldScript_FLD_ROTATE_END_ANIM(void);
s64 fldScript_FLD_MODEL_ANIM_BLINK(void);
s64 fldScript_FLD_MODEL_CLEAR_ANIM_EFF(void);
s64 fldScript_FLD_MODEL_BGHELPER_TRANSLATE(void);
s32 fldScript_FLD_MODEL_SET_POS(void);
s64 fldScript_FLD_MODEL_SET_NPC_POS(void);
s32 fldScript_FLD_MODEL_SET_TRANSLATE(void);
void modelTranslate(char add);
s32 fldScript_FLD_MODEL_ADD_TRANSLATE(void);
s32 fldScript_FLD_MODEL_PATH_TRANSLATE(void);
s32 fldScript_FLD_MODEL_RELATE_TRANSLATE(void);
s32 fldScript_FLD_MODEL_WALK_TRANSLATE(void);
s32 fldScript_FLD_MODEL_RUN_TRANSLATE(void);
s32 fldScript_FLD_MODEL_UNIT_TRANSLATE(void);
s64 fldScript_FLD_MODEL_DIR_TRANSLATE(void);
s64 fldScript_FLD_MODEL_DST_TRANSLATE(void);
s64 fldScript_FLD_MODEL_ADJUST_GROUND(void);
s32 fldScript_FLD_MODEL_SYNC_TRANSLATE(void);
s32 fldScript_FLD_MODEL_GET_X_TRANSLATE(void);
s32 fldScript_FLD_MODEL_GET_Y_TRANSLATE(void);
s32 fldScript_FLD_MODEL_GET_Z_TRANSLATE(void);
s64 fldScript_FLD_MODEL_GET_X_WORLD_TRANSLATE(void);
s64 fldScript_FLD_MODEL_GET_Y_WORLD_TRANSLATE(void);
s64 fldScript_FLD_MODEL_GET_Z_WORLD_TRANSLATE(void);
s64 fldScript_FLD_MODEL_GET_X_HELPER_TRANSLATE(void);
s64 fldScript_FLD_MODEL_GET_Y_HELPER_TRANSLATE(void);
s64 fldScript_FLD_MODEL_GET_Z_HELPER_TRANSLATE(void);
s32 fldScript_FLD_MODEL_SET_ROTATE(void);
void modelRotate(char add);
s32 fldScript_FLD_MODEL_ADD_ROTATE(void);
s32 fldScript_FLD_MODEL_POINT_ROTATE(void);
void resrcPointRotate(appResrcUnit *pRes, _VmathVector3 *pPos, s32 duration);
s32 fldScript_FLD_MODEL_ORIENT_ROTATE(void);
s64 fldScript_FLD_MODEL_UNIT_ROTATE(void);
s64 fldScript_FLD_MODEL_UNIT_POINT_ROTATE(void);
s32 fldScript_FLD_MODEL_SYNC_ROTATE(void);
s32 fldScript_FLD_MODEL_GET_X_ROTATE(void);
s32 fldScript_FLD_MODEL_GET_Y_ROTATE(void);
s32 fldScript_FLD_MODEL_GET_Z_ROTATE(void);
s64 fldScript_FLD_MODEL_SET_SCALE(void);
s32 scrCommand_MDL_VISIBLE(void);
s32 fldScript_FLD_MODEL_SET_VISIBLE(void);
s32 fldScript_FLD_MODEL_SYNC_VISIBLE(void);
s32 fldScript_FLD_MODEL_GET_DISTANCE(void);
s32 fldScript_FLD_MODEL_GET_DIFF_X_ANGLE(void);
s32 fldScript_FLD_MODEL_GET_DIFF_Y_ANGLE(void);
s32 fldScript_FLD_MODEL_GET_DIFF_Z_ANGLE(void);
s32 fldScript_FLD_MODEL_LOADSYNC(void);
s32 fldScript_FLD_MODEL_FREE(void);
s32 fldScript_FLD_MODEL_ADDMOTION_LOAD(void);
s64 fldScript_FLD_MODEL_TYPMOTION_LOAD(void);
s32 fldScript_FLD_MODEL_COPY_POSE_ANIM(void);
s32 fldScript_FLD_MODEL_TRANSLATION_KEY(void);
s32 fldScript_FLD_MODEL_CLONE_ADDMOTION(void);
appResrcUnit *fldScript_FLD_MODEL_CLONE_TYPMOTION(void);
s32 fldScript_FLD_MODEL_REVERT_ADDMOTION(void);
s64 fldScript_FLD_MODEL_ATTACH_TRANSLATE(void);
s64 fldScript_FLD_MODEL_DETACH_TRANSLATE(void);
s64 fldScript_FLD_MODEL_ATTACH_ROTATE(void);
s64 fldScript_FLD_MODEL_DETACH_ROTATE(void);
s64 fldScript_FLD_MODEL_SET_RIPPLE_EFF(void);
s64 fldScript_FLD_MODEL_SET_SPOUT_EFF(void);
s32 fldScript_FLD_PC_MODEL_CHANGE(void);
s32 fldScript_FLD_PC_WEAPON_CHANGE(void);
s32 fldScript_FLD_PC_MODEL_SET_POS(void);
s32 fldScript_FLD_PC_MODEL_SET_DNG_POS(void);
s64 fldScript_FLD_PC_MODEL_ACTION(void);
s64 fldScript_FLD_PC_MODEL_REQ_ACTION(void);
s64 fldScript_FLD_PC_MODEL_SYNC_ACTION(void);
s64 fldScript_FLD_PC_MODEL_REQ_WIRE_MOVE(void);
s64 fldScript_FLD_PC_MODEL_SYNC_WIRE_MOVE(void);
s64 fldScript_FLD_PC_MODEL_SET_WIRE_SPEED(void);
s64 fldScript_FLD_PC_MODEL_REQ_WIRE_ANIM(void);
s32 fldScript_FLD_PC_MODEL_LOOK_AROUND(void);
s64 fldScript_FLD_PC_MODEL_LOOK_FRONT(void);
s64 fldScript_FLD_PC_MODEL_SET_GLIMPSE(void);
s64 fldScript_FLD_PC_MODEL_SET_FLOATING(void);
s64 fldScript_FLD_PC_MODEL_MOVE_FLOATING(void);
s64 fldScript_FLD_PC_MODEL_SYNC_FLOATING(void);
s64 fldScript_FLD_PC_MODEL_SET_PASS_GATE(void);
s64 fldScript_FLD_PC_MODEL_PERSONAL(void);
s64 fldScript_FLD_PC_SET_MOVE_SPEED(void);
s64 fldScript_FLD_PC_GET_BAG_TYPE(void);
s32 fldScript_FLD_PC_GET_RESHND(void);
s32 fldScript_FLD_PC_GET_CURRENT_RESHND(void);
s32 fldScript_FLD_PC_ID_GET_RESHND(void);
s64 fldScript_FLD_PC_ID_GET_CURRENT_RESHND(void);
s64 fldScript_FLD_PC_GET_ID(void);
s32 fldScript_FLD_PC_ID_CHECK_RESHND(void);
s64 fldScript_FLD_PC_COVER_RUN(void);
s64 fldScript_FLD_PC_SYNC_COVER_RUN(void);
s64 fldScript_FLD_PTY_MODEL_SET_STD_POS(void);
s64 fldScript_FLD_PTY_MODEL_SET_RND_POS(void);
s64 fldScript_FLD_PTY_MODEL_SET_LINE_POS(void);
s64 fldScript_FLD_PTY_MODEL_SET_HIDE(void);
s64 fldScript_FLD_PTY_MODEL_SET_PAUSE(void);
s32 fldScript_FLD_PTY_MODEL_SET_VISIBLE(void);
s32 fldScript_FLD_PTY_MODEL_SYNC_VISIBLE(void);
s64 fldScript_FLD_PTY_FOLLOW_ENABLE(void);
s64 fldScript_FLD_PTY_ADD_BUF(void);
s64 fldScript_FLD_PTY_RESET_BUF(void);
s64 fldScript_FLD_ALLY_SET_POINT_ROT(void);
s64 fldScript_FLD_ALLY_SET_ORIENT_ROT(void);
s64 fldScript_FLD_ALLY_SET_WAIT(void);
s64 fldScript_FLD_ALLY_WEAPON_SETUP(void);
s64 fldScript_FLD_PC_OFS_TRANSLATE(void);
s64 fldScript_FLD_CAR_ADD_ENGINE_SE(void);
s64 fldScript_FLD_CAR_ENGINE_SE_ENABLE(void);
s32 fldScript_FLD_EMY_MODEL_SET_VISIBLE(void);
s32 fldScript_FLD_EMY_MODEL_SYNC_VISIBLE(void);
s64 fldScript_FLD_EMY_MODEL_GET_SCALE(void);
s32 fldScript_FLD_NPC_MODEL_LOAD(void);
s64 fldScript_FLD_NPC_TBLID_LOAD(void);
s32 fldScript_FLD_NPC_MODEL_LOAD_BASE(void);
s32 fldScript_FLD_NPC_SYNC(void);
s64 fldScript_FLD_NPC_FBN_SYNC(void);
s64 fldScript_FLD_NPC_FBN_FADE_SYNC(void);
s32 fldScript_FLD_NPC_GET_RESHND(void);
s32 fldScript_FLD_NPC_SEARCH_RESHND(void);
s32 fldScript_FLD_NPC_SEARCH_RESHND2(void);
s32 fldScript_FLD_NPCID_SEARCH_RESHND(void);
s32 fldScript_FLD_NPCID_SEARCH_RESHND2(void);
s64 fldScript_FLD_FBNID_TO_NPCID(void);
s64 fldScript_FLD_NPC_RESET_FBNID_POS(void);
s32 fldScript_FLD_NPC_REMOVE(void);
s64 fldScript_FLD_NPC_UNDISP(void);
s64 fldScript_FLD_NPC_SET_DEFMOTION(void);
s64 fldScript_FLD_NPC_EMOTE_ANIM(void);
s64 fldScript_FLD_NPC_CANCEL_ENGULF(void);
s64 fldScript_FLD_NPC_VISIBLE_ALL(void);
s64 fldScript_FLD_NPC_SET_RADIUS(void);
s32 fldScript_FLD_NPC_CHECK_CHASE(void);
s32 fldScript_FLD_NPC_STOP_CHASE(void);
s32 fldScript_FLD_NPC_START_CHASE(void);
s32 fldScript_FLD_NPC_SET_LOOKAT(void);
s32 fldScript_FLD_NPC_GET_DISTANCE(void);
s64 fldScript_FLD_NPC_SET_RUNSTATE(void);
s64 fldScript_FLD_NPC_SET_RUNSTATE2(void);
s64 fldScript_FLD_NPC_SET_EFFECT_TARGET(void);
s64 fldScript_FLD_NPC_LOOKAT_DISABLE(void);
s64 fldScript_FLD_NPC_LOOKAT_DISABLE_FBNID(void);
s64 fldScript_FLD_NPC_TALKICON_FORCEDISP_FBNID(void);
s64 fldScript_FLD_NPC_TALKICON_UNDISP_FBNID(void);
s64 fldScript_FLD_NPC_TALK_DISABLE_FBNID(void);
s64 fldScript_FLD_NPC_SHADOWCAST_FBNID(void);
s64 fldScript_FLD_NPC_GREETING_DISABLE_FBNID(void);
s64 fldScript_FLD_NPC_SEPARATEOFF_MESH(void);
s64 fldScript_FLD_NPC_ATTACH_MODEL(void);
s64 fldScript_FLD_NPC_NEAR_PAUSE_DISABLE_FBNID(void);
s32 fldScript_FLD_ENEMY_MODEL_LOAD(void);
s32 fldScript_FLD_SYMBOL_MODEL_LOAD(void);
s64 fldScript_FLD_PERSONA_MODEL_LOAD(void);
s32 fldScript_FLD_OBJ_MODEL_LOAD(void);
s64 fldScript_FLD_OBJ_MODEL_LOAD_UID(void);
s32 fldScript_FLD_OBJ_MODEL_LOADSYNC(void);
s64 fldScript_FLD_OBJ_MODEL_LINKBG(void);
s32 fldScript_FLD_OBJ_MODEL_COLLIS(void);
s32 fldScript_FLD_OBJ_GET_RESHND(void);
s64 fldScript_FLD_OBJ_SET_ALPHA(void);
s32 fldScript_FLD_OBJ_CNV_RESHND(void);
s64 fldScript_FLD_OBJ_SEARCH_RESHND(void);
s64 fldScript_FLD_OBJ_POL_RELOAD(void);
s32 fldScript_FLD_CAMERA_LOCK(void);
s32 fldScript_FLD_CAMERA_UNLOCK(void);
s64 fldScript_FLD_CAMERA_CHECK_LOCK(void);
s32 fldScript_FLD_CAMERA_BEHIND_LOCK(void);
s32 fldScript_FLD_CAMERA_BEHIND_UNLOCK(void);
s32 fldScript_FLD_CAMERA_INTERP(void);
s64 fldScript_FLD_CAMERA_INTERP_SMOOTH(void);
s64 fldScript_FLD_CAMERA_INTERP_ASYNC(void);
s64 gfdMatrix4Inverse_2(_VmathMatrix4 *a0, _VmathMatrix4 *a1);
f32 fldScriptQuatFromMatrix(fldScriptQuat *a0, f32 *a1);
s32 fldScript_FLD_CAMERA_LOOKAT_INTERP(void);
s64 fldScript_FLD_CAMERA_TUMBLE_INTERP(void);
s32 fldScript_FLD_CAMERA_FOVY_INTERP(void);
s64 fldScript_FLD_CAMERA_SET_FOVY(void);
s32 fldScript_FLD_CAMERA_SYNC_INTERP(void);
s32 fldScript_FLD_CAMERA_SET_FIXED(void);
s64 fldScript_FLD_CAMERA_SET_FIXED_INTERP(void);
s64 fldScript_FLD_CAMERA_SET_FIXED_REVERT(void);
s64 fldScript_FLD_CAMERA_SET_FIXED_COLLIS(void);
s32 fldScript_FLD_CAMERA_SET_PARAM(void);
s32 fldScript_FLD_CAMERA_RESET_PARAM(void);
char checkRotateCamera(fldMainWork_t *pWork, s32 frame);
s32 fldScript_FLD_ROT_CAMERA(void);
s32 fldScript_FLD_ROT_WORLD_CAMERA(void);
s32 fldScript_FLD_ROT_DOOR_CAMERA(void);
s32 fldScript_FLD_ROT_OBJ_CAMERA(void);
s32 fldScript_FLD_CAMERA_GET_X_POS(void);
void fldScriptGetCameraMatrix(_VmathVector3 *pPos);
s32 fldScript_FLD_CAMERA_GET_Y_POS(void);
s32 fldScript_FLD_CAMERA_GET_Z_POS(void);
s32 fldScript_FLD_CAMERA_GET_X_ROT(void);
void fldScriptGetCameraQuat(f32 *pOut);
s32 fldScript_FLD_CAMERA_GET_Y_ROT(void);
s32 fldScript_FLD_CAMERA_GET_Z_ROT(void);
s32 fldScript_FLD_CAMERA_GET_W_ROT(void);
s32 fldScript_FLD_CAMERA_GET_FOVY(void);
s64 fldScript_FLD_CAMERA_GET_YAW(void);
s64 fldScript_FLD_CAMERA_GET_PITCH(void);
s64 fldScript_FLD_CAMERA_GET_ROLL(void);
s32 fldScript_FLD_CAMERA_ZOOM(void);
s64 fldScript_FLD_CAMERA_SET_TGT_UPDATE(void);
s32 fldScript_FLD_SET_SUBJECT_MODE(void);
s64 fldScript_FLD_CHECK_SUBJECT_MODE(void);
s64 fldScript_FLD_SET_CAMERA_DEFAULT_POS(void);
s64 fldScript_FLD_SET_CAMERA_FAR_MODE(void);
s64 fldScript_FLD_SET_CAMERA_COLLIS(void);
s32 fldScript_FLD_POS_GET_X_POS(void);
s32 fldScript_FLD_POS_GET_Y_POS(void);
s32 fldScript_FLD_POS_GET_Z_POS(void);
s64 fldScript_FLD_POS_GET_ROT(void);
s64 fldScript_FLD_POS_GET_DNG_X_POS(void);
s64 fldScript_FLD_POS_GET_DNG_Y_POS(void);
s64 fldScript_FLD_POS_GET_DNG_Z_POS(void);
s64 fldScript_FLD_POS_GET_DNG_ROT(void);
s32 fldScript_FLD_OPEN_DOOR(void);
s32 fldScript_FLD_NOT_OPEN_DOOR(void);
s32 fldScript_FLD_OPEN_DOOR_FADE(void);
s32 fldScript_FLD_OPEN_DOOR_NO(void);
s64 fldScript_FLD_SYNC_DOOR_FADE(void);
s32 fldScript_FLD_CLOSE_DOOR_NO(void);
s32 fldScript_FLD_GET_DOOR_DIR(void);
s64 fldScript_FLD_SET_DOOR_HIT_TYPE(void);
s64 fldScript_FLD_SET_DOOR_HIT_TYPE_DTL(void);
s64 fldScript_FLD_SET_DOOR_HIT(void);
s32 fldScript_FLD_OPEN_ORD_DOOR(void);
s64 fldScript_FLD_OPEN_ORD_DOOR_FADE(void);
s64 fldScript_FLD_OPEN_ORD_DOOR_ONLY(void);
s64 fldScript_FLD_NOT_OPEN_DOOR_ANIM(void);
s32 fldScript_FLD_OPEN_TBOX(void);
s32 fldScript_FLD_OPEN_TBOX_ITEM(void);
s32 fldScript_FLD_GET_TBOX(void);
s32 fldScript_FLD_GET_TBOX_FLAG(void);
s32 fldScript_FLD_GET_TBOX_TYPE(void);
s64 fldScript_FLD_SET_TBOX_VISIBLE(void);
s64 fldScript_FLD_GET_TBOX_ITEM_ID(void);
s64 fldScript_FLD_GET_SEED(void);
s32 fldScript_FLD_GET_SCH_OBJ_BEGIN(void);
s64 fldScript_FLD_GET_SCH_OBJ_BEGIN_NG(void);
s32 fldScript_FLD_GET_SCH_OBJ_END(void);
s32 fldScript_FLD_GET_SCH_OBJ_ITEM(void);
s32 fldScript_FLD_GET_SCH_OBJ_FIX_ITEM(void);
s32 fldScript_FLD_GET_SCH_OBJ_RND_ITEM(void);
s64 fldScript_FLD_GET_SCH_OBJ_ENEMY(void);
s64 fldScript_FLD_GET_SCH_OBJ_COIN(void);
s64 fldScript_FLD_RESET_SCH_OBJ_FLAG(void);
s64 fldScript_FLD_GET_FIX_ITEM(void);
s64 fldScript_FLD_GET_FIX_ITEMS(void);
s64 fldScript_FLD_SYNC_GET_ITEM(void);
s64 fldScript_FLD_GET_STAMP(void);
s64 fldScript_FLD_GET_INDEX_STAMP_POINT(void);
s64 fldScript_FLD_GET_INDEX_STAMP_COUNT(void);
s64 fldScript_FLD_GET_TOTAL_STAMP_POINT(void);
s64 fldScript_FLD_GET_COIN_COUNT(void);
s64 fldScript_FLD_CLEAR_COIN(void);
s64 fldScript_FLD_SET_GMK_CAMERA_UID(void);
s64 fldScript_FLD_GET_GMK_CAMERA_UID(void);
s32 fldScript_FLD_OPEN_FRIDGE(void);
s32 fldScript_FLD_CLOSE_FRIDGE(void);
s32 fldScript_FLD_SWITCH_ON(void);
s64 fldScript_FLD_SWITCH_OFF(void);
s64 fldScript_FLD_SWITCH_FAILURE(void);
s64 fldScript_FLD_SWITCH_ELEVATOR(void);
s64 fldScript_FLD_SWITCH_REQ_ANIM(void);
s64 fldScript_FLD_SWITCH_SYNC_ANIM(void);
s64 fldScript_FLD_SWITCH_SET_POS(void);
s64 fldScript_FLD_OVERTURN_TAG(void);
s64 fldScript_FLD_SET_DIALY(void);
s64 fldScript_FLD_REQ_ATDNG_SHOP_ENTER(void);
s64 fldScript_FLD_START_ATDNG_SHOP_ENTER(void);
s64 fldScript_FLD_SET_ATDNG_SHOP_EFF(void);
s64 fldScript_FLD_REQ_PITFALL_ENTER(void);
s32 fldScript_FLD_GET_DNG_NO(void);
s32 fldScript_FLD_NEXT_DNG_LEVEL(void);
s32 fldScript_FLD_GET_DNG_LEVEL(void);
s32 fldScript_FLD_CHECK_DNG_EDIT_FLOOR(void);
s32 fldScript_FLD_GET_DNG_AREA_DIR(void);
s64 fldScript_FLD_GET_DNG_PARTS_X_POS(void);
s64 fldScript_FLD_GET_DNG_PARTS_Y_POS(void);
s64 fldScript_FLD_GET_DNG_PARTS_Z_POS(void);
s64 fldScript_FLD_GET_DNG_PARTS_ROT(void);
s64 fldScript_FLD_CHECK_DNG_TRAVERSE(void);
s64 fldScript_FLD_GET_DNG_QUEST_NO(void);
s64 fldScript_FLD_SEARCH_DNG_NEAR_QUEST(void);
s64 fldScriptGetATDngDoneQuestCount(void);
s64 fldScript_FLD_GET_QUEST_ATDNG_PARAM(void);
s64 fldScript_FLD_CHECK_DNG_FIND_PARTS(void);
s64 fldScript_FLD_BREAK_WALL(void);
s64 fldScript_FLD_CHECK_FIND_SOMETHING(void);
gfdTask *fldScript_FLD_DNG_SET_CENTER_POS(void);
s64 fldScript_FLD_DNG_CHK_ACCIDENT(void);
s64 fldScript_FLD_DNG_RESET_TBOX(void);
s32 fldScript_FLD_GET_ENEMY_NUM(void);
s32 fldScript_FLD_PROHIBIT_ENEMY_PATH(void);
s32 fldScript_FLD_PROHIBIT_ENEMY_AREA(void);
s32 fldScript_FLD_SET_ENEMY_ENCOUNT_NO(void);
fldScriptEnemyUnit *fldScriptFindEncountEnemy(s32 encountNo, s32 subNo);
s64 fldScript_FLD_SET_EVT_EMY_ENCOUNT_NO(void);
s64 fldScript_FLD_SET_ALL_ENCOUNT_NO(void);
s64 fldScript_FLD_SET_ENEMY_IGNORE(void);
s64 fldScript_FLD_SET_ENEMY_ORNAMENT(void);
s32 fldScript_FLD_SUMMON_ENEMY(void);
s64 fldScript_FLD_SUMMON_ENEMY_MOVE(void);
s64 fldScript_FLD_SET_SUMMON_LIFE(void);
s64 fldScript_FLD_CLEAR_SUMMON_LIFE(void);
s32 fldScript_FLD_CLEAR_SUMMON_ENEMY(void);
s64 fldScript_FLD_CLEAR_SUMMON_ENEMY_ALL(void);
s32 fldScript_FLD_PAUSE_ENEMY_MOVE(void);
s32 fldScript_FLD_RESUME_ENEMY_MOVE(void);
s64 fldScript_FLD_SHOW_ENEMY(void);
s64 fldScript_FLD_SLEEP_ENEMY(void);
s64 fldScript_FLD_SET_ENEMY_GLANCE(void);
s64 fldScript_FLD_SET_ENEMY_WAIT_TIME(void);
s64 fldScript_FLD_SET_ENEMY_INOUT(void);
s64 fldScript_FLD_SET_ENEMY_INOUT_EFF(void);
s32 fldScript_FLD_GET_ENEMY_RESHND(void);
s32 fldScript_FLD_SEARCH_CLOSEST_ENEMY(void);
s64 fldScript_FLD_GET_FOUND_ENEMY_TYPE(void);
s64 fldScript_FLD_GET_TARGET_ENEMY_TYPE(void);
s64 fldScript_FLD_CHECK_APPROACH_ENEMY(void);
s32 fldScriptCheckCoverEnable(void);
s64 fldScript_FLD_EMY_SET_EFFECT_TARGET(void);
s64 fldScript_FLD_ENEMY_SET_MAD_EFFECT(void);
s32 fldScript_FLD_REPORT_MSG(void);
s64 fldScript_FLD_REPORT_MSG_DTL(void);
s32 fldScript_FLD_REPORT_MSGSYNC(void);
s64 fldScript_FLD_REPORT_MSGSYNC_DTL(void);
s32 fldScript_FLD_REPORT_FREE(void);
s32 fldScript_FLD_START_SUPPORT_MSG(void);
s64 fldScript_FLD_START_SUPPORT_MSG_EX(void);
s64 fldScript_FLD_CHOICE_REPORTER(void);
s64 fldScript_FLD_CHOICE_MEMBER_REPORTER(void);
s64 fldScript_FLD_GET_REPORTER(void);
s64 fldScript_FLD_GET_PTYTALK_MSG(void);
s64 fldScript_FLD_GET_PTYTALK_WND(void);
s64 fldScript_FLD_GET_PTYTALK_FACE(void);
s64 fldScript_FLD_GET_CARTALK_THEME(void);
s64 fldScript_FLD_GET_CARTALK_PC(void);
s64 fldScript_FLD_GET_CARTALK_MSG(void);
s64 fldScript_FLD_GET_CARTALK_WND(void);
s64 fldScript_FLD_GET_CARTALK_FACE(void);
s64 fldScript_FLD_GET_CARTALK_ANSWER(void);
s64 fldScript_FLD_GET_CARTALK_ANS_PC(void);
s64 fldScript_FLD_GET_CARTALK_ANS_MSG(void);
s64 fldScript_FLD_GET_CARTALK_ANS_WND(void);
s64 fldScript_FLD_GET_CARTALK_ANS_FACE(void);
s32 fldScript_FLD_GREETING_MSG(void);
s64 fldScript_FLD_GREETING_MSG_DTL(void);
s64 fldScript_FLD_GREETING_MSG_DTL_HIGH(void);
s32 fldScript_FLD_GREETING_MSGSYNC(void);
s32 fldScript_FLD_GREETING_FREE(void);
s64 fldScript_FLD_GREETING_MSG_BLOCK(void);
s64 fldScript_FLD_CHECK_MSG_DISP(void);
s64 fldScript_FLD_SIMPLE_SYS_MSG(void);
s64 fldScript_FLD_SNUFF_GET_RESULT(void);
s32 fldScript_FLD_ENCOUNT_SYMBOL(void);
s32 fldScript_FLD_ENCOUNT_SYMBOL_FADE(void);
s32 fldScript_FLD_ENCOUNT_SYMBOL_CLOSE(void);
s64 fldScript_FLD_SET_BATTLE_FIELD(void);
s64 fldScript_FLD_GET_BATTLE_RESULT(void);
s32 fldScript_FLD_START_BOSS(void);
s32 fldScript_FLD_CHECK_BOSS(void);
s64 fldScript_FLD_GET_SYMBOL_ENCOUNTID(void);
s32 fldScript_FLD_GET_ENCOUNTID(void);
s32 fldScript_FLD_GET_ENCOUNT_ENEMY_ID(void);
s32 fldScript_FLD_GET_ENCOUNT_ENEMY_NUM(void);
s64 fldScript_FLD_OVERWRITE_ENC_NO(void);
s64 fldScript_FLD_REVERT_ENC_NO(void);
s64 fldScript_FLD_BFIELD_LOAD(void);
s32 fldScript_FLD_RETRY_SAVE(void);
s32 fldScript_FLD_RETRY_LOAD(void);
s64 fldScriptRetryLoad(s64 slot);
s32 fldScript_FLD_RETRY_CLEAR(void);
s32 fldScript_FLD_RETRY_BOSS_SAVE(void);
s32 fldScript_FLD_RETRY_BOSS_LOAD(void);
s32 fldScript_FLD_RETRY_BOSS_CLEAR(void);
s64 fldScript_FLD_EXIT_DUNGEON(void);
s32 fldScript_FLD_GET_ALERT_VALUE(void);
s32 fldScript_FLD_SET_ALERT_VALUE(void);
s64 fldScript_FLD_GET_TYPE_ALERT_VALUE(void);
s32 fldScript_FLD_SET_ALERT(void);
s64 fldScript_FLD_GET_ALERT_ADD_VALUE(void);
s64 fldScript_FLD_GET_ALERT_DEC_VALUE(void);
s64 fldScript_FLD_DEC_SAFEROOM_ALERT(void);
s64 fldScript_FLD_UPDATE_DAYS_ALERT(void);
s64 fldScript_FLD_SET_DEFAULT_ALERT(void);
s32 fldScript_FLD_SETUP_MOVIE_TEX(void);
s32 fldScript_FLD_PLAY_MOVIE_TEX(void);
s32 fldScript_FLD_PAUSE_MOVIE_TEX(void);
s32 fldScript_FLD_SYNC_MOVIE_TEX(void);
s32 fldScript_FLD_CAMERA_READ(void);
s64 fldScript_FLD_CAMERA_FREE(void);
s32 fldScript_FLD_SCRIPT_READ(void);
s64 fldScript_FLD_SCRIPT_EXEC(void);
s32 fldScript_FLD_SCRIPT_FREE(void);
s32 fldScript_FLD_SCRIPT_SEARCH(void);
s64 fldScript_FLD_SET_SCR_NAME(void);
s64 fldScript_FLD_START_DEBUG_SCRIPT(void);
s64 fldScript_FLD_SET_SCNLIGHT_AMB(void);
s64 fldScript_FLD_SET_SCNLIGHT_DIFF(void);
s64 fldScript_FLD_SET_SCNLIGHT_SPEC(void);
s64 fldScript_FLD_SET_SCNLIGHT_DEFAULT(void);
s64 fldScript_FLD_SET_CHARLIGHT_AMB(void);
s64 fldScript_FLD_SET_CHARLIGHT_DIFF(void);
s64 fldScript_FLD_SET_CHARLIGHT_SPEC(void);
s64 fldScript_FLD_SET_CHARIGHT_DEFAULT(void);
s64 fldScript_FLD_SET_FOG(void);
s64 fldScript_FLD_SET_FOG_DEFAULT(void);
s32 fldScript_FLD_SET_DOF(void);
s64 fldScript_FLD_SET_DOF_DEFAULT(void);
s32 fldScript_FLD_SET_HDR(void);
s32 fldScript_FLD_SET_HDR_STAR(void);
s64 fldScript_FLD_SET_HDR_DEFAULT(void);
s64 fldScript_FLD_SET_HDR_STAR_DEFAULT(void);
s64 fldScript_FLD_SET_CORRECT(void);
s64 fldScript_FLD_SET_CORRECT_DEFAULT(void);
s64 fldScript_FLD_SYNC_ENV(void);
s32 fldScript_FLD_ROADMAP(void);
s32 fldScript_FLD_PC_MODEL_ATTACH_ITEM(void);
s32 fldScript_FLD_PC_MODEL_DETACH_ITEM(void);
s32 fldScript_FLD_PC_ATTACH_ITEM_VISIBLE(void);
s64 fldScript_FLD_ITEM_GET_RESHND(void);
s32 fldScript_FLD_WEAPON_MODEL_VISIBLE(void);
s32 fldScript_FLD_GUN_MODEL_VISIBLE(void);
s32 fldScript_FLD_CELLPHONE_MODEL_VISIBLE(void);
s32 fldScript_FLD_BAG_MODEL_VISIBLE(void);
s32 fldScript_FLD_UMBRELLA_MODEL_VISIBLE(void);
s64 fldScript_FLD_BAG_ANIM_DISABLE(void);
s64 fldScript_FLD_SET_BAG_ANIM(void);
s32 fldScript_FLD_TEX_TEST(void);
s32 fldScript_FLD_TEX_TEST_END(void);
s32 fldScript_FLD_CAMERA_SET_POS(void);
s32 fldScript_FLD_CAMERA_SET_ROT(void);
s32 fldScript_FLD_ROADMAP_OPEN(void);
s64 fldScript_FLD_FASTTRAVEL_OPEN(void);
s32 fldScript_FLD_ROADMAP_SYNC(void);
s32 fldScript_FLD_ROADMAP_CLOSE(void);
s32 fldScript_FLD_ROADMAP_SET_LAYER(void);
s32 fldScript_FLD_ROADMAP_MASK_ON(void);
s32 fldScript_FLD_ROADMAP_MASK_OFF(void);
s32 fldScript_FLD_ROADMAP_MASK_SETCLIP(void);
s64 fldScript_FLD_ROADMAP_SCALE(void);
s64 fldScript_FLD_ROADMAP_SET_VISIBLE(void);
s64 fldScript_FLD_ROADMAP_MMAP_OPEN(void);
s64 fldScript_FLD_ROADMAP_MMAP_CHANGE(void);
s64 fldScript_FLD_ROADMAP_MMAP_SYNC(void);
s64 fldScript_FLD_ROADMAP_MMAP_CLOSE(void);
s64 fldScript_FLD_ROADMAP_MMAP_CLOSE_SYNC(void);
s64 fldScript_FLD_ROADMAP_UPDATE(void);
s32 fldScript_FLD_CAMERA_LOCK_INTERP(void);
s32 fldScript_FLD_CAMERA_LOCK_SYNC_INTERP(void);
s32 fldScript_FLD_EFFECT_START(void);
s32 fldScriptGetFirstMissingTask(fldMainWork_t *a0);
s32 fldScript_FLD_EFFECT_BANK_LOAD(void);
s32 fldScript_FLD_EFFECT_BANK_SYNC(void);
s32 fldScript_FLD_EFFECT_BANK_FREE(void);
s32 fldScript_FLD_EFFECT_BANK_START(void);
s64 fldScript_FLD_EFFECT_SYNC(void);
s32 fldScript_FLD_EFFECT_END(void);
s32 fldScript_FLD_EFFECT_FADE_OUT(void);
s32 fldScript_FLD_EFFECT_SET_POS(void);
s32 fldScript_FLD_EFFECT_SET_RES_POS(void);
s64 fldScript_FLD_EFFECT_SET_HELPERID_POS(void);
s32 fldScript_FLD_EFFECT_SET_ROT(void);
s32 fldScript_FLD_EFFECT_SET_RES_ROT(void);
s32 fldScript_FLD_EFFECT_SET_SCALE(void);
s32 fldScript_FLD_EFFECT_SET_ALPHA(void);
s32 fldScript_FLD_EFFECT_SET_SPEED(void);
s32 fldScript_FLD_EFFECT_ATTACH_MODEL(void);
s64 fldScript_FLD_RESIDENT_EFFECT_START(void);
s64 fldScript_FLD_ESCAPE_EFFECT(void);
s64 fldScript_FLD_DASH_EFFECT(void);
s64 fldScript_FLD_SLIDING_EFFECT(void);
s64 fldScript_FLD_GFS_PARTS_SYNC(void);
s32 fldScript_FLD_NPC_MODEL_READPAUSE_CANCEL(void);
s32 fldScript_FLD_CROWD_MODEL_READPAUSE_CANCEL(void);
s64 fldScript_FLD_CROWD_INTERCEPT_READ(void);
s64 fldScript_FLD_CROWD_PATH_INTERCEPT_READ(void);
s64 fldScript_FLD_CROWD_PAUSE(void);
s64 fldScript_FLD_CROWD_PATH_VISIBLE(void);
s64 fldScript_FLD_CROWD_PATH_VISIBLE_ALL(void);
s64 fldScript_FLD_CROWD_BBEFECT_VISIBLE(void);
s64 fldScript_FLD_CROWD_PATH_WAIT(void);
s64 fldScript_FLD_CROWD_PATH_CHECK_UNIT(void);
s64 fldScript_FLD_CROWD_PATH_WAIT_UNIT(void);
s64 fldScript_FLD_CROWD_PATH_READ_WAIT(void);
s64 fldScript_FLD_CROWD_ALL_UNMOVED_READ_WAIT(void);
s64 fldScript_FLD_CROWD_PATH_REPOP_UNIT(void);
s64 fldScript_FLD_CAR_INTERCEPT_READ(void);
s64 fldScript_FLD_CROWD_SET_DIVNO_DNG(void);
s64 fldScript_FLD_CROWD_GET_DIVNO_DNG(void);
s64 fldScript_FLD_CROWD_SET_HIT_MODEL(void);
s64 fldScript_FLD_GAYA_EFFECT_SET(void);
s64 fldScript_FLD_NPC_GREETING_GET_DISP_TIME(void);
s64 fldScript_FLD_NPC_READRESUME_DISABLE(void);
s32 fldScript_FLD_REQ_BGM(void);
s64 fldScript_FLD_SET_FIX_BGM(void);
s64 fldScript_FLD_REQ_PC_SE(void);
s32 fldScript_FLD_LOAD_PATH_DATA(void);
s32 fldScript_FLD_SYNC_PATH_DATA(void);
s32 fldScript_FLD_FREE_PATH_DATA(void);
s64 fldScript_FLD_SET_DEBUG_OK(void);
s32 fldScript_FLD_CHECK_DEBUG_FLAG(void);
s64 fldScript_FLD_SET_DBG_ATDNG_PROGRESS(void);
s32 fldScript_FLD_SET_CELLPHONE(void);
s64 fldScript_FLD_CHECK_MORGANA_BAG(void);
s64 fldScript_FLD_ITEM_MODEL_LOAD(void);
s64 fldScript_FLD_UNIT_SET_WAIT(void);
s64 fldScript_FLD_UNIT_SET_WALK(void);
s64 fldScript_FLD_UNIT_SET_RUN(void);
s64 fldScript_FLD_UNIT_SET_C_WAIT(void);
s64 fldScript_FLD_UNIT_SET_C_RUN(void);
s64 fldScript_FLD_UNIT_SET_SURPRISE(void);
s64 fldScript_FLD_UNIT_SET_EVT_WAIT(void);
s64 fldScript_FLD_UNIT_WAIT_DISABLE(void);
s64 fldScript_FLD_UNIT_SET_COLLIS(void);
gfdTask *fldScript_FLD_CAR_ONOFF_CHANGE(void);
f32 checkRotateRoute(fldMainWork_t *pWork, _VmathVector3 *pSPos, _VmathVector3 *pDir, f32 radius, f32 rad, f32 length);
s64 fldScript_FLD_GET_DUCT_POS(void);
s64 fldScript_FLD_SET_RESHND_BANK(void);
s64 fldScript_FLD_GET_RESHND_BANK(void);
s64 fldScript_FLD_SEARCH_POL_RESHND(void);
s64 fldScript_FLD_GET_GROUND_Y(void);
s32 fldScript_FLD_PANEL_DISP(void);
s32 fldScript_FLD_PANEL_HIDE_DISABLE(void);
s32 fldScript_FLD_DOKIDOKI_ON(void);
s64 fldScript_FLD_MISSION_LIST_GET_FLAG(void);
s64 fldScript_FLD_MISSION_LIST_SET_FLAG(void);
s64 fldScript_FLD_MISSION_LIST_CLEAR_FLAGS(void);
s64 fldScript_FLD_MISSION_LIST_SWAPTBL(void);
s32 fldScript_FLD_MISSION_LIST_ON(void);
s64 fldScript_FLD_MISSION_LIST_ON_FORCE(void);
s32 fldScript_FLD_MISSION_LIST_OFF(void);
s64 fldScript_FLD_MISSION_LIST_INVISALL(void);
s64 fldScript_FLD_MISSION_LIST_VISITEM(void);
s64 fldScript_FLD_MISSION_LIST_VISIBLE(void);
s64 fldScript_FLD_MISSION_LIST_INVIBLE(void);
s64 fldScript_FLD_MISSION_LIST_SYNC_VIS(void);
s64 fldScript_FLD_MISSION_LIST_END_SYNC(void);
s32 fldScript_FLD_PLACE_NAME_SET_NO(void);
s32 fldScript_FLD_SEARCH_EFFECT_ON(void);
s32 fldScript_FLD_SEARCH_EFFECT_OFF(void);
s32 fldScript_FLD_SEARCH_EFFECT_CHECK(void);
s32 fldScript_FLD_SCH_OBJ_VISIBLE(void);
s32 fldScript_FLD_NPC_RELOAD(void);
s64 fldScript_FLD_NPC_APPEND_LOAD(void);
s32 fldScript_FLD_SET_COVER_STATE(void);
s64 fldScript_FLD_SYNC_COVER_STATE(void);
s64 fldScript_FLD_CLEAR_COVER_STATE(void);
s32 fldScript_FLD_TUTORIAL_OK_ONLY(void);
s64 fldScript_FLD_TUTORIAL_COVER_RUN(void);
s32 fldScript_FLD_DUNGEON_EFFECT_ENABLE(void);
s64 fldScript_FLD_BG_TRANSKEY_SYNC(void);
s64 fldScript_FLD_UMBRELLA_ANIM_CHANGE(void);
s64 fldScript_FLD_UMBREALLA_CHECK_USE(void);
s64 fldScript_FLD_GIMMICK_RAY_HIT(void);
s64 fldScript_FLD_GIMMICK_CAMERA_SET(void);
s64 fldScript_FLD_WIRE_OBJ_ENABLE(void);
s64 fldScript_FLD_PC_CNV_NPC(void);
s64 fldScript_FLD_SET_BUTTON_HIT_DISABLE(void);
s64 fldScript_FLD_SET_WIRE_TARGET(void);
s64 fldScript_FLD_SET_WIRE_TARGET_EFFECT(void);
s64 fldScript_FLD_ADJUST_DEG_180(void);
s64 fldScript_FLD_GET_SNEAKING_ITEM_ID(void);
s64 fldScript_FLD_CHECK_USABLE_SNEAKING_ITEM(void);
s64 fldScript_FLD_START_SMK_BALL(void);
s64 fldScript_FLD_CHECK_SMK_BALL(void);
s64 fldScript_FLD_END_SMK_BALL(void);
s64 fldScript_FLD_SET_DISGUISE(void);
s64 fldScript_FLD_CHECK_DISGUISE(void);
s64 fldScript_FLD_SET_TRANSFORM(void);
s32 fldScript_FLD_GET_WANTED_POINT(void);
s32 fldScript_FLD_SET_WANTED_POINT(void);
s32 fldScript_FLD_ADD_WANTED_POINT(void);
s32 fldScript_FLD_LOCAL_FLAG_ON(void);
s32 fldScript_FLD_LOCAL_FLAG_OFF(void);
s32 fldScript_FLD_LOCAL_FLAG_CHK(void);
s64 fldScript_FLD_SET_LOCAL_COUNT(void);
s64 fldScript_FLD_GET_LOCAL_COUNT(void);
s32 fldScript_FLD_REQ_SCN_CHANGE(void);
s64 fldScript_FLD_SYNC_SCN_CHANGE(void);
s64 fldScript_FLD_REQ_NEXT_SCN_FADE(void);
s32 fldScript_FLD_HIT_SET_TYPE(void);
s32 fldScript_FLD_HIT_RESET_TYPE(void);
s32 fldScript_FLD_HIT_GET_TYPE(void);
s32 fldScript_FLD_HIT_GET_NAMEID(void);
s32 fldScript_FLD_SOBJHIT_SET_TYPE(void);
s32 fldScript_FLD_SOBJHIT_RESET_TYPE(void);
s32 fldScript_FLD_SOBJHIT_GET_TYPE(void);
s32 fldScript_FLD_SOBJHIT_GET_NAMEID(void);
s64 fldScript_FLD_HIT_ADD_ICON(void);
s64 fldScript_FLD_ACTHIT_SET_ICON_NG(void);
s64 fldScript_FLD_SET_LOOK_AT_POS(void);
s32 fldScript_FLD_CINEMASCOPE_VISIBLE(void);
s64 fldScript_FLD_SMP_EVENT_BEGIN(void);
s64 fldScript_FLD_SMP_EVENT_END(void);
s32 fldScript_FLD_REQ_FLASHBACK(void);
s64 fldScript_FLD_END_FLASHBACK(void);
s64 fldScript_FLD_STOP_FLASHBACK(void);
s64 fldScript_FLD_VLT_FILTER_VISIBLE(void);
s64 fldScript_FLD_VLT_FILTER_LOCK(void);
s64 fldScript_FLD_GAMBLING_TIME_VISIBLE(void);
s64 fldScript_FLD_REQ_CA_RIPPLE(void);
s32 fldScript_FLD_PLACENAME_TEX(void);
s64 fldScript_FLD_PLACENAME_TEX_EXIT(void);
s64 fldScript_FLD_PLACENAME_TEX_WAIT(void);
s32 fldScript_FLD_SET_DIVDATA(void);
s32 fldScript_FLD_GET_DIVDATA(void);
s32 fldScript_FLD_UPDATE_DIVDATA(void);
s32 fldScript_FLD_NPC_PRGANIM(void);
s64 fldScript_FLD_NPC_STOP_NOW(void);
s64 fldScript_FLD_NPC_STOP_PATHNODE(void);
s64 fldScript_FLD_NPC_GET_CURRENT_PATHNODE(void);
s64 fldScript_FLD_NPC_SET_CURRENT_PATHNODE(void);
s64 fldScript_FLD_NPC_ROTATE(void);
s64 fldScript_FLD_NPC_ROTATE_RESET(void);
s64 fldScript_FLD_NPC_ROTATE_SYNC(void);
s64 fldScript_FLD_NPC_TURN_AT(void);
s64 fldScript_FLD_NPC_TURN_RESET(void);
s64 fldScript_FLD_NPC_SET_ROTATE_RATIO(void);
s32 fldScript_FLD_SFTYROOM_MENU(void);
s32 fldScript_FLD_SFTYROOM_MENU_SYNC(void);
s32 fldScript_FLD_SFTYROOM_MENU_EXIT(void);
s64 fldScript_FLD_SFTYROOM_MENU_SETMODE(void);
s32 fldScript_FLD_SFTYROOM_MENU_SETMASK(void);
s64 fldScript_FLD_SFTYROOM_MENU_SETBOSSID(void);
s64 fldScript_FLD_SFTYROOM_MENU_SETHELP(void);
s64 fldScript_FLD_SFTYROOM_SET_CAMERA(void);
s64 fldScript_CALL_KF_EVENT(void);
s64 fldScript_FLD_DUNGEON_RESULT(void);
s64 fldScript_FLD_DUNGEON_RESULT_SYNC(void);
s64 fldScript_FLD_DUNGEON_RESULT_SET_MES(void);
s64 fldScript_FLD_DUNGEON_RESULT_CLEAR_MES(void);
s64 fldScript_FLD_DUNGEON_RESULT_SET_VAR(void);
s64 fldScript_FLD_DUNGEON_RESULT_CLEAR_VAR(void);
s64 fldScript_FLD_DUNGEON_RESULT_SET_DUNGEON_NO(void);
s64 fldScript_FLD_DUNGEON_RESULT_GET_TOTALPRICE(void);
s64 fldScript_FLD_DUNGEON_RESULT_SET_MVP(void);
s64 fldScript_FLD_DUNGEON_RESULT_SET_BONUS(void);
s64 fldScript_FLD_DUNGEON_RESULT_SET_EXP(void);
s64 fldScript_FLD_CROWD_SET_MESSAGE(void);
s64 fldScript_FLD_ALERT_VISIBLE(void);
s64 fldScript_FLD_ALERT_GET_VISIBLE(void);
s64 fldScript_FLD_ALERT_HOLD_OFF(void);
s64 fldScript_FLD_TOOL_CREATE(void);
s64 fldScript_FLD_TOOL_USE(void);
s64 fldScript_FLD_TOOL_VIEW(void);
s64 fldScript_FLD_TOOL_REQUEST_END(void);
s64 fldScript_FLD_TOOL_CREATE_SYNC(void);
s64 fldScript_FLD_TOOL_SCR_YESNO(void);
s64 fldScript_FLD_TOOL_SCR_GET_BONUS_NUM(void);
s64 fldScript_FLD_TOOL_GET_ELEMENTID(void);
s64 fldScript_FLD_TOOL_GET_ITEMID(void);
s64 fldScript_FLD_TOOL_SET_ITEM_NAME(void);
s64 fldScript_FLD_TOOL_CHK_ITEM_AVAILABLE(void);
s64 fldScript_FLD_TOOL_GET_CREATE_NUM(void);
s64 fldScript_FLD_TOOL_CREATE_ITEM(void);
s64 fldScript_FLD_TOOL_ACCOUNT(void);
s64 fldScript_FLD_TOOL_SET_DRAWFLAG(void);
s64 fldScript_FLD_TOOL_END_EFFECT(void);
s64 fldScript_FLD_TOOL_END_EFFECT_SYNC(void);
s64 fldScript_FLD_MISSION_ACCEPT(void);
s64 fldScript_FLD_MISSION_ACCEPT_GET_SELECT_ID(void);
s64 fldScript_FLD_MISSION_ACCEPT_GET_CHECK_NUM(void);
s64 fldScript_FLD_MISSION_ACCEPT_GET_CHECK_ID(void);
s64 fldScript_FLD_EXIT_TIME_DISP(void);
s64 fldScript_FLD_SYNC_TIME_DISP(void);
s64 fldScript_SAVE_TEMPORARY(void);
s64 fldScript_LOAD_TEMPORARY(void);
s64 fldScript_FLD_RAIN_PAUSE(void);
s64 fldScript_FLD_HITSCR_FORCE_EXEC(void);
s64 fldScript_FLD_BGMNG_LINKPROC_TIME(void);
s64 fldScript_FLD_BGMNG_LINKPROC_ANIMSTART(void);
s64 fldScript_FLD_BGMNG_LINKPROC_ANIMEND(void);
s64 fldScript_FLD_CORP_NPC_EXIST(void);
s64 fldScript_FLD_CORP_NPC_EXIST2(void);
s64 fldScript_FLD_GMC_PUZZLE_START(void);
s64 fldScript_FLD_GMC_PUZZLE_SYNC(void);
s64 fldScript_FLD_GMC_PUZZLE_PARAM_CMD(void);
s64 fldScript_FLD_GMC_OBJ_MOVE(void);
s64 fldScript_FLD_GMC_OBJ_MOVE_SYNC(void);
s64 fldScript_FLD_GMC_TENKEY_START(void);
s64 fldScript_FLD_GMC_TENKEY_CTRL(void);
s64 fldScript_FLD_GMC_TENKEY_SYNC(void);
s64 fldScript_FLD_GMC_TENKEY_END(void);
s64 fldScript_FLD_GMC_LIGHT_ADD(void);
s64 fldScript_FLD_GMC_LIGHT_UPDATE(void);
s64 fldScript_FLD_GMC_LIGHT_GET_UID(void);
s64 fldScript_FLD_GMC_LIGHT_CTRL(void);
s64 fldScript_FLD_GMC_LIGHT_FAR_CAMERA(void);
s64 fldScript_FLD_GMC_LIGHT_SET_SCRIPT(void);
s64 fldScript_FLD_GMC_LIGHT_GET_VALUE(void);
s64 fldScript_FLD_CAMERA_LOCK_INTERP_S(void);
extern fldScriptDungeonHitRecord fldScriptDungeonHitPath HIDDEN;
extern u16 FLD_SCRIPT_ENCOUNT_SYMBOL_KIND_TABLE[4] HIDDEN;
extern s16 ctrlTypeTable__fldScript[2] HIDDEN;
extern u16 encTypeTable[3] HIDDEN;
extern u8 FLD_RESIDENT_EFFECT_TABLE[13] HIDDEN;
extern u32 FLD_SCRIPT_ENCOUNT_SYMBOLS[7] HIDDEN;
#ifdef __cplusplus
}
#endif
