// cBorderWindow: a window with a textured border around its content.
#include "Game/UI/cBorderWindow.h"
#include "Game/UI/cTextBatch.h"

// FUNCTION: 0x10AA6D90
void cBorderWindow::OnVisibilityChanged(bool Visible)
{
    if (Visible)
    {
        if (Unknown120)
        {
            delete Unknown120;
            Unknown120 = 0;
            UpdateBatch();
        }
    }
}

// FUNCTION: 0x10AA7100
void cBorderWindow::Refresh(bool Recursive)
{
    if (Unknown120)
    {
        delete Unknown120;
        Unknown120 = 0;
        UpdateBatch();
    }
    cWindow::Refresh(Recursive);
}
