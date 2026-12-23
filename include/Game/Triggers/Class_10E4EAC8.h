#ifndef GAME_TRIGGERS_CLASS_10E4EAC8_H
#define GAME_TRIGGERS_CLASS_10E4EAC8_H

#include "Game/Core/cString.h"

class AActor;

// Holds the actor a trigger script is at work for.
class Class_10E4EAC8
{
public:
    Class_10E4EAC8(AActor* Actor) : m_Actor(Actor) {}

    virtual AActor* GetActor();
    virtual cString GetName();          // the actor's, or "BadActor"
    virtual Class_10E4EAC8* Clone();

    AActor* m_Actor;                    // 0x04
};

#endif // GAME_TRIGGERS_CLASS_10E4EAC8_H
