#ifndef GAME_WORLD_CARROWPHYSICSMANAGER_H
#define GAME_WORLD_CARROWPHYSICSMANAGER_H

#include "Core/Core.h"
#include "Game/Core/cActorManager.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cObjectArray.h"

// An arrow in flight and what it goes through: the archer and his bow.
struct cFlyingArrow
{
    AActor* m_Arrow;                    // 0x00
    cPtrArray<AActor> m_Ignored;        // 0x04
};

// Flies arrows: without a physics body, by tracing the way that each of them goes in a frame.
class cArrowPhysicsManager : public cActorManager
{
public:
    cArrowPhysicsManager();
    virtual ~cArrowPhysicsManager();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual int Tick(AActor* Actor, void* Data, float DeltaTime);
    virtual FVector GetGravity();       // of an arrow; the AI aims with it

    void Start(AActor* Arrow, cPtrArray<AActor>* Ignored); // Ignored may be 0

    cObjectArray<cFlyingArrow> m_Arrows; // 0x04, those that ignore something
};

#endif // GAME_WORLD_CARROWPHYSICSMANAGER_H
