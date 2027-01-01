#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/session/Session.h"

namespace nn { namespace nex { 
/// Size 0x8.
struct NgsBridgeInterface
{
    s64 m_pVtable; ///< 0x0
};
} }
SIZE_ASSERT(nn::nex::NgsBridgeInterface, 8);
OFFSET_ASSERT(nn::nex::NgsBridgeInterface, m_pVtable, 0);

namespace nn { namespace pia { namespace nex { 
/// Size 0x310.
class NexMatchMeshLayerController
{
public:
    class NexNotificationEventHandler;
    /// Size 0x1320.
    class NexNotificationEventHandler
    {
    public:
        s64 m_pVtable; ///< 0x0
        s8 m_isRegistered; ///< 0x8
        u8 m_unk9[7]; ///< 0x9
        s32 m_sessionId; ///< 0x10
        u8 m_unk14[12]; ///< 0x14
        s64 m_pNodeBase; ///< 0x20
        u8 m_unk28[28]; ///< 0x28
        s32 m_nodeOffset; ///< 0x44
        u8 m_unk48[704]; ///< 0x48
        s64 m_pSessionEntry; ///< 0x308
        u8 m_unk310[768]; ///< 0x310
        s32 m_index; ///< 0x610
        s32 m_seqCount; ///< 0x614
        s32 m_eventList[16]; ///< 0x618
        s32 m_hostSessionId; ///< 0x658
        u8 m_unk65c[12]; ///< 0x65C
        s64 m_pHostNodeBase; ///< 0x668
        u8 m_unk670[28]; ///< 0x670
        s32 m_hostNodeOffset; ///< 0x68C
        u8 m_unk690[1552]; ///< 0x690
        s32 m_peerSessionId; ///< 0xCA0
        u8 m_unkca4[12]; ///< 0xCA4
        s64 m_pPeerNodeBase; ///< 0xCB0
        u8 m_unkcb8[28]; ///< 0xCB8
        s32 m_peerNodeOffset; ///< 0xCD4
        u8 m_unkcd8[1552]; ///< 0xCD8
        s32 m_ownerSessionId; ///< 0x12E8
        u8 m_unk12ec[12]; ///< 0x12EC
        s64 m_pOwnerNodeBase; ///< 0x12F8
        u8 m_unk1300[28]; ///< 0x1300
        s32 m_ownerNodeOffset; ///< 0x131C

        nn::pia::Result SaveSessionId(u32 a0);
        s64 ClearSessionId(u32 a0);
        NexNotificationEventHandler();
        ~NexNotificationEventHandler();
        s64 Destroy();
        u64 AllClearSessionId();
        void AddParticipantPrincipalId(u32 a0, u64 a1, u64 a2, u8 a3);
        void RemoveParticipantPrincipalId(u32 a0, u64 a1, s16 a2);
        s64 ProcessNotificationEvent(nn::nex::NotificationEvent const&a0);
    };
    s64 m_vtbl; ///< 0x0
    u8 m_unk8[128]; ///< 0x8
    u8 m_leaderIndex; ///< 0x88
    u8 m_unk89[7]; ///< 0x89
    s64 m_leaderId; ///< 0x90
    s64 m_companionSessionId; ///< 0x98
    s64 m_meshStatus; ///< 0xA0
    nn::pia::common::Socket *m_pControlSocket; ///< 0xA8
    nn::pia::common::SocketStreamBase *m_pStreamIn; ///< 0xB0
    nn::pia::common::SocketStreamBase *m_pStreamOut; ///< 0xB8
    u8 m_unkc0[1]; ///< 0xC0
    u8 m_isActive; ///< 0xC1
    u8 m_unkc2[38]; ///< 0xC2
    nn::pia::common::AsyncContext *m_pAsyncConnect; ///< 0xE8
    nn::pia::common::AsyncContext *m_pAsyncSend; ///< 0xF0
    nn::pia::common::AsyncContext *m_pAsyncRecv; ///< 0xF8
    void *m_pJob; ///< 0x100
    u8 m_unk108[16]; ///< 0x108
    nn::nex::CallContext *m_pCallContext; ///< 0x118
    u8 m_companionIndex; ///< 0x120
    u8 m_unk121[7]; ///< 0x121
    s64 m_queuedId; ///< 0x128
    s64 m_resultId; ///< 0x130
    u8 m_unk138[128]; ///< 0x138
    u8 m_sourceIndex; ///< 0x1B8
    u8 m_unk1b9[7]; ///< 0x1B9
    s64 m_targetId; ///< 0x1C0
    s64 m_sourceId; ///< 0x1C8
    u8 m_unk1d0[128]; ///< 0x1D0
    u8 m_targetIndex; ///< 0x250
    u8 m_unk251[7]; ///< 0x251
    s64 m_peerId; ///< 0x258
    s64 m_ownerId; ///< 0x260
    u16 m_slotIndex; ///< 0x268
    u8 m_linkType; ///< 0x26A
    u8 m_unk26b[13]; ///< 0x26B
    u8 m_linkFlags; ///< 0x278
    u8 m_unk279[3]; ///< 0x279
    s32 m_linkCount; ///< 0x27C
    u8 m_unk280[16]; ///< 0x280
    s32 m_port; ///< 0x290
    u8 m_unk294[32]; ///< 0x294
    u8 m_isRelay; ///< 0x2B4
    u8 m_unk2b5[3]; ///< 0x2B5
    s64 m_pTransport; ///< 0x2B8
    s64 m_pSocket; ///< 0x2C0
    s64 m_pTimer; ///< 0x2C8
    s64 m_pCrypto; ///< 0x2D0
    s64 m_pConnection; ///< 0x2D8
    s64 m_pBridge; ///< 0x2E0
    s64 m_pRelay; ///< 0x2E8
    s64 m_pRouter; ///< 0x2F0
    s64 m_pSink; ///< 0x2F8
    u8 m_selectedIndex; ///< 0x300
    u8 m_unk301[7]; ///< 0x301
    s64 m_pCallback; ///< 0x308

