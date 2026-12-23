#ifndef GAME_WORLD_CBOOKMANAGER_H
#define GAME_WORLD_CBOOKMANAGER_H

#include "Game/Core/cActorManager.h"

// Books and papers: when one is frobbed, the player reads it.
class cBookManager : public cActorManager
{
public:
    cBookManager();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual ~cBookManager();
};

#endif // GAME_WORLD_CBOOKMANAGER_H
