#ifndef GAME_WORLD_CDOORFROBMANAGER_H
#define GAME_WORLD_CDOORFROBMANAGER_H

#include "Game/Core/cActorManager.h"

// Opens and closes the doors that are frobbed.
class cDoorFrobManager : public cActorManager
{
public:
    cDoorFrobManager();
    virtual ~cDoorFrobManager();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void OnFrobbed(UObject* Door, cMessageKey* Key, void* Data);
};

#endif // GAME_WORLD_CDOORFROBMANAGER_H
