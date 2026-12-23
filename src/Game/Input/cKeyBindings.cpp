#include "Game/Input/cKeyBindings.h"

// FUNCTION: 0x10A4E1D0
int cAxisBindingArray::FindOrAdd(const cAxisBinding* Item)
{
    int Count = m_Count;
    for (int i = 0; i < Count; i++)
    {
        cAxisBinding* Other = &m_Items[i];
        if (Item->m_Key == Other->m_Key && Item->m_Scale == Other->m_Scale)
            return i;
    }
    SetCount(Count + 1);
    cAxisBinding* Added = &m_Items[Count];
    Added->m_Key = Item->m_Key;
    Added->m_Scale = Item->m_Scale;
    return Count;
}

// FUNCTION: 0x10A243F0 ?SetCount@?$cObjectArray@UcAxisBinding@@@@QAEXH@Z
// FUNCTION: 0x10A24580 ??1?$cObjectArray@UcAxisBinding@@@@QAE@XZ
template class cObjectArray<cAxisBinding>;
