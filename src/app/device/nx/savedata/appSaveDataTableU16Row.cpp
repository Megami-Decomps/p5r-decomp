#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataTableU16Row.h"
#include "app/data/datTable.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN22appSaveDataTableU16Row9SetBufferElm);
s64 appSaveDataTableU16Row::GetSize()
{
    return 9636;
}

bool appSaveDataTableU16Row::CheckRead()
{
    datTableU16Row *pRow = m_pBuffer;
    if (pRow != nullptr)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            u8 *pStart = (u8 *)pRow;
            u8 *end = gameSaveTableWrite(7, id, pRow);
            if (end != nullptr)
            {
                if ((u64)(end - pStart) <= (u64)GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveDataTableU16Row::CheckWrite()
{
    datTableU16Row *pRow = m_pBuffer;
    if (pRow != nullptr)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            u8 *pStart = (u8 *)pRow;
            u8 *end = gameSaveTableRead(7, id, pRow);
            if (end != nullptr)
            {
                if ((u64)(end - pStart) <= (u64)GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveDataTableU16Row::Finish()
{
    datTableU16Row *pRow = m_pBuffer;
    if (pRow != nullptr)
    {
        gameSaveTableSwap(pRow);
        return true;
    }
    return false;
}
