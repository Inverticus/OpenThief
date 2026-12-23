#ifndef GAME_PHYSICS_CPHYSICSWORLD_H
#define GAME_PHYSICS_CPHYSICSWORLD_H

#include "Core/Core.h"

class cPhysicsObject;
class Class_10DA91B0;

// Where a trace hit something, and what.
struct cTraceHit
{
    cTraceHit()
        : m_Location(0.0f, 0.0f, 0.0f), m_Normal(0.0f, 0.0f, 0.0f), Unknown18(0.0f), m_Target(0), Unknown20(-1),
          Unknown24(-1)
    {
    }

    FVector m_Location;                 // 0x00
    FVector m_Normal;                   // 0x0C
    float Unknown18;
    struct cTraceTarget* m_Target;      // 0x1C
    int Unknown20;                      // of the material, as is Unknown24; -1 without one
    int Unknown24;
};

struct cTraceTarget
{
    char Unknown00[4];
    AActor* m_Actor;                    // 0x04, 0 when it is not an actor
};

class cPhysicsWorld
{
public:
    unsigned char Trace(const FVector& Start, const FVector& End, int Unknown1, cTraceHit* Hit, int Unknown2);
    void FUN_10d9d270(cPhysicsObject* Body, Class_10DA91B0* Contacts); // what Body touches
    void AddBody(cPhysicsObject* Body); // both wait while UnknownB8 is set
    void RemoveBody(cPhysicsObject* Body);
    void FUN_10d9afc0(cPhysicsObject* Body);
    void RemoveJoint(class cPhysicsJoint* Joint);   // does not delete it

    char Unknown00[4];
    class Class_10CAFD00* Unknown04;    // the physics engine's world
    char Unknown08[0xB0];
    bool UnknownB8;                     // a dead AI does not start its fall while it is set
};

cPhysicsWorld* GetPhysicsWorld();

// A trace that passes through Ignored.
bool __cdecl FUN_10b1ff00(const FVector& Start, const FVector& End, class AActor* Ignored, cTraceHit* Hit);

int __cdecl FindMaterial(AActor* Actor, int Unknown);
int __cdecl IsMaterialClimbable(int Material);

#endif // GAME_PHYSICS_CPHYSICSWORLD_H
