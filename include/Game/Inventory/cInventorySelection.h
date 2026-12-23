#ifndef GAME_INVENTORY_CINVENTORYSELECTION_H
#define GAME_INVENTORY_CINVENTORYSELECTION_H

#include "Game/Core/cGameListener.h"

class AActor;
class FArchive;
class UObject;

// The weapon and the item the player has selected, and the junk he carries instead.
class cInventorySelection : public cGameListener
{
public:
    // What the carousel of weapons or of items is told to show.
    enum EState
    {
        STATE_Idle = 0,
        STATE_Browsing = 1,             // its button is held
        STATE_UnEquip = 2,              // the player chose the empty hand
        STATE_HandsBusy = 3             // an animation needs them, or he carries junk
    };

    cInventorySelection()
    {
        m_Weapon = 0;
        m_Item = 0;
        m_LastInFirstWeaponList = 1;
        m_InFirstWeaponList = 1;
        m_ItemStickReleased = 1;
        m_WeaponStickReleased = 1;
        m_BrowsingWeapons = false;
        m_BrowsingItems = false;
        m_WeaponHoldTime = -1.0f;
        m_ItemHoldTime = -1.0f;
        m_UnEquipWeapon = 0;
        m_UnEquipItem = 0;
        m_QueuedItemCycles = 0;
        m_QueuedWeaponCycles = 0;
        m_JunkItem = 0;
        m_ItemCycleKeys = false;
        m_WeaponCycleKeys = false;
        m_ShowJunkItem = false;
    }

    virtual void Tick(float DeltaTime);

    void OccupyHands();                 // an animation needs them: neither weapon nor item
    void FreeHands();
    AActor* GetSelectedWeapon();              // 0 without a selection

    void SelectNextWeapon();
    void SelectPreviousWeapon();
    void SelectNextItem();
    void SelectPreviousItem();

    int GetWeaponState();
    int GetItemState();
    AActor* PeekWeapon(int Offset);     // -1 the next one, 0 the selected one, 1 the one before
    UObject* PeekItem(int Offset);      // -1 the one before, 0 the selected one, 1 the next
    int GetWeaponQuantity();            // how many of the selected one the player has
    int GetItemQuantity();
    int CountWeapons();                 // the kinds to cycle through, with the empty hand
    int CountItems();
    void Serialize(FArchive& Ar);

    void SetSelectedWeapon(int Index, bool InFirstList);
    void SetSelectedItem(int Index);
    void ClearSelected(int Type);       // of an eInvType: 0 and 1 are the weapon lists, 2 the items
    bool AreHandsBusy();
    UObject* GetSelectedItem();         // 0 without a selection

    void SetJunkItem(AActor* Item);
    void ClearJunkItem();

    // The next or previous entry that the player has. The weapons go through both lists, and
    // InFirstList says which one the returned index is in. 0 is the empty hand.
    int FindPreviousItem();
    int FindNextItem();
    int FindPreviousWeaponFromFirstList(int& InFirstList);
    int FindPreviousWeaponFromSecondList(int& InFirstList);
    int FindNextWeaponFromFirstList(int& InFirstList);
    int FindNextWeaponFromSecondList(int& InFirstList);

    // The button that shows the weapons: a tap changes the weapon, holding it browses.
    void HoldWeaponButton(float DeltaTime);
    void ReleaseWeaponButton(float DeltaTime);
    void UpdateWeaponButton(float DeltaTime);

    int m_Weapon;                       // 0x04, in its list; 0: none
    int m_LastWeapon;                   // 0x08, the one when the button was last let go
    int m_QueuedWeaponCycles;           // 0x0C, negative: the other way
    int m_InFirstWeaponList;            // 0x10, else in the second
    int m_LastInFirstWeaponList;        // 0x14
    int m_WeaponStickReleased;          // 0x18, the next push queues a step even while the carousel turns
    bool m_BrowsingWeapons;             // 0x1C
    float m_WeaponHoldTime;             // 0x20, seconds the button is held; -1 when it is not
    int m_UnEquipWeapon;                // 0x24
    int m_WeaponState;                  // 0x28, an EState
    int m_Item;                         // 0x2C, 0: none
    int m_LastItem;                     // 0x30
    int m_QueuedItemCycles;             // 0x34
    int m_ItemStickReleased;            // 0x38
    bool m_BrowsingItems;               // 0x3C
    float m_ItemHoldTime;               // 0x40
    int m_UnEquipItem;                  // 0x44
    int m_ItemState;                    // 0x48, an EState
    AActor* m_JunkItem;                 // 0x4C
    bool m_ItemCycleKeys;               // 0x50, the item button added the Cycle key bindings
    bool m_WeaponCycleKeys;             // 0x51, the weapon button did
    bool m_ShowJunkItem;                // 0x52, after loading: the next Tick shows it again
};

cInventorySelection* GetSelection();

#endif // GAME_INVENTORY_CINVENTORYSELECTION_H
