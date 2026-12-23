#ifndef GAME_UI_CT3TABBEDWINDOW_H
#define GAME_UI_CT3TABBEDWINDOW_H

#include "Core/VTable.h"
#include "Game/UI/cBorderWindow.h"

// A screen with a row of tabs, each of which shows a pane.
class cT3TabbedWindow : public cBorderWindow
{
public:
    UNKNOWN_VIRTUALS(113, 4);
    virtual int GetTabCount();          // slot 117
};

#endif // GAME_UI_CT3TABBEDWINDOW_H
