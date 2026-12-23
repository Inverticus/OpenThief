#ifndef GAME_UI_CT3LOCKPICKHUDWINDOW_H
#define GAME_UI_CT3LOCKPICKHUDWINDOW_H

#include "Game/UI/cActorWindow.h"

// The window of type T3LockpickHUD: what shows while the player picks a lock.
class cT3LockpickHUDWindow : public cActorWindow
{
public:
    cT3LockpickHUDWindow();
    virtual ~cT3LockpickHUDWindow();
    virtual void SetVisibility(int Visibility);
};

#endif // GAME_UI_CT3LOCKPICKHUDWINDOW_H
