#include "Game/World/cActorZoneTracker.h"

#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cObjectIterator.h"
#include "Game/World/cScene.h"

static cActorZoneTracker* ActorZoneTracker; // 0x10F35DC0

// FUNCTION: 0x109E32B0
void cActorZoneTracker::RegisterMessages()
{
    if (GMessageRouter)
    {
        GMessageRouter->Register(this, MSG_ActorSpawned, ANY_SENDER, ANY_KEY);
        GMessageRouter->Register(this, MSG_ActorLoaded, ANY_SENDER, ANY_KEY);
        GMessageRouter->Register(this, MSG_ActorMoved, ANY_SENDER, ANY_KEY);
    }
}

// FUNCTION: 0x109E32F0
int cActorZoneTracker::GetZoneAt(FVector Point)
{
    if (GScene && GScene->m_BSP)
    {
        cFleshBSPLeaf* Leaf = GScene->m_BSP->FindLeaf(&Point);
        if (Leaf)
            return Leaf->m_Zone;
    }
    return -1;
}

// FUNCTION: 0x109E3420
void cActorZoneTracker::OnActorSpawned(UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Sender->IsA(AActor::StaticClass()))
    {
        AActor* Actor = Cast<AActor>(Sender);
        OnActorMoved(Sender, Key, Data);
    }
}

// FUNCTION: 0x109E34B0
cActorZoneTracker* GetActorZoneTracker()
{
    if (!ActorZoneTracker)
    {
        EnterMemoryScope();
        cActorZoneTracker* Tracker = GAME_NEW cActorZoneTracker;
        ActorZoneTracker = Tracker;
        LeaveMemoryScope();
    }
    return ActorZoneTracker;
}

// FUNCTION: 0x109E3510
void cActorZoneTracker::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    switch (Message)
    {
    case MSG_ActorMoved:
        OnActorMoved(Sender, Key, Data);
        break;
    case MSG_ActorSpawned:
    case MSG_ActorLoaded:
        OnActorSpawned(Sender, Key, Data);
        break;
    }
}

// FUNCTION: 0x109E3560
void cActorZoneTracker::UpdateAllActors()
{
    for (cObjectIterator Actor(AActor::StaticClass()); Actor.IsValid(); Actor.Next())
        OnActorMoved(Actor.GetObject(), ANY_KEY, 0);
}
