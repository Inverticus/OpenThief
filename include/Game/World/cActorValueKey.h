#ifndef GAME_WORLD_CACTORVALUEKEY_H
#define GAME_WORLD_CACTORVALUEKEY_H

#include "Game/Core/cMessageRouter.h"

class AActor;

// A key that names an actor, or any with 0.
class cActorKey : public cMessageKey
{
public:
    cActorKey(AActor* Actor) : m_Actor(Actor) {}

    virtual cMessageKey* Clone();
    virtual int IsEqual(cMessageKey* Other);
    virtual int RefersTo(UObject* Object);

    AActor* m_Actor;                    // 0x04
};

// An actor key with a number beside it, which Clone does not copy: for MSG_Highlighted, MSG_Unhighlighted and
// MSG_Activated, whose actor is the one who does it.
class cActorValueKey : public cActorKey
{
public:
    cActorValueKey(AActor* Actor) : cActorKey(Actor), Unknown08(0) {}
    cActorValueKey(AActor* Actor, int Value) : cActorKey(Actor), Unknown08(Value) {}

    int Unknown08;                      // 0x08
};

#endif // GAME_WORLD_CACTORVALUEKEY_H
