#include "Game/Physics/cRagdollBody.h"
#include "Game/Physics/Class_10B8B760.h"
#include "Game/Physics/cPhysicsWorld.h"

// FUNCTION: 0x10B8A850
void cRagdollBody::RemoveFromWorld()
{
    cPhysicsWorld* World = GetPhysicsWorld();
    World->Unknown04->FUN_10cafd00(m_Action);
    Class_10B8B760* Body = m_RigidBody;
    World = GetPhysicsWorld();
    World->Unknown04->FUN_10cb1b90(Body);
}
