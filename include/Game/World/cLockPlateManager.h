#ifndef GAME_WORLD_CLOCKPLATEMANAGER_H
#define GAME_WORLD_CLOCKPLATEMANAGER_H

#include "Game/Core/cActorManager.h"

// Lock plates: frobbing one tries to open the door or chest that it is attached to.
class cLockPlateManager : public cActorManager
{
public:
    cLockPlateManager();
    virtual ~cLockPlateManager();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);

private:
    void OnLockPropertyChanged(UObject* Sender, cMessageKey* Key, void* Data);
    void OnFrobbed(UObject* Plate, cMessageKey* Key, void* Data);
};

#endif // GAME_WORLD_CLOCKPLATEMANAGER_H
