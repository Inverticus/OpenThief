#include "Game/UI/cT3WeaponCycleWindow.h"

#include "Game/Inventory/cInventorySelection.h"

// FUNCTION: 0x10B2BA50
int cT3WeaponCycleWindow::GetSelectionState()
{
    return GetSelection()->GetWeaponState();
}

// FUNCTION: 0x10B2BA60
int cT3WeaponCycleWindow::PeekSelection(int Offset)
{
    return GetSelection()->PeekWeapon(Offset);
}

// FUNCTION: 0x10B2BA80
int cT3WeaponCycleWindow::GetSelectedQuantity()
{
    return GetSelection()->GetWeaponQuantity();
}

// FUNCTION: 0x10B2BA90
int cT3WeaponCycleWindow::GetEntryCount()
{
    return GetSelection()->CountWeapons();
}

// FUNCTION: 0x10B407B0
cT3WeaponCycleWindow::cT3WeaponCycleWindow()
{
}
