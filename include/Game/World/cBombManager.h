#ifndef GAME_WORLD_CBOMBMANAGER_H
#define GAME_WORLD_CBOMBMANAGER_H

#include "Engine/EngineClasses.h"
#include "Game/Core/cActorManager.h"

// The property BombMode, one byte: what makes the bomb go off.
enum eBombMode
{
    BOMB_NoMode = 0,
    BOMB_Idle = 1,
    BOMB_Proximity = 2,
    BOMB_Contact = 3,
    BOMB_Timer = 4
};

// Mines and grenades. One that is thrown is armed here.
class cBombManager : public cActorManager
{
public:
    cBombManager();
    virtual ~cBombManager();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual int Tick(AActor* Bomb, void* Data, float DeltaTime);

private:
    void UpdateProximity(AActor* Bomb, float DeltaTime);
    void ExplodeIfNearTarget(AActor* Bomb, float Unused); // destroys it when a target is within BombProxDist
};

#endif // GAME_WORLD_CBOMBMANAGER_H
