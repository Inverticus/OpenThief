#include "Game/AI/cNavPoly.h"

// FUNCTION: 0x10943600
int cVectorArray::Append(const FVector& Item)
{
    int Index = m_Count;
    SetCount(Index + 1);
    m_Items[Index] = Item;
    return Index;
}
