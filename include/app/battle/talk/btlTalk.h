#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { 
/// Size 0x2D0.
class Talk
{
public:
    btl::Talk_0_t *m_pInfo; ///< 0x0
    s64 m_spAction; ///< 0x8
    s64 m_pLinkHead; ///< 0x10
    btl::Talk_18_t *m_pRefSlot; ///< 0x18
    btl::Talk_20_t *m_pGui; ///< 0x20
    s64 m_spSkipAction; ///< 0x28
    s64 m_pRefHead; ///< 0x30
    s64 m_pTimeWork; ///< 0x38
    s64 m_pTask; ///< 0x40
    s64 m_spQueued; ///< 0x48
    s64 m_pCmdBuffer; ///< 0x50
    s64 m_pCountWork; ///< 0x58
    s64 m_pWidget; ///< 0x60
    s64 m_spEvent; ///< 0x68
    s64 m_pNodeHead; ///< 0x70
    s64 m_pStateWork; ///< 0x78
    s64 m_pLayer; ///< 0x80
    s64 m_pfnUpdate; ///< 0x88
    s64 m_pHandle; ///< 0x90
    u8 m_State; ///< 0x98
    u8 unk99[3]; ///< 0x99
    s32 m_Mode; ///< 0x9C
    u8 m_IsActive; ///< 0xA0
    u8 m_unka1; ///< 0xA1
    u8 unka2[1]; ///< 0xA2
    u8 m_IsBusy; ///< 0xA3
    u8 m_IsHold; ///< 0xA4
    u8 unka5[3]; ///< 0xA5
    s32 m_Result; ///< 0xA8
    s32 m_Timer; ///< 0xAC
    s64 m_spLink; ///< 0xB0
    s64 m_pFrameLink; ///< 0xB8
    s64 m_pEffectSlot; ///< 0xC0
    gfw::Effect *m_pDrawable; ///< 0xC8
    s64 m_spBlend; ///< 0xD0
    s64 m_pPosWork; ///< 0xD8
    s64 m_pCallbackSlot; ///< 0xE0
    gfw::Effect *m_pUpdatable; ///< 0xE8
    s64 m_spMotion; ///< 0xF0
    s64 m_pCmdSlot; ///< 0xF8
    s64 m_pTargetSlot; ///< 0x100
    s64 m_pHandler; ///< 0x108
    s64 m_WarningFirstList; ///< 0x110
    btlGuiWarningNode *m_WarningFirstNode; ///< 0x118
    s64 m_WarningFirstOwner; ///< 0x120
    s32 m_WarningFirstCount; ///< 0x128
    u8 unk12c[4]; ///< 0x12C
    s64 m_WarningSecondList; ///< 0x130
    btlGuiWarningNode *m_WarningSecondNode; ///< 0x138
    s64 m_WarningSecondOwner; ///< 0x140
    s32 m_WarningSecondCount; ///< 0x148
    u8 unk14c[4]; ///< 0x14C
    s64 m_WarningList; ///< 0x150
    btl::Talk_158_t *m_pWarningNode; ///< 0x158
    s64 m_Serial; ///< 0x160
    s32 m_Index; ///< 0x168
    u8 unk16c[4]; ///< 0x16C
    s8 m_FlagA; ///< 0x170
    s8 m_FlagB; ///< 0x171
    s8 m_FlagC; ///< 0x172
    s8 m_FlagD; ///< 0x173
    s8 m_FlagE; ///< 0x174
    s8 m_FlagF; ///< 0x175
    s8 m_FlagG; ///< 0x176
    s8 m_FlagH; ///< 0x177
    s8 m_FlagI; ///< 0x178
    s8 m_FlagJ; ///< 0x179
    s8 m_FlagK; ///< 0x17A
    s8 m_FlagL; ///< 0x17B
    s8 m_FlagM; ///< 0x17C
    s8 m_FlagN; ///< 0x17D
    s8 m_FlagO; ///< 0x17E
    s8 m_FlagP; ///< 0x17F
    s8 m_FlagQ; ///< 0x180
    s8 m_FlagR; ///< 0x181
    s8 m_FlagS; ///< 0x182
    s8 m_FlagT; ///< 0x183
    s8 m_FlagU; ///< 0x184
    s8 m_FlagV; ///< 0x185
    s8 m_FlagW; ///< 0x186
    s8 m_FlagX; ///< 0x187
    s8 m_FlagY; ///< 0x188
    s8 m_FlagZ; ///< 0x189
    s8 m_FlagAA; ///< 0x18A
    s8 m_FlagAB; ///< 0x18B
    s8 m_FlagAC; ///< 0x18C
    s8 m_FlagAD; ///< 0x18D
    s8 m_FlagAE; ///< 0x18E
    s8 m_FlagAF; ///< 0x18F
    s8 m_FlagAG; ///< 0x190
    s8 m_FlagAH; ///< 0x191
    s8 m_FlagAI; ///< 0x192
    s8 m_FlagAJ; ///< 0x193
    s8 m_FlagAK; ///< 0x194
    s8 m_FlagAL; ///< 0x195
    s8 m_FlagAM; ///< 0x196
    s8 m_FlagAN; ///< 0x197
    s8 m_FlagAO; ///< 0x198
    s8 m_FlagAP; ///< 0x199
    s8 m_FlagAQ; ///< 0x19A
    s8 m_FlagAR; ///< 0x19B
    s8 m_FlagAS; ///< 0x19C
    s8 m_FlagAT; ///< 0x19D
    s8 m_FlagAU; ///< 0x19E
    s8 m_FlagAV; ///< 0x19F
    u8 m_IsPaused; ///< 0x1A0
    u8 m_IsRunning; ///< 0x1A1
    u8 m_IsHidden; ///< 0x1A2
    u8 m_IsVisible; ///< 0x1A3
    u8 m_IsEnd; ///< 0x1A4
    u8 unk1a5[3]; ///< 0x1A5
    s64 m_spGuiRef; ///< 0x1A8
    btlTalkAnimWork *m_pAnimWork; ///< 0x1B0
    s64 m_pStepSlot; ///< 0x1B8
    s64 m_pNode; ///< 0x1C0
    u8 m_IsLoaded; ///< 0x1C8
    u8 unk1c9[7]; ///< 0x1C9
    s32 m_Selection; ///< 0x1D0
    u8 m_IsFixed; ///< 0x1D4
    u8 m_IsInput; ///< 0x1D5
    u8 unk1d6[2]; ///< 0x1D6
    s64 m_pScript; ///< 0x1D8
    u8 unk1e0[4]; ///< 0x1E0
    s32 m_Stage; ///< 0x1E4
    s32 m_unk1e8; ///< 0x1E8
    u8 unk1ec[4]; ///< 0x1EC
    s64 m_pUserData; ///< 0x1F0
    u8 m_IsOpen; ///< 0x1F8
    u8 m_IsKnown; ///< 0x1F9
    s16 m_PersonaId; ///< 0x1FA
    u8 unk1fc[12]; ///< 0x1FC
    f32 m_Scroll; ///< 0x208
    u8 unk20c[73]; ///< 0x20C
    u8 m_IsLocked; ///< 0x255
    u8 unk256[2]; ///< 0x256
    s32 m_Variant; ///< 0x258
    s8 m_Tier; ///< 0x25C
    s8 m_IsRaised; ///< 0x25D
    u8 unk25e[2]; ///< 0x25E
    s64 m_spText; ///< 0x260
    s64 m_pLinkSlot; ///< 0x268
    btl::Talk_270_t *m_pChildSlot; ///< 0x270
    gfw::Node *m_pSceneNode; ///< 0x278
    u8 m_IsAttached; ///< 0x280
    u8 unk281[3]; ///< 0x281
    s32 m_Money; ///< 0x284
    s32 m_ItemId; ///< 0x288
    s32 m_ItemIndex; ///< 0x28C
    s32 m_CardId; ///< 0x290
    s32 m_Count; ///< 0x294
    s32 m_EnMoney; ///< 0x298
    s32 m_EnItem; ///< 0x29C
    u8 m_IsEnabled; ///< 0x2A0
    u8 unk2a1[7]; ///< 0x2A1
    s64 m_pTable; ///< 0x2A8
    btl::Talk_2B0_t *m_pPakSet; ///< 0x2B0
    s64 m_Param; ///< 0x2B8
    s32 m_Kind; ///< 0x2C0
    u8 unk2c4[8]; ///< 0x2C4
    s32 m_unk2cc; ///< 0x2CC

