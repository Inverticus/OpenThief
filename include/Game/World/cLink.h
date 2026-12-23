#ifndef GAME_WORLD_CLINK_H
#define GAME_WORLD_CLINK_H

#include "Core/CoreClasses.h"

// A link between two objects, or two classes: what is attached to what, which switch opens which
// door. The flavor says which kind of link it is, the data object holds its parameters.
class cLink
{
public:
    UObject* GetFrom() const;
    UObject* GetTo() const;
    ULinkDataObject* GetData() const;
    int GetFlavor() const;

    char Unknown00[4];
    UObject* m_From;                    // 0x04
    UObject* m_To;                      // 0x08
    ULinkDataObject* m_Data;            // 0x0C
    int m_Flavor;                       // 0x10
};

enum ELinkFlavor
{
    LINK_Any = 0,
    LINK_LockPick = 0x64D9226,          // from a lock to the object that holds its tumblers
    LINK_HUDRender = 0x84EB3F2,         // from an item to the class the menus and the HUD show for it
    LINK_InventorySwitch = 0x63A1F85,   // from an object in the world to what the inventory gets for it
    LINK_RigidAttachment = 0x281B9D0,   // from an object to what is attached to it
    LINK_Sitting = 0x2C94E73,           // from an AI to the seat it starts on
    LINK_Sleeping = 0x25D6C2B,          // from an AI to the bed it starts in
    LINK_User = 0x2F186B8               // from an actor a manager looks after to whom it acts for
};

// ULinkDataObject's members that Core/CoreClasses.h does not declare.
class cLinkData : public ULinkDataObject
{
public:
    int GetFlavor();                    // the class's own until the object has one
    cLink* GetLink() const;
};

inline cLink*& LinkOf(ULinkDataObject* Data)
{
    return (cLink*&)Data->m_pAssociatedLink;
}

#endif // GAME_WORLD_CLINK_H
