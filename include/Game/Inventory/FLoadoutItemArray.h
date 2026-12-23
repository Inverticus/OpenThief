#ifndef GAME_INVENTORY_FLOADOUTITEMARRAY_H
#define GAME_INVENTORY_FLOADOUTITEMARRAY_H

#include "Game/Core/FNamedArray.h"
#include "T3Game/T3GameClasses.h"

// TArray<FLoadoutItem>: what Garrett starts a mission with, as AEnterMissionInfo's DefaultInventory.
class FLoadoutItemArray : public FNamedArray
{
public:
    FLoadoutItemArray() : FNamedArray(0x27, "TArray") {}

    void Remove(INT Index, INT Count = 1);
};

#endif // GAME_INVENTORY_FLOADOUTITEMARRAY_H
