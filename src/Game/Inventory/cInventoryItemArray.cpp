#include "Game/Inventory/cInventoryItemArray.h"

// FUNCTION: 0x10ABE210
void cInventoryItemArray::CopyFrom(const cInventoryItemArray& Other)
{
    SetCount(Other.m_Count);
    for (int i = 0; i < m_Count; i++)
        m_Items[i] = Other.m_Items[i];
}

// FUNCTION: 0x10B1A7D0
void cInventoryItemArray::InsertAt(int Index, const cInventoryItem& Item)
{
    int Count = m_Count;
    if (Index == Count)
    {
        SetCount(Count + 1);
        m_Items[Count] = Item;
    }
    else
    {
        SetCount(Count + 1);
        MoveRange(Index, Index + 1, m_Count - Index - 1);
        m_Items[Index] = Item;
    }
}

// FUNCTION: 0x10ABDAE0 ?SetCount@?$cObjectArray@UcInventoryItem@@@@QAEXH@Z
// FUNCTION: 0x10B199F0 ?MoveRange@?$cObjectArray@UcInventoryItem@@@@QAEXHHH@Z
// FUNCTION: 0x10ABE1D0 ??1?$cObjectArray@UcInventoryItem@@@@QAE@XZ
template class cObjectArray<cInventoryItem>;
