#ifndef GAME_WORLD_CACTORZONETRACKER_H
#define GAME_WORLD_CACTORZONETRACKER_H

#include "Core/CoreClasses.h"
#include "Game/Core/cMessageRouter.h"

// Keeps AActor::m_FleshBSPZone right: when an actor appears or moves, finds the zone it is in and
// announces MSG_ZoneChanged if that is another one.
class cActorZoneTracker : public cMessageListener
{
public:
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);

    void RegisterMessages();
    int GetZoneAt(FVector Point);       // or -1
    void UpdateAllActors();

    void OnActorMoved(UObject* Sender, cMessageKey* Key, void* Data);
    void OnActorSpawned(UObject* Sender, cMessageKey* Key, void* Data);
};

cActorZoneTracker* GetActorZoneTracker(); // makes it the first time

#endif // GAME_WORLD_CACTORZONETRACKER_H
