#include "Game/Inventory/cInventorySelection.h"

#include "Game/Core/FArchive.h"
#include "Game/Input/InputInterface.h"
#include "Game/Input/cCommandPresses.h"
#include "Game/Input/cKeyBindings.h"
#include "Game/Inventory/cInventory.h"
#include "Game/UI/cT3WindowManager.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B24D00
void cInventorySelection::SetSelectedWeapon(int Index, bool InFirstList)
{
    m_InFirstWeaponList = InFirstList;
    m_LastInFirstWeaponList = InFirstList;
    m_Weapon = Index;
    m_LastWeapon = Index;
}

// FUNCTION: 0x10B24D20
void cInventorySelection::SetSelectedItem(int Index)
{
    m_Item = Index;
    m_LastItem = Index;
}

// FUNCTION: 0x10B24D30
void cInventorySelection::ClearSelected(int Type)
{
    if (Type == 2)
        SetSelectedItem(0);
    else
        SetSelectedWeapon(0, Type == 0);
}

// FUNCTION: 0x10B24D70
void cInventorySelection::OccupyHands()
{
    m_WeaponState = STATE_HandsBusy;
    m_ItemState = STATE_HandsBusy;
    GetWindowManager()->ShowCantEquip();
}

// FUNCTION: 0x10B24D90
void cInventorySelection::FreeHands()
{
    m_WeaponState = STATE_Idle;
    m_ItemState = STATE_Idle;
    GetWindowManager()->ClearCantEquip();
}

// FUNCTION: 0x10B24DB0
bool cInventorySelection::AreHandsBusy()
{
    if (m_WeaponState == STATE_HandsBusy || m_ItemState == STATE_HandsBusy)
        return true;
    return false;
}

// FUNCTION: 0x10B24DD0
void cInventorySelection::Serialize(FArchive& Ar)
{
    Ar.Serialize(&m_Weapon, sizeof(m_Weapon));
    Ar.Serialize(&m_LastWeapon, sizeof(m_LastWeapon));
    Ar.Serialize(&m_QueuedWeaponCycles, sizeof(m_QueuedWeaponCycles));
    Ar.Serialize(&m_InFirstWeaponList, sizeof(m_InFirstWeaponList));
    Ar.Serialize(&m_LastInFirstWeaponList, sizeof(m_LastInFirstWeaponList));
    Ar.Serialize(&m_WeaponStickReleased, sizeof(m_WeaponStickReleased));
    Ar.Serialize(&m_BrowsingWeapons, sizeof(m_BrowsingWeapons));
    Ar.Serialize(&m_WeaponHoldTime, sizeof(m_WeaponHoldTime));
    Ar.Serialize(&m_UnEquipWeapon, sizeof(m_UnEquipWeapon));
    Ar.Serialize(&m_WeaponState, sizeof(m_WeaponState));
    Ar.Serialize(&m_Item, sizeof(m_Item));
    Ar.Serialize(&m_LastItem, sizeof(m_LastItem));
    Ar.Serialize(&m_QueuedItemCycles, sizeof(m_QueuedItemCycles));
    Ar.Serialize(&m_ItemStickReleased, sizeof(m_ItemStickReleased));
    Ar.Serialize(&m_BrowsingItems, sizeof(m_BrowsingItems));
    Ar.Serialize(&m_ItemHoldTime, sizeof(m_ItemHoldTime));
    Ar.Serialize(&m_UnEquipItem, sizeof(m_UnEquipItem));
    Ar.Serialize(&m_ItemState, sizeof(m_ItemState));
    Ar << (UObject*&)m_JunkItem;
    Ar.Serialize(&m_ItemCycleKeys, sizeof(m_ItemCycleKeys));
    Ar.Serialize(&m_WeaponCycleKeys, sizeof(m_WeaponCycleKeys));
    if (Ar.IsLoading())
        m_ShowJunkItem = true;
}

