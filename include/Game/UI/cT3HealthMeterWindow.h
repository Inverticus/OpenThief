#ifndef GAME_UI_CT3HEALTHMETERWINDOW_H
#define GAME_UI_CT3HEALTHMETERWINDOW_H

#include "Game/UI/Class_10E81A60.h"

// The T3HealthMeter window of the HUD. WINDOW_T3HealthMeter.
class cT3HealthMeterWindow : public Class_10E81A60
{
public:
    cT3HealthMeterWindow();

    virtual int Exec(const char* Command, FOutputDevice& Out);
    virtual int Unknown109();
    virtual int Unknown110();
    virtual bool Unknown111(float DeltaTime);
};

#endif // GAME_UI_CT3HEALTHMETERWINDOW_H
