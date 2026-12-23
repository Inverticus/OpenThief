#ifndef GAME_CORE_CLASS_10E6FCBC_H
#define GAME_CORE_CLASS_10E6FCBC_H

#include "Game/Core/cActorManager.h"
#include "Game/Core/cObjectArray.h"

class FArchive;

struct cTimedActor
{
    cTimedActor() : m_Actor(0), Unknown04(-1), m_Time(-1.0f) {}

    AActor* m_Actor;                    // 0x00
    int Unknown04;
    float m_Time;                       // 0x08
};

// A list of actors with a number and a time each. The saved game keeps it, and nothing fills it.
class Class_10E6FCBC : public cActorManager
{
public:
    Class_10E6FCBC();
    virtual ~Class_10E6FCBC();

    void Serialize(FArchive& Ar);

    cObjectArray<cTimedActor> m_Actors; // 0x04
};

#endif // GAME_CORE_CLASS_10E6FCBC_H
