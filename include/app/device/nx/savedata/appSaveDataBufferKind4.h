#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x14.
typedef struct appEntryKeyLeftOperand_tag
{
    u8 unk0[16]; ///< 0x0
    s32 value; ///< 0x10
} appEntryKeyLeftOperand;
SIZE_ASSERT(appEntryKeyLeftOperand, 20);
OFFSET_ASSERT(appEntryKeyLeftOperand, unk0, 0);
OFFSET_ASSERT(appEntryKeyLeftOperand, value, 16);

/// Size 0x8.
typedef struct appEntryKeyLeft_tag
{
    appEntryKeyLeftOperand *pOperand; ///< 0x0
} appEntryKeyLeft;
SIZE_ASSERT(appEntryKeyLeft, 8);
OFFSET_ASSERT(appEntryKeyLeft, pOperand, 0);

/// Size 0x14.
typedef struct appEntryKeyRightOperand_tag
{
    u8 unk0[16]; ///< 0x0
    s32 value; ///< 0x10
} appEntryKeyRightOperand;
SIZE_ASSERT(appEntryKeyRightOperand, 20);
OFFSET_ASSERT(appEntryKeyRightOperand, unk0, 0);
OFFSET_ASSERT(appEntryKeyRightOperand, value, 16);

/// Size 0x8.
typedef struct appEntryKeyRight_tag
{
    appEntryKeyRightOperand *pOperand; ///< 0x0
} appEntryKeyRight;
SIZE_ASSERT(appEntryKeyRight, 8);
OFFSET_ASSERT(appEntryKeyRight, pOperand, 0);

/// Size 0x18.
class appSaveDataBufferKind4
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual appSaveDataBufferKind4 *SetBuffer(s64 pBuffer, u64 size);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Read();
    virtual bool Process();
    virtual s64 Finish();
};
SIZE_ASSERT(appSaveDataBufferKind4, 24);
OFFSET_ASSERT(appSaveDataBufferKind4, m_pBuffer, 8);
OFFSET_ASSERT(appSaveDataBufferKind4, m_Size, 16);
OFFSET_ASSERT(appSaveDataBufferKind4, m_unk14, 20);

class gameDeviceLoadWork
{
public:
    // layout unknown: no IDB struct
    bool Process();
    s64 Finish();
};

extern "C" {
s32 appDeviceCompareEntryKey(appEntryKeyLeft *pLeft, appEntryKeyRight *pRight);
}