// FUNCTION: 0x10B24F00
int cInventorySelection::GetWeaponQuantity()
{
    if (m_Weapon)
    {
        if (m_InFirstWeaponList)
        {
            if (m_Weapon < GetInventory()->m_Lists[0].Num())
                return GetInventory()->m_Lists[0][m_Weapon].m_Count;
        }
        else if (m_Weapon < GetInventory()->m_Lists[1].Num())
            return GetInventory()->m_Lists[1][m_Weapon].m_Count;
    }
    return 0;
}

// FUNCTION: 0x10B24F70
AActor* cInventorySelection::GetSelectedWeapon()
{
    if (!m_Weapon)
        return 0;
    UObject* Weapon = 0;
    if (m_InFirstWeaponList)
    {
        if (m_Weapon < GetInventory()->m_Lists[0].Num() && GetInventory()->m_Lists[0][m_Weapon].m_Object)
            Weapon = GetInventory()->m_Lists[0][m_Weapon].m_Object;
    }
    else
    {
        if (m_Weapon < GetInventory()->m_Lists[1].Num() && GetInventory()->m_Lists[1][m_Weapon].m_Object)
            Weapon = GetInventory()->m_Lists[1][m_Weapon].m_Object;
    }
    return (AActor*)Weapon;
}

// FUNCTION: 0x10B25010
int cInventorySelection::GetItemQuantity()
{
    if (!m_Item)
        return 0;
    return GetInventory()->m_Lists[2][m_Item].m_Count;
}

// FUNCTION: 0x10B25030
UObject* cInventorySelection::GetSelectedItem()
{
    if (!m_Item)
        return 0;
    UObject* Item = 0;
    if (GetInventory()->m_Lists[2][m_Item].m_Object)
        Item = GetInventory()->m_Lists[2][m_Item].m_Object;
    return Item;
}

// FUNCTION: 0x10B25080
int cInventorySelection::FindPreviousItem()
{
    if (m_Item > 0)
    {
        for (int i = m_Item - 1; i >= 0; i--)
        {
            if (GetInventory()->m_Lists[2][i].m_Count > 0)
                return i;
        }
    }
    for (int i = GetInventory()->m_Lists[2].Num() - 1; i > m_Item; i--)
    {
        if (GetInventory()->m_Lists[2][i].m_Count > 0)
            return i;
    }
    return 0;
}

// FUNCTION: 0x10B25100
int cInventorySelection::FindNextItem()
{
    if (m_Item < GetInventory()->m_Lists[2].Num() - 1)
    {
        for (int i = m_Item + 1; i < GetInventory()->m_Lists[2].Num(); i++)
        {
            if (GetInventory()->m_Lists[2][i].m_Count > 0)
                return i;
        }
    }
    for (int i = 0; i < m_Item; i++)
    {
        if (GetInventory()->m_Lists[2][i].m_Count > 0)
            return i;
    }
    return 0;
}

// FUNCTION: 0x10B251A0
void cInventorySelection::SelectPreviousItem()
{
    m_Item = FindPreviousItem();
}

// FUNCTION: 0x10B251B0
void cInventorySelection::SelectNextItem()
{
    m_Item = FindNextItem();
}

// FUNCTION: 0x10B251C0
void cInventorySelection::SetJunkItem(AActor* Item)
{
    m_JunkItem = Item;
    GetWindowManager()->ShowJunkItem(Item);
    OccupyHands();
}

// FUNCTION: 0x10B25200
void cInventorySelection::ClearJunkItem()
{
    m_JunkItem = 0;
    GetWindowManager()->HideJunkItem();
    FreeHands();
}

// FUNCTION: 0x10B25240
int cInventorySelection::FindPreviousWeaponFromFirstList(int& InFirstList)
{
    InFirstList = 1;
    if (m_Weapon > 0)
    {
        for (int i = m_Weapon - 1; i >= 0; i--)
        {
            if (GetInventory()->m_Lists[0][i].m_Count > 0)
                return i;
        }
    }
    InFirstList = 0;
    for (int i = GetInventory()->m_Lists[1].Num() - 1; i > 0; i--)
    {
        if (GetInventory()->m_Lists[1][i].m_Count > 0)
            return i;
    }
    InFirstList = 1;
    for (int i = GetInventory()->m_Lists[0].Num() - 1; i > m_Weapon; i--)
    {
        if (GetInventory()->m_Lists[0][i].m_Count > 0)
            return i;
    }
    return 0;
}

