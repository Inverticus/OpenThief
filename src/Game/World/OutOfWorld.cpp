#include "Game/World/OutOfWorld.h"

#include "Game/Physics/cCharacterBody.h"
#include "Game/Physics/cPhysicsWorld.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10A4A9F0
void TakeOutOfWorld(AActor* Actor)
{
    Extra(Actor)->SetVisible(false);
    if (GetPhysicsObject(Actor))
        GetPhysicsWorld()->RemoveBody(GetPhysicsObject(Actor));
    int OutOfWorld = 1;
    Extra(Actor)->SetPropertyValue(PROP_OutOfWorld, &OutOfWorld);
}

// FUNCTION: 0x10A4AA30
void PutInWorld(AActor* Actor)
{
    Extra(Actor)->SetVisible(true);
    cPhysicsObject* Body = GetPhysicsObject(Actor);
    if (Body)
    {
        GetPhysicsWorld()->AddBody(Body);
        Body->SetActive(true, 1);
    }
    int OutOfWorld = 0;
    Extra(Actor)->SetPropertyValue(PROP_OutOfWorld, &OutOfWorld);
}
