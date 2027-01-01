#include "include_asm.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datUnit.h"
#include "app/system/shared/shdBitExt.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/math/gfdMath.h"
#include "app/battle/ai/btlAICommand.h"

INCLUDE_ASM(btlSoundBattleBankCreate);
INCLUDE_ASM(btlRequestVoice);
INCLUDE_ASM(btlSoundBpCreate);
INCLUDE_ASM(_ZN3btl5voice5Enemy6CreateEP11datUnit_tag);
INCLUDE_ASM(btlSoundBossBe0201Create);
INCLUDE_ASM(btlSoundBossBe0210Create);
INCLUDE_ASM(btlSoundBossBe0210CreateAlt);
INCLUDE_ASM(btlSoundBossBe0213Create);
INCLUDE_ASM(btlSoundBossBe0214Create);
INCLUDE_ASM(btlSoundBossBe0218Create);
INCLUDE_ASM(btlSoundBossBeCreateByUnitIdTable);
INCLUDE_ASM(btlSoundBossBe0221Create);
INCLUDE_ASM(btlSoundBossBe0217Create);
INCLUDE_ASM(btlSoundBossBe0219And0220Create);
INCLUDE_ASM(btlSoundBossBe0232Create);
INCLUDE_ASM(btlSoundBossBe0228And0229Create);
INCLUDE_ASM(btlSoundBossBeCreateByUnitIdRemap);
INCLUDE_ASM(btlSoundBossBeCreateByUnitId);
INCLUDE_ASM(btlSoundBossBeCreateByUnitIdAlt);
INCLUDE_ASM(btlSoundBossBe0239Create);
INCLUDE_ASM(btlSoundBossBeCreateByUnitIdMapped);
INCLUDE_ASM(btlSoundBossBe0499Create);
INCLUDE_ASM(btlSoundBossBe0502Create);
INCLUDE_ASM(btlSoundBossBankCreate1);
INCLUDE_ASM(btlSoundBossBankCreate2);
INCLUDE_ASM(btlSoundBossBankCreate3);
INCLUDE_ASM(btlSoundBossBankCreate4);
INCLUDE_ASM(btlSoundBossBankCreate5);
INCLUDE_ASM(btlSoundBossBankCreate6);
INCLUDE_ASM(btlSoundBossBankCreate7);
INCLUDE_ASM(btlSoundBossBankCreate8);
INCLUDE_ASM(btlSoundBossBankCreate9);
INCLUDE_ASM(btlSoundBossBankCreate10);
INCLUDE_ASM(btlSoundBossBankCreate11);
INCLUDE_ASM(btlSoundBossBankCreate12);
INCLUDE_ASM(btlSoundBossBankCreate13);
INCLUDE_ASM(btlResetVoiceSlots);
void btlNoop()
{
}

INCLUDE_ASM(btlMouthPlay);
INCLUDE_ASM(btlMouthIsPlaying);
INCLUDE_ASM(btlUnitVoicePlay);
INCLUDE_ASM(btlMouthFadeOut);
INCLUDE_ASM(btlMouthStop);
