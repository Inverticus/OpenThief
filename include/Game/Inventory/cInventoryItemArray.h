#ifndef GAME_INVENTORY_CINVENTORYITEMARRAY_H
#define GAME_INVENTORY_CINVENTORYITEMARRAY_H

#include "Game/Core/cObjectArray.h"
#include "Game/Core/cString.h"

class UObject;

// A stack of one kind of thing: in the inventory, or in what a mission starts with.
struct cInventoryItem
{
    cInventoryItem()
    {
        m_Object = 0;
        m_Count = 0;
    }
    cInventoryItem(UObject* Object, int Count);

    UObject* m_Object;                  // 0x00: the default object of the class, or an actor of it
    int m_Count;                        // 0x04
    cString m_ClassName;                // 0x08
};

class cInventoryItemArray : public cObjectArray<cInventoryItem>
{
public:
    void CopyFrom(const cInventoryItemArray& Other);
    void InsertAt(int Index, const cInventoryItem& Item);
};

#endif // GAME_INVENTORY_CINVENTORYITEMARRAY_H
