#ifndef GAME_UI_CT3LOADSAVEBUTTONWINDOW_H
#define GAME_UI_CT3LOADSAVEBUTTONWINDOW_H

#include "Game/UI/cButtonActorWindow.h"

// The T3LoadSaveButton window: the button of a slot in the load and save pane. WINDOW_T3LoadSaveButton.
class cT3LoadSaveButtonWindow : public cButtonActorWindow
{
public:
    cT3LoadSaveButtonWindow();

    virtual FBox GetBounds();
    virtual void DrawText(int State);   // as the base class does

    bool Unknown1D0;                    // 0x1D0
    bool Unknown1D1;                    // 0x1D1
};

#endif // GAME_UI_CT3LOADSAVEBUTTONWINDOW_H
