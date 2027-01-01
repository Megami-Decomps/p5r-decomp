#include "include_asm.h"
#include "app/field/fldProc.h"
#include "app/data/datUnit.h"
#include "app/data/datGlobal.h"
#include "app/field/fldSoundPlay.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(fldProcBattleStartSelect);
INCLUDE_ASM(fldProcBattleAddEntry);
INCLUDE_ASM(timerExec);
INCLUDE_ASM(fldProcBattleAddEvent);
INCLUDE_ASM(fldProcBattleRemoveParticipants);
INCLUDE_ASM(fldProcBattleAddFlagEvent);
INCLUDE_ASM(fldProcTaskAddWait);
INCLUDE_ASM(fldProcBattleSetupEntries);
INCLUDE_ASM(fldProcBattleAddLinkedEntry);
INCLUDE_ASM(fldProcBattleActionSelect);
void fldProcTaskNop(fldProcBattle_t *a0)
{
}

INCLUDE_ASM(fldProcBattleEnemyEvent);
INCLUDE_ASM(fldProcBattleApplyPackage);
INCLUDE_ASM(fldProcBattleUpdateList);
INCLUDE_ASM(fldProcBattleCheckEnemy);
INCLUDE_ASM(fldProcBattleCheckEnemyEntry);
INCLUDE_ASM(fldProcBattleCheckDownEntry);
INCLUDE_ASM(fldProcBattleResultTaskAdd);
INCLUDE_ASM(fldProcBattleAddParticipant);
INCLUDE_ASM(fldProcBattleClearEntries);
INCLUDE_ASM(fldProcTaskAddBattleEnd);
INCLUDE_ASM(fldProcTaskAddBattleWin);
INCLUDE_ASM(fldProcTaskAddBattleLose);
INCLUDE_ASM(fldProcTaskAddBattleEscape);
INCLUDE_ASM(fldProcTaskAddBattleRetry);
INCLUDE_ASM(fldProcTaskAddBattleCancel);
void fldProcTaskNopB(fldProcBattle_t * a0)
{
}

void fldProcTaskNopC(fldProcBattle_t * a0)
{
}

INCLUDE_ASM(fldProcBattleReset);
INCLUDE_ASM(fldProcBattleFlush);
INCLUDE_ASM(fldProcTaskAddFieldA);
INCLUDE_ASM(fldProcTaskAddFieldB);
INCLUDE_ASM(fldProcTaskAddFieldC);
INCLUDE_ASM(fldProcTaskAddFieldD);
INCLUDE_ASM(fldProcTaskAddFieldE);
INCLUDE_ASM(fldProcTaskAddFieldF);
INCLUDE_ASM(fldProcRequestTaskId454);
INCLUDE_ASM(fldProcRequestTaskId455);
INCLUDE_ASM(fldProcBattleRelease);
INCLUDE_ASM(fldProcBtlRequestRandomVoice);
INCLUDE_ASM(fldProcRequestTaskId53);
void fldProcNop(fldProcBattle_t * a0)
{
}

INCLUDE_ASM(fldProcBattleAddSpawn);
INCLUDE_ASM(fldProcBattleRemoveEntry);
INCLUDE_ASM(fldProcRequestTaskId438);
INCLUDE_ASM(fldProcBattleInit);
INCLUDE_ASM(fldProcRequestMessageTask);
INCLUDE_ASM(fldProcBattleFinish);
INCLUDE_ASM(fldProcClassAddRandomEntry);
INCLUDE_ASM(fldProcClassAddRandomEntryWide);
INCLUDE_ASM(fldProcClassAddRandomEntryNarrow);
INCLUDE_ASM(fldProcClassAddRandomEntryFlagged);
INCLUDE_ASM(fldProcClassAddRandomEntryPair);
INCLUDE_ASM(fldProcClassAddChoiceEntry);
INCLUDE_ASM(fldProcClassAddFlagEntry);
INCLUDE_ASM(fldProcClassAddFlagEntryB);
INCLUDE_ASM(fldProcRequestTaskId629);
INCLUDE_ASM(fldProcClassAddFlagEntryC);
INCLUDE_ASM(fldProcRequestTaskId512);
INCLUDE_ASM(fldProcRequestEncountMessage);
INCLUDE_ASM(fldProcClassAddEntryFixed);
INCLUDE_ASM(fldProcRequestPartyMessage);
INCLUDE_ASM(fldProcClassAddPlainEntry);
INCLUDE_ASM(fldProcClassAddPlainEntryB);
INCLUDE_ASM(fldProcClassAddPlainEntryC);
INCLUDE_ASM(fldProcClassAddPlainEntryD);
INCLUDE_ASM(fldProcClassAddPlainEntryE);
INCLUDE_ASM(fldProcClassAddPlainEntryF);
INCLUDE_ASM(fldProcClassAddPlainEntryG);
INCLUDE_ASM(fldProcClassAddPlainEntryH);
INCLUDE_ASM(fldProcClassAddPlainEntryI);
INCLUDE_ASM(fldProcClassAddPlainEntryJ);
INCLUDE_ASM(_ZN13fldProcBattle11SpawnActionEv);
INCLUDE_ASM(_ZN13fldProcBattle12SpawnAction2Ev);
INCLUDE_ASM(fldProcRequestTaskId839);
INCLUDE_ASM(_ZN13fldProcBattle12SpawnAction3Ev);
INCLUDE_ASM(_ZN13fldProcBattle12SpawnAction4Ev);
INCLUDE_ASM(_ZN13fldProcBattle12SpawnAction5Ev);
INCLUDE_ASM(fldProcRequestEventMessage);
INCLUDE_ASM(_ZN13fldProcBattle15TrySpawnSupportEP18fldEncountInfo_tag);
INCLUDE_ASM(_ZN13fldProcBattle16TrySpawnSupport2EP18fldEncountInfo_tag);
INCLUDE_ASM(fldProcRequestParticipateMessage);
INCLUDE_ASM(fldProcRequestParticipateMessageA);
INCLUDE_ASM(fldProcRequestParticipateMessageB);
INCLUDE_ASM(fldProcRequestParticipateMessageC);
INCLUDE_ASM(fldProcRequestParticipateMessageD);
INCLUDE_ASM(fldProcRequestParticipateMessageE);
INCLUDE_ASM(fldProcRequestParticipateMessageF);
INCLUDE_ASM(fldProcBattleParticipate);
INCLUDE_ASM(fldProcBattleParticipateAlt);
INCLUDE_ASM(_ZN13fldProcBattle9SpawnTaskEv);
INCLUDE_ASM(_ZN13fldProcBattle10SpawnTask2Ev);
INCLUDE_ASM(fldProcBattleSideCheck);