    void SetActionPtr(btl::Package *pkg);
    static gfdTask *CreateEnTalk(btl::Package *pkg, gfw::SmartPointer<btl::Action> a1, gfw::SmartPointer<btl::Action> a2, char bauto);
    void SetState(btl::Package *a0, u32 a1);
    char IsTutorialTalk();
    ~Talk();
    char IsSurrenderTalk();
    void InitStepRun();
    void Load();
    s32 IsLoadComplete();
    void CleanUp();
    void Initialize();
    void SelectTalkKind();
    u32 GetTargetID();
    void SetScriptResult(s32 a0);
    void UpdateMessageEffect(f32 a0);
    void GatherItems(u32 num);
    bool IsTalkFlagsClear();
    void PlayCutScene(u32 num);
    btl::event::CutscenePlayer *ResetCutScene(btl::Package *a0);
    void ResetEffect(btl::Package *a0);
    void UpdateCutScene(btl::Package *pkg, f32 deltaTime);
    void GetTarget();
    void SetObtainItemData(s32 money, s32 comitem, s32 card);
    void SetMessageParam(s32 a0, s32 a1);
    void ObtainItemData(u32 state);
    char CheckInfoData();
    void SetSelectMask(btl::Package *pkg, u32 mask);
    void SetDouble();
    void SetCoop(s32 a0);
    u64 *PlayVoice(s32 a0);
    void SetItem(s32 a0);
    void SetItemRare(s32 a0);
    s32 GetItem();
    s32 GetItemRare();
    s32 HasItem();
    s32 HasItemRare();
    void AddWanted();
    void ResetDungeonMatchTimer();
    bool IsDungeonMatchTimeout();
    void SetWeatherItem(s32 a0);
    void MainState_CheckGui(btl::Package *pkg, f32 deltaTime);
    void MainState_End(btl::Package *pkg, f32 deltaTime);
    void MainState_MessageEnd(btl::Package *pkg, f32 deltaTime);
    void UpdateMainState(btl::Package *a0, f32 a1);
    void MainState_PersonaGet(btl::Package *pkg, f32 deltaTime);
};
}
SIZE_ASSERT(btl::Talk, 720);
OFFSET_ASSERT(btl::Talk, m_pInfo, 0);
OFFSET_ASSERT(btl::Talk, m_spAction, 8);
OFFSET_ASSERT(btl::Talk, m_pLinkHead, 16);
OFFSET_ASSERT(btl::Talk, m_pRefSlot, 24);
OFFSET_ASSERT(btl::Talk, m_pGui, 32);
OFFSET_ASSERT(btl::Talk, m_spSkipAction, 40);
OFFSET_ASSERT(btl::Talk, m_pRefHead, 48);
OFFSET_ASSERT(btl::Talk, m_pTimeWork, 56);
OFFSET_ASSERT(btl::Talk, m_pTask, 64);
OFFSET_ASSERT(btl::Talk, m_spQueued, 72);
OFFSET_ASSERT(btl::Talk, m_pCmdBuffer, 80);
OFFSET_ASSERT(btl::Talk, m_pCountWork, 88);
OFFSET_ASSERT(btl::Talk, m_pWidget, 96);
OFFSET_ASSERT(btl::Talk, m_spEvent, 104);
OFFSET_ASSERT(btl::Talk, m_pNodeHead, 112);
OFFSET_ASSERT(btl::Talk, m_pStateWork, 120);
OFFSET_ASSERT(btl::Talk, m_pLayer, 128);
OFFSET_ASSERT(btl::Talk, m_pfnUpdate, 136);
OFFSET_ASSERT(btl::Talk, m_pHandle, 144);
OFFSET_ASSERT(btl::Talk, m_State, 152);
OFFSET_ASSERT(btl::Talk, unk99, 153);
OFFSET_ASSERT(btl::Talk, m_Mode, 156);
OFFSET_ASSERT(btl::Talk, m_IsActive, 160);
OFFSET_ASSERT(btl::Talk, m_unka1, 161);
OFFSET_ASSERT(btl::Talk, unka2, 162);
OFFSET_ASSERT(btl::Talk, m_IsBusy, 163);
OFFSET_ASSERT(btl::Talk, m_IsHold, 164);
OFFSET_ASSERT(btl::Talk, unka5, 165);
OFFSET_ASSERT(btl::Talk, m_Result, 168);
OFFSET_ASSERT(btl::Talk, m_Timer, 172);
OFFSET_ASSERT(btl::Talk, m_spLink, 176);
OFFSET_ASSERT(btl::Talk, m_pFrameLink, 184);
OFFSET_ASSERT(btl::Talk, m_pEffectSlot, 192);
OFFSET_ASSERT(btl::Talk, m_pDrawable, 200);
OFFSET_ASSERT(btl::Talk, m_spBlend, 208);
OFFSET_ASSERT(btl::Talk, m_pPosWork, 216);
OFFSET_ASSERT(btl::Talk, m_pCallbackSlot, 224);
OFFSET_ASSERT(btl::Talk, m_pUpdatable, 232);
OFFSET_ASSERT(btl::Talk, m_spMotion, 240);
OFFSET_ASSERT(btl::Talk, m_pCmdSlot, 248);
OFFSET_ASSERT(btl::Talk, m_pTargetSlot, 256);
OFFSET_ASSERT(btl::Talk, m_pHandler, 264);
OFFSET_ASSERT(btl::Talk, m_WarningFirstList, 272);
OFFSET_ASSERT(btl::Talk, m_WarningFirstNode, 280);
OFFSET_ASSERT(btl::Talk, m_WarningFirstOwner, 288);
OFFSET_ASSERT(btl::Talk, m_WarningFirstCount, 296);
OFFSET_ASSERT(btl::Talk, unk12c, 300);
OFFSET_ASSERT(btl::Talk, m_WarningSecondList, 304);
OFFSET_ASSERT(btl::Talk, m_WarningSecondNode, 312);
OFFSET_ASSERT(btl::Talk, m_WarningSecondOwner, 320);
OFFSET_ASSERT(btl::Talk, m_WarningSecondCount, 328);
OFFSET_ASSERT(btl::Talk, unk14c, 332);
OFFSET_ASSERT(btl::Talk, m_WarningList, 336);
OFFSET_ASSERT(btl::Talk, m_pWarningNode, 344);
OFFSET_ASSERT(btl::Talk, m_Serial, 352);
OFFSET_ASSERT(btl::Talk, m_Index, 360);
OFFSET_ASSERT(btl::Talk, unk16c, 364);
OFFSET_ASSERT(btl::Talk, m_FlagA, 368);
OFFSET_ASSERT(btl::Talk, m_FlagB, 369);
OFFSET_ASSERT(btl::Talk, m_FlagC, 370);
OFFSET_ASSERT(btl::Talk, m_FlagD, 371);
OFFSET_ASSERT(btl::Talk, m_FlagE, 372);
OFFSET_ASSERT(btl::Talk, m_FlagF, 373);
OFFSET_ASSERT(btl::Talk, m_FlagG, 374);
OFFSET_ASSERT(btl::Talk, m_FlagH, 375);
OFFSET_ASSERT(btl::Talk, m_FlagI, 376);
OFFSET_ASSERT(btl::Talk, m_FlagJ, 377);
OFFSET_ASSERT(btl::Talk, m_FlagK, 378);
OFFSET_ASSERT(btl::Talk, m_FlagL, 379);
OFFSET_ASSERT(btl::Talk, m_FlagM, 380);
OFFSET_ASSERT(btl::Talk, m_FlagN, 381);
OFFSET_ASSERT(btl::Talk, m_FlagO, 382);
OFFSET_ASSERT(btl::Talk, m_FlagP, 383);
OFFSET_ASSERT(btl::Talk, m_FlagQ, 384);
OFFSET_ASSERT(btl::Talk, m_FlagR, 385);
OFFSET_ASSERT(btl::Talk, m_FlagS, 386);
OFFSET_ASSERT(btl::Talk, m_FlagT, 387);
OFFSET_ASSERT(btl::Talk, m_FlagU, 388);
OFFSET_ASSERT(btl::Talk, m_FlagV, 389);
OFFSET_ASSERT(btl::Talk, m_FlagW, 390);
OFFSET_ASSERT(btl::Talk, m_FlagX, 391);
OFFSET_ASSERT(btl::Talk, m_FlagY, 392);
OFFSET_ASSERT(btl::Talk, m_FlagZ, 393);
OFFSET_ASSERT(btl::Talk, m_FlagAA, 394);
OFFSET_ASSERT(btl::Talk, m_FlagAB, 395);
OFFSET_ASSERT(btl::Talk, m_FlagAC, 396);
OFFSET_ASSERT(btl::Talk, m_FlagAD, 397);
OFFSET_ASSERT(btl::Talk, m_FlagAE, 398);
OFFSET_ASSERT(btl::Talk, m_FlagAF, 399);
OFFSET_ASSERT(btl::Talk, m_FlagAG, 400);
OFFSET_ASSERT(btl::Talk, m_FlagAH, 401);
OFFSET_ASSERT(btl::Talk, m_FlagAI, 402);
OFFSET_ASSERT(btl::Talk, m_FlagAJ, 403);
OFFSET_ASSERT(btl::Talk, m_FlagAK, 404);
OFFSET_ASSERT(btl::Talk, m_FlagAL, 405);
OFFSET_ASSERT(btl::Talk, m_FlagAM, 406);
OFFSET_ASSERT(btl::Talk, m_FlagAN, 407);
OFFSET_ASSERT(btl::Talk, m_FlagAO, 408);
OFFSET_ASSERT(btl::Talk, m_FlagAP, 409);
OFFSET_ASSERT(btl::Talk, m_FlagAQ, 410);
OFFSET_ASSERT(btl::Talk, m_FlagAR, 411);
OFFSET_ASSERT(btl::Talk, m_FlagAS, 412);
OFFSET_ASSERT(btl::Talk, m_FlagAT, 413);
OFFSET_ASSERT(btl::Talk, m_FlagAU, 414);
OFFSET_ASSERT(btl::Talk, m_FlagAV, 415);
OFFSET_ASSERT(btl::Talk, m_IsPaused, 416);
OFFSET_ASSERT(btl::Talk, m_IsRunning, 417);
OFFSET_ASSERT(btl::Talk, m_IsHidden, 418);
OFFSET_ASSERT(btl::Talk, m_IsVisible, 419);
OFFSET_ASSERT(btl::Talk, m_IsEnd, 420);
OFFSET_ASSERT(btl::Talk, unk1a5, 421);
OFFSET_ASSERT(btl::Talk, m_spGuiRef, 424);
OFFSET_ASSERT(btl::Talk, m_pAnimWork, 432);
OFFSET_ASSERT(btl::Talk, m_pStepSlot, 440);
OFFSET_ASSERT(btl::Talk, m_pNode, 448);
OFFSET_ASSERT(btl::Talk, m_IsLoaded, 456);
OFFSET_ASSERT(btl::Talk, unk1c9, 457);
OFFSET_ASSERT(btl::Talk, m_Selection, 464);
OFFSET_ASSERT(btl::Talk, m_IsFixed, 468);
OFFSET_ASSERT(btl::Talk, m_IsInput, 469);
OFFSET_ASSERT(btl::Talk, unk1d6, 470);
OFFSET_ASSERT(btl::Talk, m_pScript, 472);
OFFSET_ASSERT(btl::Talk, unk1e0, 480);
OFFSET_ASSERT(btl::Talk, m_Stage, 484);
OFFSET_ASSERT(btl::Talk, m_unk1e8, 488);
OFFSET_ASSERT(btl::Talk, unk1ec, 492);
OFFSET_ASSERT(btl::Talk, m_pUserData, 496);
OFFSET_ASSERT(btl::Talk, m_IsOpen, 504);
OFFSET_ASSERT(btl::Talk, m_IsKnown, 505);
OFFSET_ASSERT(btl::Talk, m_PersonaId, 506);
OFFSET_ASSERT(btl::Talk, unk1fc, 508);
OFFSET_ASSERT(btl::Talk, m_Scroll, 520);
OFFSET_ASSERT(btl::Talk, unk20c, 524);
OFFSET_ASSERT(btl::Talk, m_IsLocked, 597);
OFFSET_ASSERT(btl::Talk, unk256, 598);
OFFSET_ASSERT(btl::Talk, m_Variant, 600);
OFFSET_ASSERT(btl::Talk, m_Tier, 604);
OFFSET_ASSERT(btl::Talk, m_IsRaised, 605);
OFFSET_ASSERT(btl::Talk, unk25e, 606);
OFFSET_ASSERT(btl::Talk, m_spText, 608);
OFFSET_ASSERT(btl::Talk, m_pLinkSlot, 616);
OFFSET_ASSERT(btl::Talk, m_pChildSlot, 624);
OFFSET_ASSERT(btl::Talk, m_pSceneNode, 632);
OFFSET_ASSERT(btl::Talk, m_IsAttached, 640);
OFFSET_ASSERT(btl::Talk, unk281, 641);
OFFSET_ASSERT(btl::Talk, m_Money, 644);
OFFSET_ASSERT(btl::Talk, m_ItemId, 648);
OFFSET_ASSERT(btl::Talk, m_ItemIndex, 652);
OFFSET_ASSERT(btl::Talk, m_CardId, 656);
OFFSET_ASSERT(btl::Talk, m_Count, 660);
OFFSET_ASSERT(btl::Talk, m_EnMoney, 664);
OFFSET_ASSERT(btl::Talk, m_EnItem, 668);
OFFSET_ASSERT(btl::Talk, m_IsEnabled, 672);
OFFSET_ASSERT(btl::Talk, unk2a1, 673);
OFFSET_ASSERT(btl::Talk, m_pTable, 680);
OFFSET_ASSERT(btl::Talk, m_pPakSet, 688);
OFFSET_ASSERT(btl::Talk, m_Param, 696);
OFFSET_ASSERT(btl::Talk, m_Kind, 704);
OFFSET_ASSERT(btl::Talk, unk2c4, 708);
OFFSET_ASSERT(btl::Talk, m_unk2cc, 716);

