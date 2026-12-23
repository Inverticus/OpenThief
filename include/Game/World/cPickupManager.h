#ifndef GAME_WORLD_CPICKUPMANAGER_H
#define GAME_WORLD_CPICKUPMANAGER_H

#include "Game/Core/cActorManager.h"

// Things to pick up: when one is frobbed, it goes into the inventory.
class cPickupManager : public cActorManager
{
public:
    cPickupManager();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual ~cPickupManager();

private:
    void OnFrobbed(UObject* Sender, cMessageKey* Key, void* Data);
};

#endif // GAME_WORLD_CPICKUPMANAGER_H
