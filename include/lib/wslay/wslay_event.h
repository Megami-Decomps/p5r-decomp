#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1E0.
struct wslay_event_context
{
    s8 write_enabled; ///< 0x0
    u8 read_enabled; ///< 0x1
    u8 m_unk2[6]; ///< 0x2
    s64 buf; ///< 0x8
    s64 m_flags; ///< 0x10
    wslay_frame_context *frame_ctx; ///< 0x18
    u8 can_read; ///< 0x20
    u8 can_write; ///< 0x21
    u8 m_unk22[14]; ///< 0x22
    void *recv_queue; ///< 0x30
    u8 m_unk38[8]; ///< 0x38
    u8 imsg_state; ///< 0x40
    u8 fin; ///< 0x41
    u8 opcode; ///< 0x42
    u8 m_unk43[5]; ///< 0x43
    void *recv_ctrl_queue; ///< 0x48
    s64 msg_length; ///< 0x50
    u8 *cur_msg; ///< 0x58
    s64 msg_end; ///< 0x60
    s64 msg_offset; ///< 0x68
    s32 error; ///< 0x70
    u8 m_unk74[4]; ///< 0x74
    void *send_msg; ///< 0x78
    void *send_queue; ///< 0x80
    void *send_ctrl_queue; ///< 0x88
    s64 msg_count; ///< 0x90
    s64 remain_length; ///< 0x98
    u8 m_unka0[256]; ///< 0xA0
    s64 send_pos; ///< 0x1A0
    s64 send_end; ///< 0x1A8
    s64 queue_begin; ///< 0x1B0
    s64 queue_end; ///< 0x1B8
    u8 m_unk1c0[24]; ///< 0x1C0
    s64 mutex; ///< 0x1D8
};
SIZE_ASSERT(wslay_event_context, 480);
OFFSET_ASSERT(wslay_event_context, write_enabled, 0);
OFFSET_ASSERT(wslay_event_context, read_enabled, 1);
OFFSET_ASSERT(wslay_event_context, m_unk2, 2);
OFFSET_ASSERT(wslay_event_context, buf, 8);
OFFSET_ASSERT(wslay_event_context, m_flags, 16);
OFFSET_ASSERT(wslay_event_context, frame_ctx, 24);
OFFSET_ASSERT(wslay_event_context, can_read, 32);
OFFSET_ASSERT(wslay_event_context, can_write, 33);
OFFSET_ASSERT(wslay_event_context, m_unk22, 34);
OFFSET_ASSERT(wslay_event_context, recv_queue, 48);
OFFSET_ASSERT(wslay_event_context, m_unk38, 56);
OFFSET_ASSERT(wslay_event_context, imsg_state, 64);
OFFSET_ASSERT(wslay_event_context, fin, 65);
OFFSET_ASSERT(wslay_event_context, opcode, 66);
OFFSET_ASSERT(wslay_event_context, m_unk43, 67);
OFFSET_ASSERT(wslay_event_context, recv_ctrl_queue, 72);
OFFSET_ASSERT(wslay_event_context, msg_length, 80);
OFFSET_ASSERT(wslay_event_context, cur_msg, 88);
OFFSET_ASSERT(wslay_event_context, msg_end, 96);
OFFSET_ASSERT(wslay_event_context, msg_offset, 104);
OFFSET_ASSERT(wslay_event_context, error, 112);
OFFSET_ASSERT(wslay_event_context, m_unk74, 116);
OFFSET_ASSERT(wslay_event_context, send_msg, 120);
OFFSET_ASSERT(wslay_event_context, send_queue, 128);
OFFSET_ASSERT(wslay_event_context, send_ctrl_queue, 136);
OFFSET_ASSERT(wslay_event_context, msg_count, 144);
OFFSET_ASSERT(wslay_event_context, remain_length, 152);
OFFSET_ASSERT(wslay_event_context, m_unka0, 160);
OFFSET_ASSERT(wslay_event_context, send_pos, 416);
OFFSET_ASSERT(wslay_event_context, send_end, 424);
OFFSET_ASSERT(wslay_event_context, queue_begin, 432);
OFFSET_ASSERT(wslay_event_context, queue_end, 440);
OFFSET_ASSERT(wslay_event_context, m_unk1c0, 448);
OFFSET_ASSERT(wslay_event_context, mutex, 472);

extern "C" {
s32 wslay_event_queue_close(wslay_event_context *a0, u16 a1, const u8 *a2, u64 a3);
s32 wslay_event_queue_msg(s64 a1, char *a2, long double a3);
u64 *wslay_event_config_set_callbacks(u64 *result, s64 *a1);
s32 wslay_event_context_init(s64 *a1, s64 *a2, s64 a3);
s32 wslay_event_context_client_init(wslay_event_context **a0, const wslay_event_callbacks *a1, void *a2);
void wslay_event_context_free(wslay_event_context *a0);
s32 wslay_event_recv(wslay_event_context *a0);
void wslay_event_imsg_reset(wslay_event_imsg *a0);
s32 wslay_event_send(wslay_event_context *a0);
wslay_event_omsg *wslay_event_send_ctrl_queue_pop(wslay_event_context *a0);
void wslay_event_set_error(wslay_event_context *a0, s32 a1);
s32 wslay_event_want_read(wslay_event_context *a0);
s32 wslay_event_want_write(wslay_event_context *a0);
s32 wslay_event_get_write_enabled(wslay_event_context *a0);
s32 wslay_event_get_close_received(wslay_event_context *a0);
s32 wslay_event_get_close_sent(wslay_event_context *a0);
s32 wslay_extra_byteswap16(u32 a1);
s32 wslay_extra_byteswap32(u32 a1);
extern u8 nnwebsocket_utf8_dfa[364] HIDDEN;
}

namespace nn { namespace nex { namespace Callable { s64 Invoke(s64 a0, s64 a1) HIDDEN; } } }