namespace btl { 
/// Size 0xA10.
struct Talk_0_t
{
    void *m_pLoader; ///< 0x0
    u8 unk8[16]; ///< 0x8
    btlTalkRefNode *m_pRefNode; ///< 0x18
    btlTalkEffectNode *m_pEffectNode; ///< 0x20
    u8 unk28[232]; ///< 0x28
    btlTalkEffectListNode *m_pEffectListHead; ///< 0x110
    u8 unk118[24]; ///< 0x118
    btl::Talk_0_t_130_t *m_pEffectList; ///< 0x130
    u8 unk138[24]; ///< 0x138
    btlTalkEffectListNode *m_pEffectListTail; ///< 0x150
    u8 unk158[184]; ///< 0x158
    btl::Talk_0_t_210_t *m_pfnCallback; ///< 0x210
    void *m_pCallbackData; ///< 0x218
    u8 unk220[92]; ///< 0x220
    s32 m_EncountId; ///< 0x27C
    u8 unk280[176]; ///< 0x280
    gfw::SmartPointerBase_10_t *m_pRefBase; ///< 0x330
    btl::Gui *m_pGui; ///< 0x338
    u8 unk340[64]; ///< 0x340
    btlTalkItemCounter m_ItemCounter; ///< 0x380
    u8 unk390[1656]; ///< 0x390
    btl::Talk_0_t_A08_t *m_pListNode; ///< 0xA08
};
}
SIZE_ASSERT(btl::Talk_0_t, 2576);
OFFSET_ASSERT(btl::Talk_0_t, m_pLoader, 0);
OFFSET_ASSERT(btl::Talk_0_t, unk8, 8);
OFFSET_ASSERT(btl::Talk_0_t, m_pRefNode, 24);
OFFSET_ASSERT(btl::Talk_0_t, m_pEffectNode, 32);
OFFSET_ASSERT(btl::Talk_0_t, unk28, 40);
OFFSET_ASSERT(btl::Talk_0_t, m_pEffectListHead, 272);
OFFSET_ASSERT(btl::Talk_0_t, unk118, 280);
OFFSET_ASSERT(btl::Talk_0_t, m_pEffectList, 304);
OFFSET_ASSERT(btl::Talk_0_t, unk138, 312);
OFFSET_ASSERT(btl::Talk_0_t, m_pEffectListTail, 336);
OFFSET_ASSERT(btl::Talk_0_t, unk158, 344);
OFFSET_ASSERT(btl::Talk_0_t, m_pfnCallback, 528);
OFFSET_ASSERT(btl::Talk_0_t, m_pCallbackData, 536);
OFFSET_ASSERT(btl::Talk_0_t, unk220, 544);
OFFSET_ASSERT(btl::Talk_0_t, m_EncountId, 636);
OFFSET_ASSERT(btl::Talk_0_t, unk280, 640);
OFFSET_ASSERT(btl::Talk_0_t, m_pRefBase, 816);
OFFSET_ASSERT(btl::Talk_0_t, m_pGui, 824);
OFFSET_ASSERT(btl::Talk_0_t, unk340, 832);
OFFSET_ASSERT(btl::Talk_0_t, m_ItemCounter, 896);
OFFSET_ASSERT(btl::Talk_0_t, unk390, 912);
OFFSET_ASSERT(btl::Talk_0_t, m_pListNode, 2568);

namespace btl { 
/// Size 0x30.
struct Talk_0_t_130_t
{
    u8 unk0[32]; ///< 0x0
    btl::Talk_0_t_130_t_20_t *unk20; ///< 0x20
    btl::Talk_0_t_130_t_28_t *unk28; ///< 0x28
};
}
SIZE_ASSERT(btl::Talk_0_t_130_t, 48);
OFFSET_ASSERT(btl::Talk_0_t_130_t, unk0, 0);
OFFSET_ASSERT(btl::Talk_0_t_130_t, unk20, 32);
OFFSET_ASSERT(btl::Talk_0_t_130_t, unk28, 40);

namespace btl { 
/// Size 0x10.
struct Talk_0_t_130_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::Talk_0_t_130_t_20_t, 16);
OFFSET_ASSERT(btl::Talk_0_t_130_t_20_t, unk0, 0);
OFFSET_ASSERT(btl::Talk_0_t_130_t_20_t, unk8, 8);

namespace btl { 
/// Size 0x8.
struct Talk_0_t_130_t_28_t
{
    btl::Talk_0_t_130_t_28_t_0_t *unk0; ///< 0x0
};
}
SIZE_ASSERT(btl::Talk_0_t_130_t_28_t, 8);
OFFSET_ASSERT(btl::Talk_0_t_130_t_28_t, unk0, 0);

namespace btl { 
/// Size 0x68.
struct Talk_0_t_130_t_28_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[80]; ///< 0x10
    s64 unk60; ///< 0x60
};
}
SIZE_ASSERT(btl::Talk_0_t_130_t_28_t_0_t, 104);
OFFSET_ASSERT(btl::Talk_0_t_130_t_28_t_0_t, unk0, 0);
OFFSET_ASSERT(btl::Talk_0_t_130_t_28_t_0_t, unk8, 8);
OFFSET_ASSERT(btl::Talk_0_t_130_t_28_t_0_t, unk10, 16);
OFFSET_ASSERT(btl::Talk_0_t_130_t_28_t_0_t, unk60, 96);

namespace btl { 
/// Size 0x28.
struct Talk_0_t_210_t
{
    u8 unk0[32]; ///< 0x0
    btl::Talk_0_t_210_t_20_t *unk20; ///< 0x20
};
}
SIZE_ASSERT(btl::Talk_0_t_210_t, 40);
OFFSET_ASSERT(btl::Talk_0_t_210_t, unk0, 0);
OFFSET_ASSERT(btl::Talk_0_t_210_t, unk20, 32);

namespace btl { 
/// Size 0x10.
struct Talk_0_t_210_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::Talk_0_t_210_t_20_t, 16);
OFFSET_ASSERT(btl::Talk_0_t_210_t_20_t, unk0, 0);
OFFSET_ASSERT(btl::Talk_0_t_210_t_20_t, unk8, 8);

namespace btl { 
/// Size 0x10.
struct Talk_0_t_A08_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pRef; ///< 0x8
};
}
SIZE_ASSERT(btl::Talk_0_t_A08_t, 16);
OFFSET_ASSERT(btl::Talk_0_t_A08_t, unk0, 0);
OFFSET_ASSERT(btl::Talk_0_t_A08_t, m_pRef, 8);

namespace btl { 
/// Size 0x28.
struct Talk_158_t
{
    u8 unk0[32]; ///< 0x0
    btl::Talk_158_t_20_t *unk20; ///< 0x20
};
}
SIZE_ASSERT(btl::Talk_158_t, 40);
OFFSET_ASSERT(btl::Talk_158_t, unk0, 0);
OFFSET_ASSERT(btl::Talk_158_t, unk20, 32);

namespace btl { 
/// Size 0x10.
struct Talk_158_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::Talk_158_t_20_t, 16);
OFFSET_ASSERT(btl::Talk_158_t_20_t, unk0, 0);
OFFSET_ASSERT(btl::Talk_158_t_20_t, unk8, 8);

namespace btl { 
/// Size 0x10.
struct Talk_18_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_Value; ///< 0x8
};
}
SIZE_ASSERT(btl::Talk_18_t, 16);
OFFSET_ASSERT(btl::Talk_18_t, unk0, 0);
OFFSET_ASSERT(btl::Talk_18_t, m_Value, 8);

