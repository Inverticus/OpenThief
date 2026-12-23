#ifndef GAME_INVENTORY_CINVENTORY_H
#define GAME_INVENTORY_CINVENTORY_H

#include "Game/Core/cGameListener.h"
#include "Game/Core/cIntArray.h"
#include "Game/Inventory/cInventoryItemArray.h"
#include "Game/Inventory/cLootItemArray.h"

class AActor;
class FArchive;
struct FInvLootRecord;
struct FInvQuestItemRecord;

// What the player carries: a list for each eInvType, in the order they are shown. The first entry of
// each is empty. Loot and quest items are not in the lists: Garrett's own records hold them.
class cInventory : public cGameListener
{
public:
    virtual void OnInputInitialized(UEngine* Engine);

    void Serialize(FArchive& Ar);

    bool AddItem(AActor* Item);         // takes it out of the world; false when it cannot be carried

    cInventoryItemArray* GetList(int Type); // of an eInvType
    int FindItem(const cString& ClassName, int Type); // its index in the list, 0 if there is none
    int GetCount(UClass* Class);        // how many of it the player has
    int GetMaxCount(UClass* Class);     // how many of it he can carry
    void RemoveItem(UClass* Class, int Count);
    void RemoveItem(AActor* Item);      // takes one of the item's class out
    void AddItem(UClass* Class, int Count);
    void RemoveItemsOfType(int Type);   // every item of the list of that eInvType
    void StashItems();                  // empties the lists into Garrett's RemovedInventory
    void RestoreStashedItems();         // and takes them back

    int GetLootCount();                 // the number of records in Garrett's playerLootList
    FInvLootRecord* GetLoot(int Index);
    int FindLoot(const FString& Name);  // -1 if there is none
    cLootItemArray GetLootOfType(int Type); // of an eLootType
    int GetQuestItemCount();
    FInvQuestItemRecord* GetQuestItem(int Index);

    cInventoryItemArray m_Lists[8];     // 0x04, by eInvType
    int Unknown64;                      // 0x64
    cPtrArray<AActor> m_Actors;         // 0x68, one of each class
};

// What the inventory holds for a class: a thing that lies in the world can stand for another one.
UClass* GetInventoryClass(UClass* Class);

cInventory* GetInventory();

#endif // GAME_INVENTORY_CINVENTORY_H
