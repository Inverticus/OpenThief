#ifndef GAME_UI_CLASS_10E7A9C0_H
#define GAME_UI_CLASS_10E7A9C0_H

#include "Core/VTable.h"
#include "Game/Core/cGameListener.h"

class UT3Game;

// Makes the window manager, opens the main menu and runs the console command RELOADUIWINDOWS.
class Class_10E7A9C0 : public cGameListener
{
public:
    Class_10E7A9C0();

    virtual void OnInputInitialized(UEngine* Engine);
    virtual int Exec(const char* Command, FOutputDevice& Out);
    virtual void Virtual8(UEngine* Engine); // makes GWindowManager
    virtual ~Class_10E7A9C0();
    virtual void Register(UT3Game* Game);
    UNKNOWN_VIRTUALS(11, 1);

    int Unknown04;
};

#endif // GAME_UI_CLASS_10E7A9C0_H
