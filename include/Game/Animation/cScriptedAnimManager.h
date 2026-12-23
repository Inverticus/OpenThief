#ifndef GAME_ANIMATION_CSCRIPTEDANIMMANAGER_H
#define GAME_ANIMATION_CSCRIPTEDANIMMANAGER_H

#include "Game/Core/cActorManager.h"

// Actors that a trigger script animates: places their bones in each frame, whether they are drawn or not.
class cScriptedAnimManager : public cActorManager
{
public:
    cScriptedAnimManager();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual int Tick(AActor* Actor, void* Data, float DeltaTime);
};

#endif // GAME_ANIMATION_CSCRIPTEDANIMMANAGER_H