namespace btl { 
/// Size 0x60.
struct Talk_20_t
{
    s64 m_GuiVtbl; ///< 0x0
    u8 unk8[72]; ///< 0x8
    btl::Talk_20_t_50_t *m_pRefNode; ///< 0x50
    btl::Talk_20_t_58_t *m_pTargetNode; ///< 0x58
};
}
SIZE_ASSERT(btl::Talk_20_t, 96);
OFFSET_ASSERT(btl::Talk_20_t, m_GuiVtbl, 0);
OFFSET_ASSERT(btl::Talk_20_t, unk8, 8);
OFFSET_ASSERT(btl::Talk_20_t, m_pRefNode, 80);
OFFSET_ASSERT(btl::Talk_20_t, m_pTargetNode, 88);

namespace btl { 
/// Size 0x10.
struct Talk_20_t_50_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::Talk_20_t_50_t, 16);
OFFSET_ASSERT(btl::Talk_20_t_50_t, unk0, 0);
OFFSET_ASSERT(btl::Talk_20_t_50_t, unk8, 8);

namespace btl { 
/// Size 0x48.
struct Talk_20_t_58_t
{
    s64 m_TargetVtbl; ///< 0x0
    s32 field_8; ///< 0x8
    u8 unkc[52]; ///< 0xC
    btl::Talk_20_t_58_t_40_t *m_pEffectNode; ///< 0x40
};
}
SIZE_ASSERT(btl::Talk_20_t_58_t, 72);
OFFSET_ASSERT(btl::Talk_20_t_58_t, m_TargetVtbl, 0);
OFFSET_ASSERT(btl::Talk_20_t_58_t, field_8, 8);
OFFSET_ASSERT(btl::Talk_20_t_58_t, unkc, 12);
OFFSET_ASSERT(btl::Talk_20_t_58_t, m_pEffectNode, 64);

namespace btl { 
/// Size 0x30.
struct Talk_20_t_58_t_40_t
{
    u8 unk0[32]; ///< 0x0
    btl::Talk_20_t_58_t_40_t_20_t *unk20; ///< 0x20
    btl::Talk_20_t_58_t_40_t_28_t *unk28; ///< 0x28
};
}
SIZE_ASSERT(btl::Talk_20_t_58_t_40_t, 48);
OFFSET_ASSERT(btl::Talk_20_t_58_t_40_t, unk0, 0);
OFFSET_ASSERT(btl::Talk_20_t_58_t_40_t, unk20, 32);
OFFSET_ASSERT(btl::Talk_20_t_58_t_40_t, unk28, 40);

namespace btl { 
/// Size 0x10.
struct Talk_20_t_58_t_40_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::Talk_20_t_58_t_40_t_20_t, 16);
OFFSET_ASSERT(btl::Talk_20_t_58_t_40_t_20_t, unk0, 0);
OFFSET_ASSERT(btl::Talk_20_t_58_t_40_t_20_t, unk8, 8);

namespace btl { 
/// Size 0x38.
struct Talk_20_t_58_t_40_t_28_t
{
    u8 unk0[40]; ///< 0x0
    btl::Talk_20_t_58_t_40_t_28_t_28_t *unk28; ///< 0x28
    btl::Talk_20_t_58_t_40_t_28_t_30_t *unk30; ///< 0x30
};
}
SIZE_ASSERT(btl::Talk_20_t_58_t_40_t_28_t, 56);
OFFSET_ASSERT(btl::Talk_20_t_58_t_40_t_28_t, unk0, 0);
OFFSET_ASSERT(btl::Talk_20_t_58_t_40_t_28_t, unk28, 40);
OFFSET_ASSERT(btl::Talk_20_t_58_t_40_t_28_t, unk30, 48);

namespace btl { 
/// Size 0x10.
struct Talk_20_t_58_t_40_t_28_t_28_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::Talk_20_t_58_t_40_t_28_t_28_t, 16);
OFFSET_ASSERT(btl::Talk_20_t_58_t_40_t_28_t_28_t, unk0, 0);
OFFSET_ASSERT(btl::Talk_20_t_58_t_40_t_28_t_28_t, unk8, 8);

namespace btl { 
/// Size 0x10.
struct Talk_20_t_58_t_40_t_28_t_30_t
{
    u8 unk0[8]; ///< 0x0
    btl::Talk_20_t_58_t_40_t_28_t_30_t_8_t *unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::Talk_20_t_58_t_40_t_28_t_30_t, 16);
OFFSET_ASSERT(btl::Talk_20_t_58_t_40_t_28_t_30_t, unk0, 0);
OFFSET_ASSERT(btl::Talk_20_t_58_t_40_t_28_t_30_t, unk8, 8);

namespace btl { 
/// Size 0xC.
struct Talk_20_t_58_t_40_t_28_t_30_t_8_t
{
    u8 unk0[8]; ///< 0x0
    s32 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::Talk_20_t_58_t_40_t_28_t_30_t_8_t, 12);
OFFSET_ASSERT(btl::Talk_20_t_58_t_40_t_28_t_30_t_8_t, unk0, 0);
OFFSET_ASSERT(btl::Talk_20_t_58_t_40_t_28_t_30_t_8_t, unk8, 8);

namespace btl { 
/// Size 0x10.
struct Talk_270_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pSlotData; ///< 0x8
};
}
SIZE_ASSERT(btl::Talk_270_t, 16);
OFFSET_ASSERT(btl::Talk_270_t, unk0, 0);
OFFSET_ASSERT(btl::Talk_270_t, m_pSlotData, 8);

namespace btl { 
/// Size 0x20.
struct Talk_2B0_t
{
    void *m_pMsgTable; ///< 0x0
    u8 unk8[12]; ///< 0x8
    s32 m_Id; ///< 0x14
    s64 m_pPakFile; ///< 0x18
};
}
SIZE_ASSERT(btl::Talk_2B0_t, 32);
OFFSET_ASSERT(btl::Talk_2B0_t, m_pMsgTable, 0);
OFFSET_ASSERT(btl::Talk_2B0_t, unk8, 8);
OFFSET_ASSERT(btl::Talk_2B0_t, m_Id, 20);
OFFSET_ASSERT(btl::Talk_2B0_t, m_pPakFile, 24);

/// Size 0x18.
typedef struct btlTalkAnimWork_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAnim; ///< 0x10
} btlTalkAnimWork;
SIZE_ASSERT(btlTalkAnimWork, 24);
OFFSET_ASSERT(btlTalkAnimWork, unk0, 0);
OFFSET_ASSERT(btlTalkAnimWork, pAnim, 16);

/// Size 0x2A1.
typedef struct btlTalkDouble_tag
{
    u8 unk0[672]; ///< 0x0
    u8 bDouble; ///< 0x2A0
} btlTalkDouble;
SIZE_ASSERT(btlTalkDouble, 673);
OFFSET_ASSERT(btlTalkDouble, unk0, 0);
OFFSET_ASSERT(btlTalkDouble, bDouble, 672);

/// Size 0x48.
typedef struct btlTalkEffectArgBlock_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[56]; ///< 0x8
    s64 pAction; ///< 0x40
} btlTalkEffectArgBlock;
SIZE_ASSERT(btlTalkEffectArgBlock, 72);
OFFSET_ASSERT(btlTalkEffectArgBlock, pVtbl, 0);
OFFSET_ASSERT(btlTalkEffectArgBlock, unk8, 8);
OFFSET_ASSERT(btlTalkEffectArgBlock, pAction, 64);

/// Size 0x10.
typedef struct btlTalkEffectArgLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlTalkEffectArgLink;
SIZE_ASSERT(btlTalkEffectArgLink, 16);
OFFSET_ASSERT(btlTalkEffectArgLink, unk0, 0);
OFFSET_ASSERT(btlTalkEffectArgLink, unk8, 8);

/// Size 0x58.
typedef struct btlTalkEffectArgOuter_tag
{
    btlTalkEffectArgBlock *pArgBlock; ///< 0x0
    u8 unk8[72]; ///< 0x8
    btlTalkEffectArgLink *pNode; ///< 0x50
} btlTalkEffectArgOuter;
SIZE_ASSERT(btlTalkEffectArgOuter, 88);
OFFSET_ASSERT(btlTalkEffectArgOuter, pArgBlock, 0);
OFFSET_ASSERT(btlTalkEffectArgOuter, unk8, 8);
OFFSET_ASSERT(btlTalkEffectArgOuter, pNode, 80);

/// Size 0x10.
typedef struct btlTalkEffectLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlTalkEffectLink;
SIZE_ASSERT(btlTalkEffectLink, 16);
OFFSET_ASSERT(btlTalkEffectLink, unk0, 0);
OFFSET_ASSERT(btlTalkEffectLink, pPrev, 8);

/// Size 0x30.
typedef struct btlTalkEffectListNode_tag
{
    btlTalkEffectListNode *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pLinkTail; ///< 0x20
    s64 pEffect; ///< 0x28
} btlTalkEffectListNode;
SIZE_ASSERT(btlTalkEffectListNode, 48);
OFFSET_ASSERT(btlTalkEffectListNode, pNext, 0);
OFFSET_ASSERT(btlTalkEffectListNode, unk8, 8);
OFFSET_ASSERT(btlTalkEffectListNode, pLinkTail, 32);
OFFSET_ASSERT(btlTalkEffectListNode, pEffect, 40);

/// Size 0x50.
typedef struct btlTalkEffectNode_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[56]; ///< 0x8
    s64 pRefNode; ///< 0x40
    s64 pGui; ///< 0x48
} btlTalkEffectNode;
SIZE_ASSERT(btlTalkEffectNode, 80);
OFFSET_ASSERT(btlTalkEffectNode, pVtbl, 0);
OFFSET_ASSERT(btlTalkEffectNode, unk8, 8);
OFFSET_ASSERT(btlTalkEffectNode, pRefNode, 64);
OFFSET_ASSERT(btlTalkEffectNode, pGui, 72);

