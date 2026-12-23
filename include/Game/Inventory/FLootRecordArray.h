#ifndef GAME_INVENTORY_FLOOTRECORDARRAY_H
#define GAME_INVENTORY_FLOOTRECORDARRAY_H

#include "Game/Core/FNamedArray.h"
#include "T3Player/T3PlayerClasses.h"

// TArray<FInvLootRecord>, as Garrett's playerLootList: Extra(Garrett->playerLootList).AddItem(Record).
class FLootRecordArray : public FNamedArray
{
public:
    INT AddItem(const FInvLootRecord& Item); // returns its index
};

inline FLootRecordArray& Extra(TArray<FInvLootRecord>& Array)
{
    return (FLootRecordArray&)Array;
}

#endif // GAME_INVENTORY_FLOOTRECORDARRAY_H
