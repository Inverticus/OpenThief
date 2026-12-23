#ifndef GAME_WORLD_CTHROWMANAGER_H
#define GAME_WORLD_CTHROWMANAGER_H

#include "Game/Core/cActorManager.h"

// What Garrett can throw: the actors with the property bCanThrow.
class cThrowManager : public cActorManager
{
public:
    cThrowManager();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual ~cThrowManager();

private:
    void Throw(UObject* Sender, cMessageKey* Key, void* Data);
};

#endif // GAME_WORLD_CTHROWMANAGER_H