/// Size 0xA18.
typedef struct btlTalkEffectTable_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pListHead; ///< 0x130
    u8 unk138[324]; ///< 0x138
    s32 count; ///< 0x27C
    u8 unk280[1928]; ///< 0x280
    s64 pSmartBase; ///< 0xA08
    s64 pSmartRef; ///< 0xA10
} btlTalkEffectTable;
SIZE_ASSERT(btlTalkEffectTable, 2584);
OFFSET_ASSERT(btlTalkEffectTable, unk0, 0);
OFFSET_ASSERT(btlTalkEffectTable, pListHead, 304);
OFFSET_ASSERT(btlTalkEffectTable, unk138, 312);
OFFSET_ASSERT(btlTalkEffectTable, count, 636);
OFFSET_ASSERT(btlTalkEffectTable, unk280, 640);
OFFSET_ASSERT(btlTalkEffectTable, pSmartBase, 2568);
OFFSET_ASSERT(btlTalkEffectTable, pSmartRef, 2576);

/// Size 0xA10.
typedef struct btlTalkEffectWorkInner_tag
{
    btlTalkLinkNode *pNode; ///< 0x0
    u8 unk8[16]; ///< 0x8
    btlTalkEffectWorkLink *pLink; ///< 0x18
    s64 pLinkNode; ///< 0x20
    u8 unk28[2528]; ///< 0x28
    btlTalkEffectWorkList *pList; ///< 0xA08
} btlTalkEffectWorkInner;
SIZE_ASSERT(btlTalkEffectWorkInner, 2576);
OFFSET_ASSERT(btlTalkEffectWorkInner, pNode, 0);
OFFSET_ASSERT(btlTalkEffectWorkInner, unk8, 8);
OFFSET_ASSERT(btlTalkEffectWorkInner, pLink, 24);
OFFSET_ASSERT(btlTalkEffectWorkInner, pLinkNode, 32);
OFFSET_ASSERT(btlTalkEffectWorkInner, unk28, 40);
OFFSET_ASSERT(btlTalkEffectWorkInner, pList, 2568);

/// Size 0x10.
typedef struct btlTalkEffectWorkLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlTalkEffectWorkLink;
SIZE_ASSERT(btlTalkEffectWorkLink, 16);
OFFSET_ASSERT(btlTalkEffectWorkLink, unk0, 0);
OFFSET_ASSERT(btlTalkEffectWorkLink, unk8, 8);

/// Size 0x10.
typedef struct btlTalkEffectWorkList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlTalkEffectWorkList;
SIZE_ASSERT(btlTalkEffectWorkList, 16);
OFFSET_ASSERT(btlTalkEffectWorkList, unk0, 0);
OFFSET_ASSERT(btlTalkEffectWorkList, unk8, 8);

/// Size 0x18.
typedef struct btlTalkEffectWorkRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pFetch; ///< 0x10
} btlTalkEffectWorkRef;
SIZE_ASSERT(btlTalkEffectWorkRef, 24);
OFFSET_ASSERT(btlTalkEffectWorkRef, unk0, 0);
OFFSET_ASSERT(btlTalkEffectWorkRef, pFetch, 16);

/// Size 0x1D8.
typedef struct btlTalkEffectWork_tag
{
    btlTalkEffectWorkInner *pInner; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlTalkEffectArgOuter *pArgOuter; ///< 0x20
    u8 unk28[32]; ///< 0x28
    s64 pAction; ///< 0x48
    s64 pRef; ///< 0x50
    s64 pRefTail; ///< 0x58
    s64 pRefHead; ///< 0x60
    u8 unk68[232]; ///< 0x68
    btlTalkEffectWorkRef *pEffectRef; ///< 0x150
    s64 pRefChain; ///< 0x158
    s64 pEffectData; ///< 0x160
    s32 refCount; ///< 0x168
    u8 unk16c[104]; ///< 0x16C
    u8 active; ///< 0x1D4
    u8 pad_1d5[3]; ///< 0x1D5
} btlTalkEffectWork;
SIZE_ASSERT(btlTalkEffectWork, 472);
OFFSET_ASSERT(btlTalkEffectWork, pInner, 0);
OFFSET_ASSERT(btlTalkEffectWork, unk8, 8);
OFFSET_ASSERT(btlTalkEffectWork, pArgOuter, 32);
OFFSET_ASSERT(btlTalkEffectWork, unk28, 40);
OFFSET_ASSERT(btlTalkEffectWork, pAction, 72);
OFFSET_ASSERT(btlTalkEffectWork, pRef, 80);
OFFSET_ASSERT(btlTalkEffectWork, pRefTail, 88);
OFFSET_ASSERT(btlTalkEffectWork, pRefHead, 96);
OFFSET_ASSERT(btlTalkEffectWork, unk68, 104);
OFFSET_ASSERT(btlTalkEffectWork, pEffectRef, 336);
OFFSET_ASSERT(btlTalkEffectWork, pRefChain, 344);
OFFSET_ASSERT(btlTalkEffectWork, pEffectData, 352);
OFFSET_ASSERT(btlTalkEffectWork, refCount, 360);
OFFSET_ASSERT(btlTalkEffectWork, unk16c, 364);
OFFSET_ASSERT(btlTalkEffectWork, active, 468);

/// Size 0x2B8.
typedef struct btlTalkEntryList_tag
{
    u8 unk0[688]; ///< 0x0
    s64 pEntryHead; ///< 0x2B0
} btlTalkEntryList;
SIZE_ASSERT(btlTalkEntryList, 696);
OFFSET_ASSERT(btlTalkEntryList, unk0, 0);
OFFSET_ASSERT(btlTalkEntryList, pEntryHead, 688);

/// Size 0x18.
typedef struct btlTalkFileRecord_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} btlTalkFileRecord;
SIZE_ASSERT(btlTalkFileRecord, 24);
OFFSET_ASSERT(btlTalkFileRecord, unk0, 0);
OFFSET_ASSERT(btlTalkFileRecord, unk8, 8);
OFFSET_ASSERT(btlTalkFileRecord, unk10, 16);

/// Size 0x20.
typedef struct btlTalkFindQuery_tag
{
    s64 pVtbl; ///< 0x0
    s64 pList; ///< 0x8
    btlTalkRefNode *pRefNode; ///< 0x10
    btlTalkSearchObj *pSearch; ///< 0x18
} btlTalkFindQuery;
SIZE_ASSERT(btlTalkFindQuery, 32);
OFFSET_ASSERT(btlTalkFindQuery, pVtbl, 0);
OFFSET_ASSERT(btlTalkFindQuery, pList, 8);
OFFSET_ASSERT(btlTalkFindQuery, pRefNode, 16);
OFFSET_ASSERT(btlTalkFindQuery, pSearch, 24);

/// Size 0x2C9.
typedef struct btlTalkHasItemQuery_tag
{
    u8 unk0[712]; ///< 0x0
    u8 bHasItem; ///< 0x2C8
} btlTalkHasItemQuery;
SIZE_ASSERT(btlTalkHasItemQuery, 713);
OFFSET_ASSERT(btlTalkHasItemQuery, unk0, 0);
OFFSET_ASSERT(btlTalkHasItemQuery, bHasItem, 712);

/// Size 0x2CA.
typedef struct btlTalkHasItemRareQuery_tag
{
    u8 unk0[713]; ///< 0x0
    u8 bHasItemRare; ///< 0x2C9
} btlTalkHasItemRareQuery;
SIZE_ASSERT(btlTalkHasItemRareQuery, 714);
OFFSET_ASSERT(btlTalkHasItemRareQuery, unk0, 0);
OFFSET_ASSERT(btlTalkHasItemRareQuery, bHasItemRare, 713);

/// Size 0x18.
typedef struct btlTalkHoumaRecord_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} btlTalkHoumaRecord;
SIZE_ASSERT(btlTalkHoumaRecord, 24);
OFFSET_ASSERT(btlTalkHoumaRecord, unk0, 0);
OFFSET_ASSERT(btlTalkHoumaRecord, unk8, 8);
OFFSET_ASSERT(btlTalkHoumaRecord, unk10, 16);

/// Size 0x2D0.
typedef struct btlTalkItemQuery_tag
{
    u8 unk0[716]; ///< 0x0
    s32 itemId; ///< 0x2CC
} btlTalkItemQuery;
SIZE_ASSERT(btlTalkItemQuery, 720);
OFFSET_ASSERT(btlTalkItemQuery, unk0, 0);
OFFSET_ASSERT(btlTalkItemQuery, itemId, 716);

/// Size 0x2D4.
typedef struct btlTalkItemRareQuery_tag
{
    u8 unk0[720]; ///< 0x0
    s32 itemRareId; ///< 0x2D0
} btlTalkItemRareQuery;
SIZE_ASSERT(btlTalkItemRareQuery, 724);
OFFSET_ASSERT(btlTalkItemRareQuery, unk0, 0);
OFFSET_ASSERT(btlTalkItemRareQuery, itemRareId, 720);

/// Size 0x2D4.
typedef struct btlTalkItemRareSlot_tag
{
    u8 unk0[713]; ///< 0x0
    u8 bHasItemRare; ///< 0x2C9
    u8 unk2ca[6]; ///< 0x2CA
    s32 itemRareId; ///< 0x2D0
} btlTalkItemRareSlot;
SIZE_ASSERT(btlTalkItemRareSlot, 724);
OFFSET_ASSERT(btlTalkItemRareSlot, unk0, 0);
OFFSET_ASSERT(btlTalkItemRareSlot, bHasItemRare, 713);
OFFSET_ASSERT(btlTalkItemRareSlot, unk2ca, 714);
OFFSET_ASSERT(btlTalkItemRareSlot, itemRareId, 720);

/// Size 0x2D0.
typedef struct btlTalkItemSlot_tag
{
    u8 unk0[712]; ///< 0x0
    u8 bHasItem; ///< 0x2C8
    u8 unk2c9[3]; ///< 0x2C9
    s32 itemId; ///< 0x2CC
} btlTalkItemSlot;
SIZE_ASSERT(btlTalkItemSlot, 720);
OFFSET_ASSERT(btlTalkItemSlot, unk0, 0);
OFFSET_ASSERT(btlTalkItemSlot, bHasItem, 712);
OFFSET_ASSERT(btlTalkItemSlot, unk2c9, 713);
OFFSET_ASSERT(btlTalkItemSlot, itemId, 716);

