#include "Game/UI/cT3LockpickHUDWindow.h"

// FUNCTION: 0x10B53F70
cT3LockpickHUDWindow::cT3LockpickHUDWindow()
{
    m_Flags |= 0x10;
}

// FUNCTION: 0x10B53FA0
cT3LockpickHUDWindow::~cT3LockpickHUDWindow()
{
}

// FUNCTION: 0x10B53FC0
void cT3LockpickHUDWindow::SetVisibility(int Visibility)
{
    cWindow::SetVisibility(Visibility);
}
