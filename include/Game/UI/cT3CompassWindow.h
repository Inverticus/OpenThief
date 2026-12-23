#ifndef GAME_UI_CT3COMPASSWINDOW_H
#define GAME_UI_CT3COMPASSWINDOW_H

#include "Game/UI/cWindow.h"

// The T3Compass window of the HUD. WINDOW_T3Compass.
class cT3CompassWindow : public cWindow
{
public:
    cT3CompassWindow();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void Update(float DeltaTime);

    char Unknown118[8];                 // 0x118
};

#endif // GAME_UI_CT3COMPASSWINDOW_H