/// Size 0x18.
typedef struct btlTalkLinkNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlTalkLinkNode;
SIZE_ASSERT(btlTalkLinkNode, 24);
OFFSET_ASSERT(btlTalkLinkNode, unk0, 0);
OFFSET_ASSERT(btlTalkLinkNode, pNext, 16);

/// Size 0x10.
typedef struct btlTalkListLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlTalkListLink;
SIZE_ASSERT(btlTalkListLink, 16);
OFFSET_ASSERT(btlTalkListLink, unk0, 0);
OFFSET_ASSERT(btlTalkListLink, pPrev, 8);

/// Size 0x20.
typedef struct btlTalkListVtbl_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pfnDeleteNode; ///< 0x18
} btlTalkListVtbl;
SIZE_ASSERT(btlTalkListVtbl, 32);
OFFSET_ASSERT(btlTalkListVtbl, unk0, 0);
OFFSET_ASSERT(btlTalkListVtbl, pfnDeleteNode, 24);

/// Size 0x20.
typedef struct btlTalkList_tag
{
    btlTalkListVtbl *pVtblData; ///< 0x0
    s64 pFirst; ///< 0x8
    s64 count; ///< 0x10
    s32 unk18; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
} btlTalkList;
SIZE_ASSERT(btlTalkList, 32);
OFFSET_ASSERT(btlTalkList, pVtblData, 0);
OFFSET_ASSERT(btlTalkList, pFirst, 8);
OFFSET_ASSERT(btlTalkList, count, 16);
OFFSET_ASSERT(btlTalkList, unk18, 24);

/// Size 0x28.
typedef struct btlTalkLocalTask_tag
{
    u8 unk0[16]; ///< 0x0
    s16 state; ///< 0x10
    u8 unk12[18]; ///< 0x12
    s32 result; ///< 0x24
} btlTalkLocalTask;
SIZE_ASSERT(btlTalkLocalTask, 40);
OFFSET_ASSERT(btlTalkLocalTask, unk0, 0);
OFFSET_ASSERT(btlTalkLocalTask, state, 16);
OFFSET_ASSERT(btlTalkLocalTask, unk12, 18);
OFFSET_ASSERT(btlTalkLocalTask, result, 36);

/// Size 0x20C.
typedef struct btlTalkMatchTimerReset_tag
{
    u8 unk0[520]; ///< 0x0
    s32 matchTimer; ///< 0x208
} btlTalkMatchTimerReset;
SIZE_ASSERT(btlTalkMatchTimerReset, 524);
OFFSET_ASSERT(btlTalkMatchTimerReset, unk0, 0);
OFFSET_ASSERT(btlTalkMatchTimerReset, matchTimer, 520);

/// Size 0x20C.
typedef struct btlTalkMatchTimer_tag
{
    u8 unk0[520]; ///< 0x0
    f32 matchTimer; ///< 0x208
} btlTalkMatchTimer;
SIZE_ASSERT(btlTalkMatchTimer, 524);
OFFSET_ASSERT(btlTalkMatchTimer, unk0, 0);
OFFSET_ASSERT(btlTalkMatchTimer, matchTimer, 520);

/// Size 0x2A0.
typedef struct btlTalkMessageParam_tag
{
    u8 unk0[664]; ///< 0x0
    s32 messageParam; ///< 0x298
    s32 messageParamEn; ///< 0x29C
} btlTalkMessageParam;
SIZE_ASSERT(btlTalkMessageParam, 672);
OFFSET_ASSERT(btlTalkMessageParam, unk0, 0);
OFFSET_ASSERT(btlTalkMessageParam, messageParam, 664);
OFFSET_ASSERT(btlTalkMessageParam, messageParamEn, 668);

/// Size 0x10.
typedef struct btlTalkMsgRefNode_tag
{
    s64 pVtbl; ///< 0x0
    s64 pPrev; ///< 0x8
} btlTalkMsgRefNode;
SIZE_ASSERT(btlTalkMsgRefNode, 16);
OFFSET_ASSERT(btlTalkMsgRefNode, pVtbl, 0);
OFFSET_ASSERT(btlTalkMsgRefNode, pPrev, 8);

/// Size 0x20.
typedef struct btlTalkPackage_tag
{
    u8 pVtbl[16]; ///< 0x0
    s64 pTalkNode; ///< 0x10
    s64 pTalkNext; ///< 0x18
} btlTalkPackage;
SIZE_ASSERT(btlTalkPackage, 32);
OFFSET_ASSERT(btlTalkPackage, pVtbl, 0);
OFFSET_ASSERT(btlTalkPackage, pTalkNode, 16);
OFFSET_ASSERT(btlTalkPackage, pTalkNext, 24);

/// Size 0x10.
typedef struct btlTalkPlaceEffectLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlTalkPlaceEffectLink;
SIZE_ASSERT(btlTalkPlaceEffectLink, 16);
OFFSET_ASSERT(btlTalkPlaceEffectLink, unk0, 0);
OFFSET_ASSERT(btlTalkPlaceEffectLink, pPrev, 8);

/// Size 0x20.
typedef struct btlTalkPlaceEffectNode_tag
{
    s64 pVtbl; ///< 0x0
    s64 pList; ///< 0x8
    btlTalkMsgRefNode *pRefNode; ///< 0x10
    btlTalkPlaceEffectRequest *pObj; ///< 0x18
} btlTalkPlaceEffectNode;
SIZE_ASSERT(btlTalkPlaceEffectNode, 32);
OFFSET_ASSERT(btlTalkPlaceEffectNode, pVtbl, 0);
OFFSET_ASSERT(btlTalkPlaceEffectNode, pList, 8);
OFFSET_ASSERT(btlTalkPlaceEffectNode, pRefNode, 16);
OFFSET_ASSERT(btlTalkPlaceEffectNode, pObj, 24);

/// Size 0x30.
class btlTalkPlaceEffectRequest
{
public:
    u8 unk8[32]; ///< 0x8
    btlTalkPlaceEffectLink *pNode; ///< 0x28

    virtual ~btlTalkPlaceEffectRequest();
};
SIZE_ASSERT(btlTalkPlaceEffectRequest, 48);
OFFSET_ASSERT(btlTalkPlaceEffectRequest, unk8, 8);
OFFSET_ASSERT(btlTalkPlaceEffectRequest, pNode, 40);

/// Size 0xE8.
typedef struct btlTalkRefList_tag
{
    u8 unk0[104]; ///< 0x0
    btlTalkEffectListNode *pEffectNode; ///< 0x68
    u8 unk70[104]; ///< 0x70
    s64 pHead; ///< 0xD8
    s64 pTail; ///< 0xE0
} btlTalkRefList;
SIZE_ASSERT(btlTalkRefList, 232);
OFFSET_ASSERT(btlTalkRefList, unk0, 0);
OFFSET_ASSERT(btlTalkRefList, pEffectNode, 104);
OFFSET_ASSERT(btlTalkRefList, unk70, 112);
OFFSET_ASSERT(btlTalkRefList, pHead, 216);
OFFSET_ASSERT(btlTalkRefList, pTail, 224);

/// Size 0x10.
typedef struct btlTalkRefNode_tag
{
    u8 pObj[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlTalkRefNode;
SIZE_ASSERT(btlTalkRefNode, 16);
OFFSET_ASSERT(btlTalkRefNode, pObj, 0);
OFFSET_ASSERT(btlTalkRefNode, pPrev, 8);

/// Size 0x288.
typedef struct btlTalkResetEffectWork_tag
{
    u8 unk0[624]; ///< 0x0
    btlTalkEffectLink *pEffectLinks; ///< 0x270
    s64 pEffect; ///< 0x278
    u8 bEffectActive; ///< 0x280
    u8 pad_281[7]; ///< 0x281
} btlTalkResetEffectWork;
SIZE_ASSERT(btlTalkResetEffectWork, 648);
OFFSET_ASSERT(btlTalkResetEffectWork, unk0, 0);
OFFSET_ASSERT(btlTalkResetEffectWork, pEffectLinks, 624);
OFFSET_ASSERT(btlTalkResetEffectWork, pEffect, 632);
OFFSET_ASSERT(btlTalkResetEffectWork, bEffectActive, 640);

/// Size 0x18.
typedef struct btlTalkScriptRecord_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} btlTalkScriptRecord;
SIZE_ASSERT(btlTalkScriptRecord, 24);
OFFSET_ASSERT(btlTalkScriptRecord, unk0, 0);
OFFSET_ASSERT(btlTalkScriptRecord, unk8, 8);
OFFSET_ASSERT(btlTalkScriptRecord, unk10, 16);

/// Size 0x1E4.
typedef struct btlTalkScriptResult_tag
{
    u8 unk0[480]; ///< 0x0
    s32 scriptResult; ///< 0x1E0
} btlTalkScriptResult;
SIZE_ASSERT(btlTalkScriptResult, 484);
OFFSET_ASSERT(btlTalkScriptResult, unk0, 0);
OFFSET_ASSERT(btlTalkScriptResult, scriptResult, 480);

/// Size 0x30.
class btlTalkSearchObj_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlTalkListLink *pNode; ///< 0x28

    virtual ~btlTalkSearchObj_tag();
};
SIZE_ASSERT(btlTalkSearchObj, 48);
OFFSET_ASSERT(btlTalkSearchObj, unk8, 8);
OFFSET_ASSERT(btlTalkSearchObj, pNode, 40);

/// Size 0x10.
typedef struct btlTalkSmartNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlTalkSmartNode;
SIZE_ASSERT(btlTalkSmartNode, 16);
OFFSET_ASSERT(btlTalkSmartNode, unk0, 0);
OFFSET_ASSERT(btlTalkSmartNode, pPrev, 8);

