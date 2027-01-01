#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataCalendar.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN19appSaveDataCalendar9SetBufferElm);
s64 appSaveDataCalendar::GetSize()
{
    return 8;
}

bool appSaveDataCalendar::Store()
{
    void *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_SlotId;
        if (id != 0)
        {
            u8 *end = datGlobalStoreCalendar(46, id, (datGlobalCalendarBlob *)buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveDataCalendar::Load()
{
    void *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_SlotId;
        if (id != 0)
        {
            u8 *end = datGlobalLoadCalendar(46, id, buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveDataCalendar::Process()
{
    datGlobalCalendarBlob *blob = (datGlobalCalendarBlob *)m_pBuffer;
    if (blob == nullptr)
    {
        return false;
    }
    blob->calYear = __builtin_bswap16(blob->calYear);
    blob->calDay = __builtin_bswap16(blob->calDay);
    return true;
}

