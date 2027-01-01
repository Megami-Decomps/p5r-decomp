#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCalendarTableSub.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN23appSaveCalendarTableSub9SetBufferEPvm);
u64 appSaveCalendarTableSub::GetDataSize()
{
    return 8;
}

bool appSaveCalendarTableSub::Store()
{
    void *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Index;
        if (id != 0)
        {
            u8 *end = datGlobalStoreCalendar(47, id, (datGlobalCalendarBlob *)buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= GetDataSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveCalendarTableSub::Load()
{
    void *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Index;
        if (id != 0)
        {
            u8 *end = datGlobalLoadCalendar(47, id, buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= GetDataSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveCalendarTableSub::SwapEndian()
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
