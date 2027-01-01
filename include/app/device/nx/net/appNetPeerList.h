#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10D0.
class appNetPeerList
{
public:
    s32 m_bOpened; ///< 0x8
    u8 unk4[4]; ///< 0xC
    void *m_pBuffer; ///< 0x10
    u8 m_PiaState[40]; ///< 0x18
    u8 m_bPiaReady; ///< 0x40
    u8 m_unk41[255]; ///< 0x41
    s64 m_pPeerA; ///< 0x140
    u8 m_bPeerA; ///< 0x148
    u8 m_unk149[255]; ///< 0x149
    s64 m_pPeerB; ///< 0x248
    u8 m_bPeerB; ///< 0x250
    u8 m_unk251[255]; ///< 0x251
    s64 m_pPeerC; ///< 0x350
    u8 m_bPeerC; ///< 0x358
    u8 m_unk359[255]; ///< 0x359
    s64 m_pPeerD; ///< 0x458
    u8 m_bPeerD; ///< 0x460
    u8 m_unk461[255]; ///< 0x461
    s64 m_pPeerE; ///< 0x560
    u8 m_bPeerE; ///< 0x568
    u8 m_unk569[255]; ///< 0x569
    s64 m_pPeerF; ///< 0x668
    u8 m_bPeerF; ///< 0x670
    u8 m_unk671[255]; ///< 0x671
    s64 m_pPeerG; ///< 0x770
    u8 m_bPeerG; ///< 0x778
    u8 m_unk779[255]; ///< 0x779
    s64 m_pPeerH; ///< 0x878
    u8 m_bPeerH; ///< 0x880
    u8 m_unk881[255]; ///< 0x881
    s64 m_pPeerI; ///< 0x980
    u8 m_bPeerI; ///< 0x988
    u8 m_unk989[255]; ///< 0x989
    s64 m_pPeerJ; ///< 0xA88
    u8 m_bPeerJ; ///< 0xA90
    u8 m_unka91[255]; ///< 0xA91
    s64 m_pPeerK; ///< 0xB90
    u8 m_bPeerK; ///< 0xB98
    u8 m_unkb99[255]; ///< 0xB99
    s64 m_pPeerL; ///< 0xC98
    u8 m_bPeerL; ///< 0xCA0
    u8 m_unkca1[255]; ///< 0xCA1
    s64 m_pPeerM; ///< 0xDA0
    u8 m_bPeerM; ///< 0xDA8
    u8 m_unkda9[255]; ///< 0xDA9
    s64 m_pPeerN; ///< 0xEA8
    u8 m_bPeerN; ///< 0xEB0
    u8 m_unkeb1[255]; ///< 0xEB1
    s64 m_pPeerO; ///< 0xFB0
    u8 m_bPeerO; ///< 0xFB8
    u8 m_unkfb9[255]; ///< 0xFB9
    s64 m_pPeerP; ///< 0x10B8
    u8 m_unk10c0[12]; ///< 0x10C0
    u8 m_unk10cc; ///< 0x10CC
    u8 m_unk10cd[3]; ///< 0x10CD