// FUNCTION: 0x10B25310
int cInventorySelection::FindPreviousWeaponFromSecondList(int& InFirstList)
{
    InFirstList = 0;
    if (m_Weapon > 0)
    {
        for (int i = m_Weapon - 1; i > 0; i--)
        {
            if (GetInventory()->m_Lists[1][i].m_Count > 0)
                return i;
        }
    }
    InFirstList = 1;
    for (int i = GetInventory()->m_Lists[0].Num() - 1; i >= 0; i--)
    {
        if (GetInventory()->m_Lists[0][i].m_Count > 0)
            return i;
    }
    InFirstList = 0;
    for (int i = GetInventory()->m_Lists[1].Num() - 1; i > m_Weapon; i--)
    {
        if (GetInventory()->m_Lists[1][i].m_Count > 0)
            return i;
    }
    return 0;
}

// FUNCTION: 0x10B253E0
int cInventorySelection::FindNextWeaponFromFirstList(int& InFirstList)
{
    InFirstList = 1;
    if (m_Weapon < GetInventory()->m_Lists[0].Num() - 1)
    {
        for (int i = m_Weapon + 1; i < GetInventory()->m_Lists[0].Num(); i++)
        {
            if (GetInventory()->m_Lists[0][i].m_Count > 0)
                return i;
        }
    }
    InFirstList = 0;
    for (int i = 1; i < GetInventory()->m_Lists[1].Num(); i++)
    {
        if (GetInventory()->m_Lists[1][i].m_Count > 0)
            return i;
    }
    InFirstList = 1;
    for (int i = 0; i < m_Weapon; i++)
    {
        if (GetInventory()->m_Lists[0][i].m_Count > 0)
            return i;
    }
    return 0;
}

// FUNCTION: 0x10B254F0
int cInventorySelection::FindNextWeaponFromSecondList(int& InFirstList)
{
    InFirstList = 0;
    if (m_Weapon < GetInventory()->m_Lists[1].Num() - 1)
    {
        for (int i = m_Weapon + 1; i < GetInventory()->m_Lists[1].Num(); i++)
        {
            if (GetInventory()->m_Lists[1][i].m_Count > 0)
                return i;
        }
    }
    InFirstList = 1;
    for (int i = 0; i < GetInventory()->m_Lists[0].Num(); i++)
    {
        if (GetInventory()->m_Lists[0][i].m_Count > 0)
            return i;
    }
    InFirstList = 0;
    for (int i = 1; i < m_Weapon; i++)
    {
        if (GetInventory()->m_Lists[1][i].m_Count > 0)
            return i;
    }
    return 0;
}

// FUNCTION: 0x10B255F0
int cInventorySelection::CountWeapons()
{
    int Count = 1;
    for (int i = 0; i < GetInventory()->m_Lists[1].Num(); i++)
    {
        if (GetInventory()->m_Lists[1][i].m_Count > 0 && GetInventory()->m_Lists[1][i].m_Object)
            Count++;
    }
    for (int j = 0; j < GetInventory()->m_Lists[0].Num(); j++)
    {
        if (GetInventory()->m_Lists[0][j].m_Count > 0 && GetInventory()->m_Lists[0][j].m_Object)
            Count++;
    }
    return Count;
}

// FUNCTION: 0x10B256A0
int cInventorySelection::CountItems()
{
    int Count = 1;
    for (int i = 0; i < GetInventory()->m_Lists[2].Num(); i++)
    {
        if (GetInventory()->m_Lists[2][i].m_Count > 0 && GetInventory()->m_Lists[2][i].m_Object)
            Count++;
    }
    return Count;
}

