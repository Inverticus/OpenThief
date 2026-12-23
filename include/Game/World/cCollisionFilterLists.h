#ifndef GAME_WORLD_CCOLLISIONFILTERLISTS_H
#define GAME_WORLD_CCOLLISIONFILTERLISTS_H

#include "Game/Core/cIntArray.h"
#include "Game/Core/cMessageRouter.h"

class AActor;

// The bits of an actor's CollisionFilterFlags.
enum eCollisionFilterFlags
{
    CollisionFilterFlags_Breakable = 1,
    CollisionFilterFlags_Transparent = 2
};

// Keeps the placed actors that have CollisionFilterFlags set, one list for each flag.
class cCollisionFilterLists : public cMessageListener
{
public:
    cCollisionFilterLists();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual ~cCollisionFilterLists();

    cPtrArray<AActor> m_Transparent;    // 0x04
    cPtrArray<AActor> m_Breakable;      // 0x10
};

#endif // GAME_WORLD_CCOLLISIONFILTERLISTS_H
