#ifndef GAME_WORLD_CROPEARROWMANAGER_H
#define GAME_WORLD_CROPEARROWMANAGER_H

#include "Core/Core.h"
#include "Game/Core/cActorManager.h"
#include "Game/Core/cString.h"

// Rope arrows: lets the rope down once the arrow sticks, as long as there is room for.
class cRopeArrowManager : public cActorManager
{
public:
    cRopeArrowManager();
    virtual ~cRopeArrowManager();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual int Tick(AActor* Rope, void* Data, float DeltaTime);

private:
    void OnArrowStuck(UObject* Arrow, cMessageKey* Key, void* Data);
    AActor* SpawnRope(AActor* Arrow, UObject* RopeClass, float Length);
    void PlayUnrollAnim(AActor* Rope, cString Name);
    void AddRopeBody(AActor* Rope);     // what Garrett climbs, once it hangs
    float GetFreeHeight(AActor* Arrow); // under it
};

#endif // GAME_WORLD_CROPEARROWMANAGER_H