    virtual ~appNetPeerList();
    virtual bool IsOpen();
    virtual s32 Open();
    virtual s64 SessionUpdate();
    virtual bool IsProtocolRegistered();
    virtual bool IsEmpty();
    virtual s64 PiaDummyJoinStart(s64 a0, s32 a1, s64 a2);
    virtual bool Close();
    virtual bool IsBusy();
    virtual s64 PiaIsProtocolReady();
    virtual s64 PiaDummyJoinPoll(u32 *a0, s64 a1, void *a2, u32 *a3);
    virtual s64 SetPending();
    virtual s64 Poll();
    virtual s64 IsReady();
    virtual s64 GetRandomPeer(u64 *a0);
    virtual s64 GetStationNumber();
    virtual bool IsConnected();
    virtual void Reset();
    virtual long double PiaDebugPrintMemberIds();
};
SIZE_ASSERT(appNetPeerList, 4304);
OFFSET_ASSERT(appNetPeerList, m_bOpened, 8);
OFFSET_ASSERT(appNetPeerList, unk4, 12);
OFFSET_ASSERT(appNetPeerList, m_pBuffer, 16);
OFFSET_ASSERT(appNetPeerList, m_PiaState, 24);
OFFSET_ASSERT(appNetPeerList, m_bPiaReady, 64);
OFFSET_ASSERT(appNetPeerList, m_unk41, 65);
OFFSET_ASSERT(appNetPeerList, m_pPeerA, 320);
OFFSET_ASSERT(appNetPeerList, m_bPeerA, 328);
OFFSET_ASSERT(appNetPeerList, m_unk149, 329);
OFFSET_ASSERT(appNetPeerList, m_pPeerB, 584);
OFFSET_ASSERT(appNetPeerList, m_bPeerB, 592);
OFFSET_ASSERT(appNetPeerList, m_unk251, 593);
OFFSET_ASSERT(appNetPeerList, m_pPeerC, 848);
OFFSET_ASSERT(appNetPeerList, m_bPeerC, 856);
OFFSET_ASSERT(appNetPeerList, m_unk359, 857);
OFFSET_ASSERT(appNetPeerList, m_pPeerD, 1112);
OFFSET_ASSERT(appNetPeerList, m_bPeerD, 1120);
OFFSET_ASSERT(appNetPeerList, m_unk461, 1121);
OFFSET_ASSERT(appNetPeerList, m_pPeerE, 1376);
OFFSET_ASSERT(appNetPeerList, m_bPeerE, 1384);
OFFSET_ASSERT(appNetPeerList, m_unk569, 1385);
OFFSET_ASSERT(appNetPeerList, m_pPeerF, 1640);
OFFSET_ASSERT(appNetPeerList, m_bPeerF, 1648);
OFFSET_ASSERT(appNetPeerList, m_unk671, 1649);
OFFSET_ASSERT(appNetPeerList, m_pPeerG, 1904);
OFFSET_ASSERT(appNetPeerList, m_bPeerG, 1912);
OFFSET_ASSERT(appNetPeerList, m_unk779, 1913);
OFFSET_ASSERT(appNetPeerList, m_pPeerH, 2168);
OFFSET_ASSERT(appNetPeerList, m_bPeerH, 2176);
OFFSET_ASSERT(appNetPeerList, m_unk881, 2177);
OFFSET_ASSERT(appNetPeerList, m_pPeerI, 2432);
OFFSET_ASSERT(appNetPeerList, m_bPeerI, 2440);
OFFSET_ASSERT(appNetPeerList, m_unk989, 2441);
OFFSET_ASSERT(appNetPeerList, m_pPeerJ, 2696);
OFFSET_ASSERT(appNetPeerList, m_bPeerJ, 2704);
OFFSET_ASSERT(appNetPeerList, m_unka91, 2705);
OFFSET_ASSERT(appNetPeerList, m_pPeerK, 2960);
OFFSET_ASSERT(appNetPeerList, m_bPeerK, 2968);
OFFSET_ASSERT(appNetPeerList, m_unkb99, 2969);
OFFSET_ASSERT(appNetPeerList, m_pPeerL, 3224);
OFFSET_ASSERT(appNetPeerList, m_bPeerL, 3232);
OFFSET_ASSERT(appNetPeerList, m_unkca1, 3233);
OFFSET_ASSERT(appNetPeerList, m_pPeerM, 3488);
OFFSET_ASSERT(appNetPeerList, m_bPeerM, 3496);
OFFSET_ASSERT(appNetPeerList, m_unkda9, 3497);
OFFSET_ASSERT(appNetPeerList, m_pPeerN, 3752);
OFFSET_ASSERT(appNetPeerList, m_bPeerN, 3760);
OFFSET_ASSERT(appNetPeerList, m_unkeb1, 3761);
OFFSET_ASSERT(appNetPeerList, m_pPeerO, 4016);
OFFSET_ASSERT(appNetPeerList, m_bPeerO, 4024);
OFFSET_ASSERT(appNetPeerList, m_unkfb9, 4025);
OFFSET_ASSERT(appNetPeerList, m_pPeerP, 4280);
OFFSET_ASSERT(appNetPeerList, m_unk10c0, 4288);
OFFSET_ASSERT(appNetPeerList, m_unk10cc, 4300);
OFFSET_ASSERT(appNetPeerList, m_unk10cd, 4301);

