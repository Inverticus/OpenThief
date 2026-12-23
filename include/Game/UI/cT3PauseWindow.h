#ifndef GAME_UI_CT3PAUSEWINDOW_H
#define GAME_UI_CT3PAUSEWINDOW_H

#include "Game/UI/cT3TabbedWindow.h"

// The T3Pause window, the screen with the save, load and option panes.
class cT3PauseWindow : public cT3TabbedWindow
{
public:
    void UpdateLoadButton();            // disabled while there is no saved game
};

#endif // GAME_UI_CT3PAUSEWINDOW_H
