#ifndef GAME_UI_CT3WEAPONCYCLEWINDOW_H
#define GAME_UI_CT3WEAPONCYCLEWINDOW_H

#include "Game/UI/cT3CycleWindow.h"

// The WeaponCycle window of T3UI.ini.
class cT3WeaponCycleWindow : public cT3CycleWindow
{
public:
    cT3WeaponCycleWindow();

    virtual int GetSelectionState();
    virtual UObject* PeekSelection(int Offset);
    virtual int GetSelectedQuantity();
    virtual int GetEntryCount();
};

#endif // GAME_UI_CT3WEAPONCYCLEWINDOW_H
