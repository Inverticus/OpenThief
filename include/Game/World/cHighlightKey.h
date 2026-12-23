#ifndef GAME_WORLD_CHIGHLIGHTKEY_H
#define GAME_WORLD_CHIGHLIGHTKEY_H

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

// The key of MSG_Highlighted and MSG_Unhighlighted: who looks at the actor.
class cHighlightKey : public cActorKey
{
public:
    cHighlightKey(AActor* Actor) : cActorKey(Actor), Unknown08(0) {}

    virtual cMessageKey* Clone();

    int Unknown08;
};

#endif // GAME_WORLD_CHIGHLIGHTKEY_H
