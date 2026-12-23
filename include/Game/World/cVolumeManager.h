#ifndef GAME_WORLD_CVOLUMEMANAGER_H
#define GAME_WORLD_CVOLUMEMANAGER_H

#include "Core/VTable.h"
#include "Game/Core/cActorManager.h"

#include <list>

// The actors inside one volume.
struct cVolumeOccupants
{
    char Unknown00[4];
    std::list<AActor*> m_Actors;        // 0x04
};

// Keeps track of the volumes and of who is inside them.
class cVolumeManager : public cActorManager
{
public:
    UNKNOWN_VIRTUALS(15, 1);
    virtual cVolumeOccupants* FindValue(AActor* Volume);    // 16
};

#endif // GAME_WORLD_CVOLUMEMANAGER_H
