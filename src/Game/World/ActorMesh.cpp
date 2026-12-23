#include "Game/World/ActorMesh.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10A48B10
Class_10970890* GetActorMesh(AActor* Actor)
{
    Class_10970890* Mesh = 0;
    Extra(Actor)->GetPropertyValue(PROP_StaticMesh, (int*)&Mesh);
    return Mesh;
}