// FUNCTION: 0x10B25CD0
cInventorySelection* GetSelection()
{
    static cInventorySelection Selection;
    return &Selection;
}

// FUNCTION: 0x10B25D60
void cInventorySelection::SelectNextWeapon()
{
    if (m_InFirstWeaponList)
        m_Weapon = FindNextWeaponFromFirstList(m_InFirstWeaponList);
    else
        m_Weapon = FindNextWeaponFromSecondList(m_InFirstWeaponList);
}

// FUNCTION: 0x10B25D90
void cInventorySelection::SelectPreviousWeapon()
{
    if (m_InFirstWeaponList)
        m_Weapon = FindPreviousWeaponFromFirstList(m_InFirstWeaponList);
    else
        m_Weapon = FindPreviousWeaponFromSecondList(m_InFirstWeaponList);
}

// FUNCTION: 0x10B25DC0
AActor* cInventorySelection::PeekWeapon(int Offset)
{
    switch (Offset)
    {
    case -1:
    {
        SelectNextWeapon();
        AActor* Weapon = GetSelectedWeapon();
        SelectPreviousWeapon();
        return Weapon;
    }
    case 0:
        return GetSelectedWeapon();
    case 1:
    {
        SelectPreviousWeapon();
        AActor* Weapon = GetSelectedWeapon();
        SelectNextWeapon();
        return Weapon;
    }
    }
    return 0;
}

// FUNCTION: 0x10B25E90
void cInventorySelection::ReleaseWeaponButton(float DeltaTime)
{
    m_BrowsingWeapons = false;
    if (m_WeaponHoldTime > 0.0f)
    {
        if (m_WeaponHoldTime <= 0.5)
        {
            // A tap goes back to the last weapon, and on from there unless the hand was empty.
            bool SelectNext = m_Weapon != 0 || m_LastWeapon == 0;
            if (!m_UnEquipWeapon)
            {
                m_Weapon = m_LastWeapon;
                m_InFirstWeaponList = m_LastInFirstWeaponList;
                if (SelectNext)
                    SelectNextWeapon();
            }
        }
        m_LastWeapon = m_Weapon;
        m_LastInFirstWeaponList = m_InFirstWeaponList;
        m_WeaponHoldTime = -1.0f;
    }
}

// FUNCTION: 0x10B26310
void cInventorySelection::UpdateWeaponButton(float DeltaTime)
{
    if (GetCommandPresses()->TakePress(COMMAND_DisplayWeapon))
    {
        m_WeaponStickReleased = 1;
        m_WeaponHoldTime = 0.0f;
    }
    m_WeaponState = STATE_Idle;
    if (GetInputInterface()->IsCommandHeld(COMMAND_DisplayWeapon) && !m_BrowsingItems)
        HoldWeaponButton(DeltaTime);
    else
    {
        ReleaseWeaponButton(DeltaTime);
        if (m_WeaponCycleKeys && !m_ItemCycleKeys)
        {
            cKeyBindingSet::GetCurrent()->RemoveOverride("Cycle");
            m_WeaponCycleKeys = false;
        }
    }

    if (m_QueuedWeaponCycles < 0)
    {
        if (GetWindowManager()->IsReadyToCycle())
        {
            SelectNextWeapon();
            m_QueuedWeaponCycles++;
            GetWindowManager()->CycleWeapon(false, m_QueuedWeaponCycles, false);
        }
    }
    else if (m_QueuedWeaponCycles > 0)
    {
        if (GetWindowManager()->IsReadyToCycle())
        {
            SelectPreviousWeapon();
            m_QueuedWeaponCycles--;
            GetWindowManager()->CycleWeapon(true, m_QueuedWeaponCycles, false);
        }
    }
    else if (m_UnEquipWeapon)
    {
        GetWindowManager()->ShowWeaponUnEquip();
        if (m_WeaponHoldTime < 0.0f)
        {
            m_Weapon = 0;
            m_InFirstWeaponList = 1;
            m_UnEquipWeapon = 0;
        }
    }
}
