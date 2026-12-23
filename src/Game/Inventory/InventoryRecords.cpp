#include "Game/Inventory/FLoadoutItemArray.h"
#include "Game/Inventory/FLootRecordArray.h"

// FUNCTION: 0x10B19940
INT FLootRecordArray::AddItem(const FInvLootRecord& Item)
{
    INT Index = AddZeroed(sizeof(FInvLootRecord), 1);
    ((FInvLootRecord*)Data)[Index] = Item;
    return Index;
}

// FUNCTION: 0x10B199A0
void FLoadoutItemArray::Remove(INT Index, INT Count)
{
    for (INT i = Index; i < Index + Count; i++)
        ((FLoadoutItem*)Data)[i].~FLoadoutItem();
    FNamedArray::Remove(Index, Count, sizeof(FLoadoutItem));
}
