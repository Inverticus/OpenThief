#ifndef GAME_INVENTORY_CLOOTITEMARRAY_H
#define GAME_INVENTORY_CLOOTITEMARRAY_H

#include "Core/Core.h"
#include "Game/Core/cObjectArray.h"

// Loot of one kind, as the windows list it: a copy of one of Garrett's FInvLootRecords.
struct cLootItem
{
    FString m_Name;                     // 0x00
    int m_Quantity;                     // 0x0C
    int m_SellPrice;                    // 0x10, of one
    BYTE m_LootType;                    // 0x14, an eLootType
    BITFIELD m_IsSpecial : 1;           // 0x18
};

typedef cObjectArray<cLootItem> cLootItemArray;

#endif // GAME_INVENTORY_CLOOTITEMARRAY_H
