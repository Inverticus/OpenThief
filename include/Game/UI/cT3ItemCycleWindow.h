#ifndef GAME_UI_CT3ITEMCYCLEWINDOW_H
#define GAME_UI_CT3ITEMCYCLEWINDOW_H

#include "Game/UI/cT3CycleWindow.h"

// The ItemCycle window of T3UI.ini.
class cT3ItemCycleWindow : public cT3CycleWindow
{
public:
    cT3ItemCycleWindow();

    virtual int GetSelectionState();
    virtual UObject* PeekSelection(int Offset);
    virtual int GetSelectedQuantity();
    virtual int GetEntryCount();
};

#endif // GAME_UI_CT3ITEMCYCLEWINDOW_H
