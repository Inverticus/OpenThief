#ifndef GAME_UI_CWINDOWFACTORY_H
#define GAME_UI_CWINDOWFACTORY_H

#include "Core/Core.h"

class cWindow;

// Makes the windows of each type (EWindowType). The game's own factory adds Thief 3's.
class cWindowFactory
{
public:
    virtual cWindow* CreateGameWindow(int Type) = 0;
    virtual int GetGameWindowType(const FString& Name) = 0; // -1: not one of the game's

    cWindow* Create(int Type);
    cWindow* CreateToolkitWindow(int Type);
    int GetToolkitWindowType(const FString& Name);
};

#endif // GAME_UI_CWINDOWFACTORY_H