/// Size 0x10E8.
typedef struct netPiaDummyJoinWork_tag
{
    u8 unk0[4304]; ///< 0x0
    u8 pending; ///< 0x10D0
    u8 unk10d1[7]; ///< 0x10D1
    s64 handle; ///< 0x10D8
    u8 joinMode; ///< 0x10E0
    u8 joinState; ///< 0x10E1
    u8 unk10e2[6]; ///< 0x10E2
} netPiaDummyJoinWork;
SIZE_ASSERT(netPiaDummyJoinWork, 4328);
OFFSET_ASSERT(netPiaDummyJoinWork, unk0, 0);
OFFSET_ASSERT(netPiaDummyJoinWork, pending, 4304);
OFFSET_ASSERT(netPiaDummyJoinWork, unk10d1, 4305);
OFFSET_ASSERT(netPiaDummyJoinWork, handle, 4312);
OFFSET_ASSERT(netPiaDummyJoinWork, joinMode, 4320);
OFFSET_ASSERT(netPiaDummyJoinWork, joinState, 4321);
OFFSET_ASSERT(netPiaDummyJoinWork, unk10e2, 4322);

/// Size 0x10C0.
typedef struct netPiaMemberListSource_tag
{
    u8 unk0[64]; ///< 0x0
    u8 slotUsedA; ///< 0x40
    u8 unk41[255]; ///< 0x41
    s64 slotPidA; ///< 0x140
    u8 slotUsedB; ///< 0x148
    u8 unk149[255]; ///< 0x149
    s64 slotPidB; ///< 0x248
    u8 slotUsedC; ///< 0x250
    u8 unk251[255]; ///< 0x251
    s64 slotPidC; ///< 0x350
    u8 slotUsedD; ///< 0x358
    u8 unk359[255]; ///< 0x359
    s64 slotPidD; ///< 0x458
    u8 slotUsedE; ///< 0x460
    u8 unk461[255]; ///< 0x461
    s64 slotPidE; ///< 0x560
    u8 slotUsedF; ///< 0x568
    u8 unk569[255]; ///< 0x569
    s64 slotPidF; ///< 0x668
    u8 slotUsedG; ///< 0x670
    u8 unk671[255]; ///< 0x671
    s64 slotPidG; ///< 0x770
    u8 slotUsedH; ///< 0x778
    u8 unk779[255]; ///< 0x779
    s64 slotPidH; ///< 0x878
    u8 slotUsedI; ///< 0x880
    u8 unk881[255]; ///< 0x881
    s64 slotPidI; ///< 0x980
    u8 slotUsedJ; ///< 0x988
    u8 unk989[255]; ///< 0x989
    s64 slotPidJ; ///< 0xA88
    u8 slotUsedK; ///< 0xA90
    u8 unka91[255]; ///< 0xA91
    s64 slotPidK; ///< 0xB90
    u8 slotUsedL; ///< 0xB98
    u8 unkb99[255]; ///< 0xB99
    s64 slotPidL; ///< 0xC98
    u8 slotUsedM; ///< 0xCA0
    u8 unkca1[255]; ///< 0xCA1
    s64 slotPidM; ///< 0xDA0
    u8 slotUsedN; ///< 0xDA8
    u8 unkda9[255]; ///< 0xDA9
    s64 slotPidN; ///< 0xEA8
    u8 slotUsedO; ///< 0xEB0
    u8 unkeb1[255]; ///< 0xEB1
    s64 slotPidO; ///< 0xFB0
    u8 slotUsedP; ///< 0xFB8
    u8 unkfb9[255]; ///< 0xFB9
    s64 slotPidP; ///< 0x10B8
} netPiaMemberListSource;
SIZE_ASSERT(netPiaMemberListSource, 4288);
OFFSET_ASSERT(netPiaMemberListSource, unk0, 0);
OFFSET_ASSERT(netPiaMemberListSource, slotUsedA, 64);
OFFSET_ASSERT(netPiaMemberListSource, unk41, 65);
OFFSET_ASSERT(netPiaMemberListSource, slotPidA, 320);
OFFSET_ASSERT(netPiaMemberListSource, slotUsedB, 328);
OFFSET_ASSERT(netPiaMemberListSource, unk149, 329);
OFFSET_ASSERT(netPiaMemberListSource, slotPidB, 584);
OFFSET_ASSERT(netPiaMemberListSource, slotUsedC, 592);
OFFSET_ASSERT(netPiaMemberListSource, unk251, 593);
OFFSET_ASSERT(netPiaMemberListSource, slotPidC, 848);
OFFSET_ASSERT(netPiaMemberListSource, slotUsedD, 856);
OFFSET_ASSERT(netPiaMemberListSource, unk359, 857);
OFFSET_ASSERT(netPiaMemberListSource, slotPidD, 1112);
OFFSET_ASSERT(netPiaMemberListSource, slotUsedE, 1120);
OFFSET_ASSERT(netPiaMemberListSource, unk461, 1121);
OFFSET_ASSERT(netPiaMemberListSource, slotPidE, 1376);
OFFSET_ASSERT(netPiaMemberListSource, slotUsedF, 1384);
OFFSET_ASSERT(netPiaMemberListSource, unk569, 1385);
OFFSET_ASSERT(netPiaMemberListSource, slotPidF, 1640);
OFFSET_ASSERT(netPiaMemberListSource, slotUsedG, 1648);
OFFSET_ASSERT(netPiaMemberListSource, unk671, 1649);
OFFSET_ASSERT(netPiaMemberListSource, slotPidG, 1904);
OFFSET_ASSERT(netPiaMemberListSource, slotUsedH, 1912);
OFFSET_ASSERT(netPiaMemberListSource, unk779, 1913);
OFFSET_ASSERT(netPiaMemberListSource, slotPidH, 2168);
OFFSET_ASSERT(netPiaMemberListSource, slotUsedI, 2176);
OFFSET_ASSERT(netPiaMemberListSource, unk881, 2177);
OFFSET_ASSERT(netPiaMemberListSource, slotPidI, 2432);
OFFSET_ASSERT(netPiaMemberListSource, slotUsedJ, 2440);
OFFSET_ASSERT(netPiaMemberListSource, unk989, 2441);
OFFSET_ASSERT(netPiaMemberListSource, slotPidJ, 2696);
OFFSET_ASSERT(netPiaMemberListSource, slotUsedK, 2704);
OFFSET_ASSERT(netPiaMemberListSource, unka91, 2705);
OFFSET_ASSERT(netPiaMemberListSource, slotPidK, 2960);
OFFSET_ASSERT(netPiaMemberListSource, slotUsedL, 2968);
OFFSET_ASSERT(netPiaMemberListSource, unkb99, 2969);
OFFSET_ASSERT(netPiaMemberListSource, slotPidL, 3224);
OFFSET_ASSERT(netPiaMemberListSource, slotUsedM, 3232);
OFFSET_ASSERT(netPiaMemberListSource, unkca1, 3233);
OFFSET_ASSERT(netPiaMemberListSource, slotPidM, 3488);
OFFSET_ASSERT(netPiaMemberListSource, slotUsedN, 3496);
OFFSET_ASSERT(netPiaMemberListSource, unkda9, 3497);
OFFSET_ASSERT(netPiaMemberListSource, slotPidN, 3752);
OFFSET_ASSERT(netPiaMemberListSource, slotUsedO, 3760);
OFFSET_ASSERT(netPiaMemberListSource, unkeb1, 3761);
OFFSET_ASSERT(netPiaMemberListSource, slotPidO, 4016);
OFFSET_ASSERT(netPiaMemberListSource, slotUsedP, 4024);
OFFSET_ASSERT(netPiaMemberListSource, unkfb9, 4025);
OFFSET_ASSERT(netPiaMemberListSource, slotPidP, 4280);