/// Size 0x20.
typedef struct btlTalkSmartRef_tag
{
    s64 pVtbl; ///< 0x0
    s64 pList; ///< 0x8
    btlTalkSmartNode *pNode; ///< 0x10
    s64 pObj; ///< 0x18
} btlTalkSmartRef;
SIZE_ASSERT(btlTalkSmartRef, 32);
OFFSET_ASSERT(btlTalkSmartRef, pVtbl, 0);
OFFSET_ASSERT(btlTalkSmartRef, pList, 8);
OFFSET_ASSERT(btlTalkSmartRef, pNode, 16);
OFFSET_ASSERT(btlTalkSmartRef, pObj, 24);

/// Size 0x50.
typedef struct btlTalkStateRef_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pState; ///< 0x48
} btlTalkStateRef;
SIZE_ASSERT(btlTalkStateRef, 80);
OFFSET_ASSERT(btlTalkStateRef, unk0, 0);
OFFSET_ASSERT(btlTalkStateRef, pState, 72);

/// Size 0xA3.
typedef struct btlTalkTalkFlagView_tag
{
    u8 unk0[162]; ///< 0x0
    u8 enemyTalk; ///< 0xA2
} btlTalkTalkFlagView;
SIZE_ASSERT(btlTalkTalkFlagView, 163);
OFFSET_ASSERT(btlTalkTalkFlagView, unk0, 0);
OFFSET_ASSERT(btlTalkTalkFlagView, enemyTalk, 162);

/// Size 0x340.
typedef struct btlTalkTalkSub_tag
{
    u8 unk0[816]; ///< 0x0
    s64 pRefNode; ///< 0x330
    s64 pGui; ///< 0x338
} btlTalkTalkSub;
SIZE_ASSERT(btlTalkTalkSub, 832);
OFFSET_ASSERT(btlTalkTalkSub, unk0, 0);
OFFSET_ASSERT(btlTalkTalkSub, pRefNode, 816);
OFFSET_ASSERT(btlTalkTalkSub, pGui, 824);

/// Size 0x1F0.
typedef struct btlTalkTalk_tag
{
    u8 pSub[163]; ///< 0x0
    u8 inputMode; ///< 0xA3
    u8 unka4[324]; ///< 0xA4
    s32 talkFlags; ///< 0x1E8
    u8 unk1ec[4]; ///< 0x1EC
} btlTalkTalk;
SIZE_ASSERT(btlTalkTalk, 496);
OFFSET_ASSERT(btlTalkTalk, pSub, 0);
OFFSET_ASSERT(btlTalkTalk, inputMode, 163);
OFFSET_ASSERT(btlTalkTalk, unka4, 164);
OFFSET_ASSERT(btlTalkTalk, talkFlags, 488);
OFFSET_ASSERT(btlTalkTalk, unk1ec, 492);

/// Size 0x28.
typedef struct btlTalkTargetList_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pListHead; ///< 0x20
} btlTalkTargetList;
SIZE_ASSERT(btlTalkTargetList, 40);
OFFSET_ASSERT(btlTalkTargetList, unk0, 0);
OFFSET_ASSERT(btlTalkTargetList, pListHead, 32);

/// Size 0x1D8.
typedef struct btlTalkTargetState_tag
{
    s64 pRequest; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pSceneState; ///< 0x20
    u8 unk28[48]; ///< 0x28
    s64 pRefNode; ///< 0x58
    btlTalkTargetList targetList; ///< 0x60
    u8 unk88[332]; ///< 0x88
    u8 bHasTarget; ///< 0x1D4
    u8 unk1d5[3]; ///< 0x1D5
} btlTalkTargetState;
SIZE_ASSERT(btlTalkTargetState, 472);
OFFSET_ASSERT(btlTalkTargetState, pRequest, 0);
OFFSET_ASSERT(btlTalkTargetState, unk8, 8);
OFFSET_ASSERT(btlTalkTargetState, pSceneState, 32);
OFFSET_ASSERT(btlTalkTargetState, unk28, 40);
OFFSET_ASSERT(btlTalkTargetState, pRefNode, 88);
OFFSET_ASSERT(btlTalkTargetState, targetList, 96);
OFFSET_ASSERT(btlTalkTargetState, unk88, 136);
OFFSET_ASSERT(btlTalkTargetState, bHasTarget, 468);
OFFSET_ASSERT(btlTalkTargetState, unk1d5, 469);

/// Size 0x18.
typedef struct btlTalkTutorialRecord_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} btlTalkTutorialRecord;
SIZE_ASSERT(btlTalkTutorialRecord, 24);
OFFSET_ASSERT(btlTalkTutorialRecord, unk0, 0);
OFFSET_ASSERT(btlTalkTutorialRecord, unk8, 8);
OFFSET_ASSERT(btlTalkTutorialRecord, unk10, 16);

/// Size 0x2A0.
typedef struct btlTalkWeatherItem_tag
{
    u8 unk0[660]; ///< 0x0
    s32 weatherItemId; ///< 0x294
    u8 unk298[4]; ///< 0x298
    s32 weatherItemIdEn; ///< 0x29C
} btlTalkWeatherItem;
SIZE_ASSERT(btlTalkWeatherItem, 672);
OFFSET_ASSERT(btlTalkWeatherItem, unk0, 0);
OFFSET_ASSERT(btlTalkWeatherItem, weatherItemId, 660);
OFFSET_ASSERT(btlTalkWeatherItem, unk298, 664);
OFFSET_ASSERT(btlTalkWeatherItem, weatherItemIdEn, 668);

/// Size 0xCF0.
typedef struct btlTalk_tag
{
    btlTalkEffectTable *pEffectTable; ///< 0x0
    u8 unk8[88]; ///< 0x8
    s64 pUnitRef; ///< 0x60
    u8 unk68[60]; ///< 0x68
    u8 isActive; ///< 0xA4
    u8 unka5[11]; ///< 0xA5
    gfw::SmartPointer<> pendingEffect; ///< 0xB0
    gfw::SmartPointer<> activeEffect; ///< 0xD0
    gfw::SmartPointer<> doneEffect; ///< 0xF0
    u8 unk110[96]; ///< 0x110
    s64 pStepHead; ///< 0x170
    s64 pStepTail; ///< 0x178
    s64 pRunHead; ///< 0x180
    s64 pRunTail; ///< 0x188
    s64 pWaitHead; ///< 0x190
    s64 pQueue; ///< 0x198
    u8 unk1a0[52]; ///< 0x1A0
    u8 isRunning; ///< 0x1D4
    u8 unk1d5[163]; ///< 0x1D5
    s64 pEffect; ///< 0x278
    u8 isFading; ///< 0x280
    u8 unk281[39]; ///< 0x281
    s64 pQuery; ///< 0x2A8
    s64 pIdEntry; ///< 0x2B0
    s64 pIdList; ///< 0x2B8
    s32 numId; ///< 0x2C0
    u8 unk2c4[2596]; ///< 0x2C4
    s64 unkce8; ///< 0xCE8
} btlTalk;
SIZE_ASSERT(btlTalk, 3312);
OFFSET_ASSERT(btlTalk, pEffectTable, 0);
OFFSET_ASSERT(btlTalk, unk8, 8);
OFFSET_ASSERT(btlTalk, pUnitRef, 96);
OFFSET_ASSERT(btlTalk, unk68, 104);
OFFSET_ASSERT(btlTalk, isActive, 164);
OFFSET_ASSERT(btlTalk, unka5, 165);
OFFSET_ASSERT(btlTalk, pendingEffect, 176);
OFFSET_ASSERT(btlTalk, activeEffect, 208);
OFFSET_ASSERT(btlTalk, doneEffect, 240);
OFFSET_ASSERT(btlTalk, unk110, 272);
OFFSET_ASSERT(btlTalk, pStepHead, 368);
OFFSET_ASSERT(btlTalk, pStepTail, 376);
OFFSET_ASSERT(btlTalk, pRunHead, 384);
OFFSET_ASSERT(btlTalk, pRunTail, 392);
OFFSET_ASSERT(btlTalk, pWaitHead, 400);
OFFSET_ASSERT(btlTalk, pQueue, 408);
OFFSET_ASSERT(btlTalk, unk1a0, 416);
OFFSET_ASSERT(btlTalk, isRunning, 468);
OFFSET_ASSERT(btlTalk, unk1d5, 469);
OFFSET_ASSERT(btlTalk, pEffect, 632);
OFFSET_ASSERT(btlTalk, isFading, 640);
OFFSET_ASSERT(btlTalk, unk281, 641);
OFFSET_ASSERT(btlTalk, pQuery, 680);
OFFSET_ASSERT(btlTalk, pIdEntry, 688);
OFFSET_ASSERT(btlTalk, pIdList, 696);
OFFSET_ASSERT(btlTalk, numId, 704);
OFFSET_ASSERT(btlTalk, unk2c4, 708);
OFFSET_ASSERT(btlTalk, unkce8, 3304);

