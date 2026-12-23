#ifndef GAME_UI_CT3WINDOWFACTORY_H
#define GAME_UI_CT3WINDOWFACTORY_H

#include "Game/UI/cWindowFactory.h"

// Makes Thief 3's windows.
class cT3WindowFactory : public cWindowFactory
{
public:
    virtual cWindow* CreateGameWindow(int Type);
    virtual int GetGameWindowType(const FString& Name);
};

cT3WindowFactory* GetT3WindowFactory(); // the only one

#endif // GAME_UI_CT3WINDOWFACTORY_H