/// Size 0x10C0.
typedef struct netPiaMemberListWork_tag
{
    u8 unk0[8]; ///< 0x0
    s32 state; ///< 0x8
    u8 unkc[28]; ///< 0xC
    s64 myId; ///< 0x28
    s64 hostId; ///< 0x30
    u8 unk38[8]; ///< 0x38
    u8 slotUsedA; ///< 0x40
    u8 unk41[255]; ///< 0x41
    s64 slotPidA; ///< 0x140
    u8 slotUsedB; ///< 0x148
    u8 unk149[255]; ///< 0x149
    s64 slotPidB; ///< 0x248
    u8 slotUsedC; ///< 0x250
    u8 unk251[255]; ///< 0x251
    s64 slotPidC; ///< 0x350
    u8 slotUsedD; ///< 0x358
    u8 unk359[255]; ///< 0x359
    s64 slotPidD; ///< 0x458
    u8 slotUsedE; ///< 0x460
    u8 unk461[255]; ///< 0x461
    s64 slotPidE; ///< 0x560
    u8 slotUsedF; ///< 0x568
    u8 unk569[255]; ///< 0x569
    s64 slotPidF; ///< 0x668
    u8 slotUsedG; ///< 0x670
    u8 unk671[255]; ///< 0x671
    s64 slotPidG; ///< 0x770
    u8 slotUsedH; ///< 0x778
    u8 unk779[255]; ///< 0x779
    s64 slotPidH; ///< 0x878
    u8 slotUsedI; ///< 0x880
    u8 unk881[255]; ///< 0x881
    s64 slotPidI; ///< 0x980
    u8 slotUsedJ; ///< 0x988
    u8 unk989[255]; ///< 0x989
    s64 slotPidJ; ///< 0xA88
    u8 slotUsedK; ///< 0xA90
    u8 unka91[255]; ///< 0xA91
    s64 slotPidK; ///< 0xB90
    u8 slotUsedL; ///< 0xB98
    u8 unkb99[255]; ///< 0xB99
    s64 slotPidL; ///< 0xC98
    u8 slotUsedM; ///< 0xCA0
    u8 unkca1[255]; ///< 0xCA1
    s64 slotPidM; ///< 0xDA0
    u8 slotUsedN; ///< 0xDA8
    u8 unkda9[255]; ///< 0xDA9
    s64 slotPidN; ///< 0xEA8
    u8 slotUsedO; ///< 0xEB0
    u8 unkeb1[255]; ///< 0xEB1
    s64 slotPidO; ///< 0xFB0
    u8 slotUsedP; ///< 0xFB8
    u8 unkfb9[255]; ///< 0xFB9
    s64 slotPidP; ///< 0x10B8
} netPiaMemberListWork;
SIZE_ASSERT(netPiaMemberListWork, 4288);
OFFSET_ASSERT(netPiaMemberListWork, unk0, 0);
OFFSET_ASSERT(netPiaMemberListWork, state, 8);
OFFSET_ASSERT(netPiaMemberListWork, unkc, 12);
OFFSET_ASSERT(netPiaMemberListWork, myId, 40);
OFFSET_ASSERT(netPiaMemberListWork, hostId, 48);
OFFSET_ASSERT(netPiaMemberListWork, unk38, 56);
OFFSET_ASSERT(netPiaMemberListWork, slotUsedA, 64);
OFFSET_ASSERT(netPiaMemberListWork, unk41, 65);
OFFSET_ASSERT(netPiaMemberListWork, slotPidA, 320);
OFFSET_ASSERT(netPiaMemberListWork, slotUsedB, 328);
OFFSET_ASSERT(netPiaMemberListWork, unk149, 329);
OFFSET_ASSERT(netPiaMemberListWork, slotPidB, 584);
OFFSET_ASSERT(netPiaMemberListWork, slotUsedC, 592);
OFFSET_ASSERT(netPiaMemberListWork, unk251, 593);
OFFSET_ASSERT(netPiaMemberListWork, slotPidC, 848);
OFFSET_ASSERT(netPiaMemberListWork, slotUsedD, 856);
OFFSET_ASSERT(netPiaMemberListWork, unk359, 857);
OFFSET_ASSERT(netPiaMemberListWork, slotPidD, 1112);
OFFSET_ASSERT(netPiaMemberListWork, slotUsedE, 1120);
OFFSET_ASSERT(netPiaMemberListWork, unk461, 1121);
OFFSET_ASSERT(netPiaMemberListWork, slotPidE, 1376);
OFFSET_ASSERT(netPiaMemberListWork, slotUsedF, 1384);
OFFSET_ASSERT(netPiaMemberListWork, unk569, 1385);
OFFSET_ASSERT(netPiaMemberListWork, slotPidF, 1640);
OFFSET_ASSERT(netPiaMemberListWork, slotUsedG, 1648);
OFFSET_ASSERT(netPiaMemberListWork, unk671, 1649);
OFFSET_ASSERT(netPiaMemberListWork, slotPidG, 1904);
OFFSET_ASSERT(netPiaMemberListWork, slotUsedH, 1912);
OFFSET_ASSERT(netPiaMemberListWork, unk779, 1913);
OFFSET_ASSERT(netPiaMemberListWork, slotPidH, 2168);
OFFSET_ASSERT(netPiaMemberListWork, slotUsedI, 2176);
OFFSET_ASSERT(netPiaMemberListWork, unk881, 2177);
OFFSET_ASSERT(netPiaMemberListWork, slotPidI, 2432);
OFFSET_ASSERT(netPiaMemberListWork, slotUsedJ, 2440);
OFFSET_ASSERT(netPiaMemberListWork, unk989, 2441);
OFFSET_ASSERT(netPiaMemberListWork, slotPidJ, 2696);
OFFSET_ASSERT(netPiaMemberListWork, slotUsedK, 2704);
OFFSET_ASSERT(netPiaMemberListWork, unka91, 2705);
OFFSET_ASSERT(netPiaMemberListWork, slotPidK, 2960);
OFFSET_ASSERT(netPiaMemberListWork, slotUsedL, 2968);
OFFSET_ASSERT(netPiaMemberListWork, unkb99, 2969);
OFFSET_ASSERT(netPiaMemberListWork, slotPidL, 3224);
OFFSET_ASSERT(netPiaMemberListWork, slotUsedM, 3232);
OFFSET_ASSERT(netPiaMemberListWork, unkca1, 3233);
OFFSET_ASSERT(netPiaMemberListWork, slotPidM, 3488);
OFFSET_ASSERT(netPiaMemberListWork, slotUsedN, 3496);
OFFSET_ASSERT(netPiaMemberListWork, unkda9, 3497);
OFFSET_ASSERT(netPiaMemberListWork, slotPidN, 3752);
OFFSET_ASSERT(netPiaMemberListWork, slotUsedO, 3760);
OFFSET_ASSERT(netPiaMemberListWork, unkeb1, 3761);
OFFSET_ASSERT(netPiaMemberListWork, slotPidO, 4016);
OFFSET_ASSERT(netPiaMemberListWork, slotUsedP, 4024);
OFFSET_ASSERT(netPiaMemberListWork, unkfb9, 4025);
OFFSET_ASSERT(netPiaMemberListWork, slotPidP, 4280);

