#include "Game/UI/cT3InventoryWindow.h"

#include "Game/UI/Class_10E81130.h"
#include "Game/UI/cButtonActorWindow.h"
#include "Game/UI/cT3InventoryPitWindow.h"

// FUNCTION: 0x10B61C40
void cT3InventoryWindow::OpenPane(Class_10E81130* Pane)
{
    if (Pane)
    {
        if (m_UpgradesGarrettIcon)
            m_UpgradesGarrettIcon->SetVisibility(WINVIS_Hidden);
        Pane->Open(this);
    }
}

// FUNCTION: 0x10B61C70
void cT3InventoryWindow::Unknown116()
{
    if (m_UpgradesGarrettIcon)
        m_UpgradesGarrettIcon->SetVisibility(WINVIS_Active);
}

// FUNCTION: 0x10B61CA0
int cT3InventoryWindow::FindHoveredWeaponSlot()
{
    int Found = -1;
    int i = 0;
    bool Done = false;
    while (!Done)
    {
        if (i >= m_WeaponSlots.m_Count)
        {
            Found = -1;
            Done = true;
        }
        else if (m_WeaponSlots[i] == m_Hovered)
        {
            Found = i;
            Done = true;
        }
        i++;
    }
    return Found;
}

// FUNCTION: 0x10B61CE0
int cT3InventoryWindow::FindHoveredItemSlot()
{
    int Found = -1;
    int i = 0;
    bool Done = false;
    while (!Done)
    {
        if (i >= m_ItemSlots.m_Count)
        {
            Found = -1;
            Done = true;
        }
        else if (m_ItemSlots[i] == m_Hovered)
        {
            Found = i;
            Done = true;
        }
        i++;
    }
    return Found;
}

// FUNCTION: 0x10B61D30
void cT3InventoryWindow::ResetButtonStates()
{
    if (m_LootButton)
        m_LootButton->SetState(WINSTATE_Normal);
    if (m_MapButton)
        m_MapButton->SetState(WINSTATE_Normal);
    if (m_ItemsButton)
        m_ItemsButton->SetState(WINSTATE_Normal);
    if (m_UpgradesButton)
        m_UpgradesButton->SetState(WINSTATE_Normal);
    if (m_UpgradesGarrettIcon)
        m_UpgradesGarrettIcon->SetState(WINSTATE_Normal);
    for (int i = 0; i < m_WeaponSlots.m_Count; i++)
    {
        cT3InventoryPitWindow* Slot = m_WeaponSlots[i];
        if (Slot)
            Slot->SetState(WINSTATE_Normal);
    }
    for (int j = 0; j < m_ItemSlots.m_Count; j++)
    {
        cT3InventoryPitWindow* Slot = m_ItemSlots[j];
        if (Slot)
            Slot->SetState(WINSTATE_Normal);
    }
}

// FUNCTION: 0x10B61E10
cT3InventoryWindow::cT3InventoryWindow()
    : m_LootButton(0), m_MapButton(0), m_ItemsButton(0), m_UpgradesButton(0), m_UpgradesGarrettIcon(0),
      m_LootWindow(0), m_MapWindow(0), m_ItemsWindow(0), m_UpgradesWindow(0), m_HelperText(0),
      m_CurrSelectedItemText(0), m_CashWindow(0), Unknown1D8(false), Unknown1DC(0)
{
}

// FUNCTION: 0x10B61F80
void cT3InventoryWindow::ClearText()
{
    m_Text = "";
}