    static nn::pia::nex::NexMatchMeshLayerController *Create(nn::pia::common::HeapManager *heapManager);
    void *Destroy(void *a0);
    void ResetNatSession();
    NexMatchMeshLayerController();
    ~NexMatchMeshLayerController();
    s64 GetNgsInterface(u8 a0);
    s32 GetNgsInterfaceIndexBoundNexFacade() const;
    nn::pia::Result Startup(nn::pia::session::Session::StartupSetting const&a0);
    nn::pia::Result StartNatSession();
    s32 WaitStartNatSession(nn::pia::Result *a0);
    nn::pia::Result CancelStartNatSession();
    ReturnBuffer24 MeshStartup(u8 *a0);
    nn::pia::Result CheckConnectedStatusCore(nn::nex::NgsBridgeInterface *a0);
    nn::pia::Result CheckConnectedStatus();
    s64 SetLeaveFlag();
    s64 MeshCleanup();
    s64 Cleanup();
    void CleanupEventHandler();
    s32 CheckSessionId(u32 a0);
    s32 GetSessionId(u32 a0) const;
    s32 GetSessionIdArraySize() const;
    s64 GetSessionParticipantInfo(u32 a0) const;
    s64 GetMatchmakeSessionTotalStations() const;
    s64 GetJointMatchmakeSessionTotalStations();
    s64 GetMatchmakeSessionTotalStations(u32 a0) const;
    static s64 SetLeaveRequested(u64 a0, s32 a1, s64 a2);
    bool IsLeaveRequested(s32 a0, s64 a1);
    s64 IsParticipated(u32 a0, u64 a1) const;
    s64 IsSlotAvailable(s32 a0, s32 a1);
    s64 IsAllStationJoined(u32 a0);
    static void NoOp();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexMatchMeshLayerController, 784);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_vtbl, 0);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_leaderIndex, 136);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_unk89, 137);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_leaderId, 144);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_companionSessionId, 152);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_meshStatus, 160);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pControlSocket, 168);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pStreamIn, 176);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pStreamOut, 184);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_unkc0, 192);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_isActive, 193);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_unkc2, 194);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pAsyncConnect, 232);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pAsyncSend, 240);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pAsyncRecv, 248);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pJob, 256);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_unk108, 264);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pCallContext, 280);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_companionIndex, 288);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_unk121, 289);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_queuedId, 296);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_resultId, 304);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_unk138, 312);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_sourceIndex, 440);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_unk1b9, 441);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_targetId, 448);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_sourceId, 456);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_unk1d0, 464);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_targetIndex, 592);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_unk251, 593);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_peerId, 600);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_ownerId, 608);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_slotIndex, 616);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_linkType, 618);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_unk26b, 619);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_linkFlags, 632);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_unk279, 633);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_linkCount, 636);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_unk280, 640);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_port, 656);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_unk294, 660);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_isRelay, 692);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_unk2b5, 693);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pTransport, 696);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pSocket, 704);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pTimer, 712);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pCrypto, 720);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pConnection, 728);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pBridge, 736);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pRelay, 744);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pRouter, 752);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pSink, 760);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_selectedIndex, 768);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_unk301, 769);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController, m_pCallback, 776);
SIZE_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, 4896);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_isRegistered, 8);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_unk9, 9);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_sessionId, 16);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_unk14, 20);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_pNodeBase, 32);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_unk28, 40);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_nodeOffset, 68);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_unk48, 72);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_pSessionEntry, 776);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_unk310, 784);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_index, 1552);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_seqCount, 1556);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_eventList, 1560);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_hostSessionId, 1624);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_unk65c, 1628);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_pHostNodeBase, 1640);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_unk670, 1648);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_hostNodeOffset, 1676);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_unk690, 1680);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_peerSessionId, 3232);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_unkca4, 3236);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_pPeerNodeBase, 3248);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_unkcb8, 3256);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_peerNodeOffset, 3284);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_unkcd8, 3288);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_ownerSessionId, 4840);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_unk12ec, 4844);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_pOwnerNodeBase, 4856);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_unk1300, 4864);
OFFSET_ASSERT(nn::pia::nex::NexMatchMeshLayerController::NexNotificationEventHandler, m_ownerNodeOffset, 4892);

namespace nn { namespace pia { namespace nex { s64 IsParticipatedForNexFacade(u32 a0, u64 a1) HIDDEN; } } }