/// Size 0x100.
typedef struct netPiaPlayerInfo_tag
{
    u8 unk0[254]; ///< 0x0
    u8 joinState; ///< 0xFE
    u8 joinMode; ///< 0xFF
} netPiaPlayerInfo;
SIZE_ASSERT(netPiaPlayerInfo, 256);
OFFSET_ASSERT(netPiaPlayerInfo, unk0, 0);
OFFSET_ASSERT(netPiaPlayerInfo, joinState, 254);
OFFSET_ASSERT(netPiaPlayerInfo, joinMode, 255);

extern "C" {
s64 netPiaDummyJoinStart(netPiaDummyJoinWork *a0, s64 a1, s32 a2, s64 a3);
s64 netPiaIsProtocolReady(void);
s64 netPiaDummyJoinPoll(netPiaDummyJoinWork *a0, netPiaPlayerInfo *a1, u32 *a2, s64 a3, void *a4, u32 *a5);
s32 nxNetFindSlotIndex(netPiaMemberListSource *pNetPiaMemberListSource, s64 pid);
long double netPiaDebugPrintMemberIds(netPiaMemberListWork *a0);
s64 nxNetSlotUpdate(s32 a1, s64 a2, s64 a3);
s64 nxNetPiaObjectDelete(void *a1);
s64 netPiaObjectDelete(void *a1);
}