/// Size 0x3950.
typedef struct gfdTaskDrawData_tag
{
    s32 taskState; ///< 0x0
    s32 mode; ///< 0x4
    appResrcUnit *pResrcUnit; ///< 0x8
    s64 texRef; ///< 0x10
    s32 drawFlags; ///< 0x18
    s32 stateFlags; ///< 0x1C
    s16 cmdNum; ///< 0x20
    u8 unk22[2]; ///< 0x22
    s32 kind; ///< 0x24
    u32 num; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 pSrc; ///< 0x30
    s32 drawMode; ///< 0x38
    u8 unk3c[224]; ///< 0x3C
    f32 distMin; ///< 0x11C
    s32 cullMode; ///< 0x120
    f32 distMax; ///< 0x124
    f32 field_128; ///< 0x128
    s32 speed; ///< 0x12C
    s64 maskA; ///< 0x130
    s64 maskB; ///< 0x138
    s64 extra; ///< 0x140
    s16 slot; ///< 0x148
    s8 id; ///< 0x14A
    u8 unk14b[29]; ///< 0x14B
    s32 viewDist; ///< 0x168
    s32 viewDistMax; ///< 0x16C
    u8 unk170[40]; ///< 0x170
    s32 fadeDist; ///< 0x198
    s32 fadeStart; ///< 0x19C
    s32 fadeEnd; ///< 0x1A0
    s32 fadeTime; ///< 0x1A4
    u8 unk1a8[12]; ///< 0x1A8
    s32 angleStep; ///< 0x1B4
    u8 unk1b8[4]; ///< 0x1B8
    s32 angleMax; ///< 0x1BC
    u8 unk1c0[8]; ///< 0x1C0
    s32 scale; ///< 0x1C8
    u8 unk1cc[96]; ///< 0x1CC
    s32 lookHeight; ///< 0x22C
    s32 lookRatio; ///< 0x230
    s32 lookDamp; ///< 0x234
    u8 unk238[20]; ///< 0x238
    s32 ratioA; ///< 0x24C
    s32 ratioB; ///< 0x250
    s32 offsetY; ///< 0x254
    s32 offsetZ; ///< 0x258
    s32 offsetX; ///< 0x25C
    u8 unk260[156]; ///< 0x260
    f32 unk2fc; ///< 0x2FC
    u8 unk300[8]; ///< 0x300
    s32 dist; ///< 0x308
    u8 unk30c[13884]; ///< 0x30C
    gfdTaskDrawPayload *unk3948; ///< 0x3948
} gfdTaskDrawData;
SIZE_ASSERT(gfdTaskDrawData, 14672);
OFFSET_ASSERT(gfdTaskDrawData, taskState, 0);
OFFSET_ASSERT(gfdTaskDrawData, mode, 4);
OFFSET_ASSERT(gfdTaskDrawData, pResrcUnit, 8);
OFFSET_ASSERT(gfdTaskDrawData, texRef, 16);
OFFSET_ASSERT(gfdTaskDrawData, drawFlags, 24);
OFFSET_ASSERT(gfdTaskDrawData, stateFlags, 28);
OFFSET_ASSERT(gfdTaskDrawData, cmdNum, 32);
OFFSET_ASSERT(gfdTaskDrawData, unk22, 34);
OFFSET_ASSERT(gfdTaskDrawData, kind, 36);
OFFSET_ASSERT(gfdTaskDrawData, num, 40);
OFFSET_ASSERT(gfdTaskDrawData, unk2c, 44);
OFFSET_ASSERT(gfdTaskDrawData, pSrc, 48);
OFFSET_ASSERT(gfdTaskDrawData, drawMode, 56);
OFFSET_ASSERT(gfdTaskDrawData, unk3c, 60);
OFFSET_ASSERT(gfdTaskDrawData, distMin, 284);
OFFSET_ASSERT(gfdTaskDrawData, cullMode, 288);
OFFSET_ASSERT(gfdTaskDrawData, distMax, 292);
OFFSET_ASSERT(gfdTaskDrawData, field_128, 296);
OFFSET_ASSERT(gfdTaskDrawData, speed, 300);
OFFSET_ASSERT(gfdTaskDrawData, maskA, 304);
OFFSET_ASSERT(gfdTaskDrawData, maskB, 312);
OFFSET_ASSERT(gfdTaskDrawData, extra, 320);
OFFSET_ASSERT(gfdTaskDrawData, slot, 328);
OFFSET_ASSERT(gfdTaskDrawData, id, 330);
OFFSET_ASSERT(gfdTaskDrawData, unk14b, 331);
OFFSET_ASSERT(gfdTaskDrawData, viewDist, 360);
OFFSET_ASSERT(gfdTaskDrawData, viewDistMax, 364);
OFFSET_ASSERT(gfdTaskDrawData, unk170, 368);
OFFSET_ASSERT(gfdTaskDrawData, fadeDist, 408);
OFFSET_ASSERT(gfdTaskDrawData, fadeStart, 412);
OFFSET_ASSERT(gfdTaskDrawData, fadeEnd, 416);
OFFSET_ASSERT(gfdTaskDrawData, fadeTime, 420);
OFFSET_ASSERT(gfdTaskDrawData, unk1a8, 424);
OFFSET_ASSERT(gfdTaskDrawData, angleStep, 436);
OFFSET_ASSERT(gfdTaskDrawData, unk1b8, 440);
OFFSET_ASSERT(gfdTaskDrawData, angleMax, 444);
OFFSET_ASSERT(gfdTaskDrawData, unk1c0, 448);
OFFSET_ASSERT(gfdTaskDrawData, scale, 456);
OFFSET_ASSERT(gfdTaskDrawData, unk1cc, 460);
OFFSET_ASSERT(gfdTaskDrawData, lookHeight, 556);
OFFSET_ASSERT(gfdTaskDrawData, lookRatio, 560);
OFFSET_ASSERT(gfdTaskDrawData, lookDamp, 564);
OFFSET_ASSERT(gfdTaskDrawData, unk238, 568);
OFFSET_ASSERT(gfdTaskDrawData, ratioA, 588);
OFFSET_ASSERT(gfdTaskDrawData, ratioB, 592);
OFFSET_ASSERT(gfdTaskDrawData, offsetY, 596);
OFFSET_ASSERT(gfdTaskDrawData, offsetZ, 600);
OFFSET_ASSERT(gfdTaskDrawData, offsetX, 604);
OFFSET_ASSERT(gfdTaskDrawData, unk260, 608);
OFFSET_ASSERT(gfdTaskDrawData, unk2fc, 764);
OFFSET_ASSERT(gfdTaskDrawData, unk300, 768);
OFFSET_ASSERT(gfdTaskDrawData, dist, 776);
OFFSET_ASSERT(gfdTaskDrawData, unk30c, 780);
OFFSET_ASSERT(gfdTaskDrawData, unk3948, 14664);

/// Size 0x50.
typedef struct gfdTaskDrawPayload_tag
{
    u8 unk0[72]; ///< 0x0
    s64 unk48; ///< 0x48
} gfdTaskDrawPayload;
SIZE_ASSERT(gfdTaskDrawPayload, 80);
OFFSET_ASSERT(gfdTaskDrawPayload, unk0, 0);
OFFSET_ASSERT(gfdTaskDrawPayload, unk48, 72);

/// Size 0xC0.
typedef struct gfdTaskHandle_tag
{
    s32 state; ///< 0x0
    u8 unk4[48]; ///< 0x4
    s8 prio; ///< 0x34
    u8 unk35[19]; ///< 0x35
    gfdTaskDrawData *pDrawData; ///< 0x48
    u8 unk50[104]; ///< 0x50
    s64 uid; ///< 0xB8
} gfdTaskHandle;
SIZE_ASSERT(gfdTaskHandle, 192);
OFFSET_ASSERT(gfdTaskHandle, state, 0);
OFFSET_ASSERT(gfdTaskHandle, unk4, 4);
OFFSET_ASSERT(gfdTaskHandle, prio, 52);
OFFSET_ASSERT(gfdTaskHandle, unk35, 53);
OFFSET_ASSERT(gfdTaskHandle, pDrawData, 72);
OFFSET_ASSERT(gfdTaskHandle, unk50, 80);
OFFSET_ASSERT(gfdTaskHandle, uid, 184);

extern "C" {
gfdTaskHandle *btlTalkCreate(btl::Package *a0, char isEnemy);
gfdTaskHandle *btlTalkCreateEnemyTalk(btl::Package *a0, char flag);
gfdTaskHandle *btlTalkCreateSurrenderTalk(btl::Package *a0, char w1_0, btlTalkSmartRef *a2);
gfdTaskHandle *btlTalkCreateTutorialTalk(btl::Package *a0, char flag);
bool btlTalkCanStartTalk(btlTalkStateRef *pRef);
void btlTalkAdvanceTalkState(btlTalkStateRef *pRef);
bool btlTalkIsPreemptive(btlTalkStateRef *pRef);
u32 btlTalkGetPreemptFlag(btlTalkStateRef *a0);
void btlTalkResetTalkState(btl::Talk *talk);
u32 btlTalkExecTalkEntry(gfdTask *pTask, btlTalkSmartRef *pRef);
u32 btlTalkFindTalkEntry(btlTalkEntryList *pList, btlTalkFindQuery *pQuery);
void btlTalkRequestIconEffect(gfdTask *a1, s64 a2, btlTalkSmartRef *a3);
btlTalkEffectWork *btlTalkPlayIconEffect(btlTalkEffectWork *a0, s32 a1, gfw::SmartPointer<> *a2);
u32 btlTalkGetState(gfdTask *pTask);
void btlTalkSetState(gfdTask *pTask, u32 state);
u32 btlTalkGetDataId(gfdTask *pTask);
s64 btlTalkGetTalkRef(gfdTask *result, u64 *a1);
void btlTalkListClear(btlTalkList *a1);
u32 btlTalkIsEnemyTalk(btlTalkTalkFlagView *pView);
u32 btlTalkIsAutoMode(btl::Talk *a0);
__n128 btlTalkCheckEncountFlag(s64 a0, btl::Package *a1);
void btlTalkPlaceEffect(btl::Talk *a0, btl::Package *a1, btlTalkPlaceEffectNode *a2);
void btlTalkClearFormerCutscene(btl::event::CutscenePlayer *pPlayer);
void btlTalkNoYouNop(void);
s64 btlTalkUpdate(btl::Talk *a0);
void btlTalkListDestroy(btlTalkList *a1);
btlTalkLocalTask *btlTalkAllocLocalTask(void);
void btlTalkDeleteListNode(s64 a1, void *a2);
extern btlTalkFileRecord btlTalkFileTalk0302 HIDDEN;
extern btlTalkScriptRecord btlTalkFileTalk033E HIDDEN;
extern btlTalkTutorialRecord btlTalkFileTutorial HIDDEN;
extern char btlTalkFileYoungWomen[33] HIDDEN;
extern btlTalkHoumaRecord btlTalkFileHouma HIDDEN;
extern const char *btlTalkEmptyListHead HIDDEN;
extern const char *btlTalkSmartPtrVtbl HIDDEN;
extern void(*btlTalkUpdateFunc)(btl::Talk *, btl::Package *, f32) HIDDEN;
}

s64 TaskUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void TaskShutdown(gfdTask *id) HIDDEN;
