#include "Game/Physics/cMaterialTable.h"
#include "Game/Physics/cPhysicsWorld.h"

// FUNCTION: 0x10A481F0
int FindMaterial(AActor* Actor, int Surface)
{
    if (Surface >= 0)
        return GetMaterialTable()->GetSurfaceMaterial(Surface);
    if (Actor)
        return GetMaterialTable()->GetActorMaterial(Actor);
    return GetMaterialTable()->GetDefaultMaterial();
}
