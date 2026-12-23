#ifndef GAME_UI_CT3GLYPHMETERWINDOW_H
#define GAME_UI_CT3GLYPHMETERWINDOW_H

#include "Game/UI/Class_10E81A60.h"

// The T3GlyphMeter window of the HUD. WINDOW_T3GlyphMeter.
class cT3GlyphMeterWindow : public Class_10E81A60
{
public:
    cT3GlyphMeterWindow();

    virtual int Exec(const char* Command, FOutputDevice& Out);
    virtual int Unknown109();
    virtual int Unknown110();
    virtual bool Unknown111(float DeltaTime);
};

#endif // GAME_UI_CT3GLYPHMETERWINDOW_H
