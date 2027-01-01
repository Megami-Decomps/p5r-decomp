#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Snd_playUnit.h"

#ifdef NON_MATCHING
// 3/15 words differ
btl::event::CutsceneCmd_Snd_playUnit::CutsceneCmd_Snd_playUnit()
    : m_SoundId(0)
{
    m_type = 97;
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Snd_playUnitC1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Snd_playUnitD0Ev);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Snd_playUnit3RunEPNS0_18CutsceneCmdPackageEf);
