#ifndef GAME_WORLD_CHEALTHMANAGER_H
#define GAME_WORLD_CHEALTHMANAGER_H

#include "Core/VTable.h"

class AActor;

// An actor's hit points: the property MainHealth.
struct cHealthInfo
{
    float Unknown00;
    float m_MaxHitPoints;               // 0x04
    float Unknown08;
};

// Damages and heals actors: GEngineSystems->m_HealthManager.
class cHealthManager
{
public:
    UNKNOWN_VIRTUALS(0, 2);
    virtual int GetHealthInfo(AActor* Actor, cHealthInfo* Health); // false if the actor has none
    UNKNOWN_VIRTUALS(3, 1);
    virtual void Virtual4(AActor* Actor);
};

#endif // GAME_WORLD_CHEALTHMANAGER_H
