#include "Game/Inventory/cInventory.h"

#include "Game/Core/CoreExtra.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/World/ActorExtra.h"
#include "T3Player/T3PlayerClasses.h"

static AGarrett* GetGarrett()
{
    return (AGarrett*)GEngineSystems->m_PlayerPawn;
}

// FUNCTION: 0x10B19530
cInventoryItemArray* cInventory::GetList(int Type)
{
    return &m_Lists[Type];
}

// FUNCTION: 0x10B196B0
FInvLootRecord* cInventory::GetLoot(int Index)
{
    return &GetGarrett()->playerLootList(Index);
}

// FUNCTION: 0x10B196D0
int cInventory::FindLoot(const FString& Name)
{
    AGarrett* Garrett = GetGarrett();
    int Count = Garrett->playerLootList.Num();
    for (int i = 0; i < Count; i++)
    {
        const FStringExtra& ItemName = Extra(Garrett->playerLootList(i).ItemName);
        if (ItemName == Name)
            return i;
    }
    return -1;
}

// FUNCTION: 0x10B19730
int cInventory::GetQuestItemCount()
{
    return GetGarrett()->playerQuestItemsList.Num();
}

// FUNCTION: 0x10B19740
FInvQuestItemRecord* cInventory::GetQuestItem(int Index)
{
    return &GetGarrett()->playerQuestItemsList(Index);
}

// FUNCTION: 0x10B19BE0
int cInventory::GetMaxCount(UClass* Class)
{
    if (Class)
    {
        AActor* Default = (AActor*)Extra(GetInventoryClass(Class))->GetDefaultObject();
        int MaxCount = 0;
        Default->GetPropertyValue(PROP_MaxInventoryStack, &MaxCount);
        if (MaxCount)
            return MaxCount;
    }
    return 1;
}

// FUNCTION: 0x10B19C30
int cInventory::FindItem(const cString& ClassName, int Type)
{
    cInventoryItemArray& List = m_Lists[Type];
    for (int i = 0; i < List.m_Count; i++)
    {
        cInventoryItem* Item = &List[i];
        if (Item && Item->m_Object && Item->m_Count > 0 && IsSameText(Item->m_ClassName, ClassName))
            return i;
    }
    return 0;
}

// FUNCTION: 0x10B19D90
cInventoryItem::cInventoryItem(UObject* Object, int Count)
{
    m_Object = Object;
    m_Count = Count;
    m_ClassName = "";
    if (Object)
        m_ClassName += ObjectVirtuals(Object->GetClass())->GetNameString();
}
