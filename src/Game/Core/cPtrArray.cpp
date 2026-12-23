#include "Game/Core/cIntArray.h"

// FUNCTION: 0x10B9C030
bool cIntArray::Contains(int Item)
{
    return FindIndex(Item) != -1;
}

// FUNCTION: 0x10B9D450
void DeleteStrings(cPtrArray<cString>* Strings)
{
    for (int i = 0; i < Strings->m_Count; i++)
        delete (*Strings)[i];
    Strings->m_Count = 0;
}
