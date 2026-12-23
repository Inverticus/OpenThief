#include "Game/UI/cT3ItemCycleWindow.h"

#include "Game/Inventory/cInventorySelection.h"

// FUNCTION: 0x10B2BA00
int cT3ItemCycleWindow::GetSelectionState()
{
    return GetSelection()->GetItemState();
}

// FUNCTION: 0x10B2BA10
UObject* cT3ItemCycleWindow::PeekSelection(int Offset)
{
    return GetSelection()->PeekItem(Offset);
}

// FUNCTION: 0x10B2BA30
int cT3ItemCycleWindow::GetSelectedQuantity()
{
    return GetSelection()->GetItemQuantity();
}

// FUNCTION: 0x10B2BA40
int cT3ItemCycleWindow::GetEntryCount()
{
    return GetSelection()->CountItems();
}

// FUNCTION: 0x10B407D0
cT3ItemCycleWindow::cT3ItemCycleWindow()
{
}
