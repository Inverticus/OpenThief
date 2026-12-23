#ifndef GAME_PHYSICS_CRAGDOLL_H
#define GAME_PHYSICS_CRAGDOLL_H

#include "Game/Core/Class_10D3E450.h"
#include "Game/Core/cIntArray.h"
#include "Game/Physics/cRagdollBody.h"

class cPhysicsJoint;

extern const int DAT_10e894bc;          // what Virtual13 takes in place of some values

// The bodies and joints that let a skeletal mesh fall limp, and the single body that stands in for them.
class cRagdoll
{
public:
    cRagdoll();
    void SetOwner(cPhysicsObject* Owner);
    void Refresh();                     // adds it to the physics world
    void Clear();                       // takes it out
    void FUN_10b8c8c0(int Unknown);
    void FUN_10b8c920(int Unknown);
    cRagdollBody* FindBody(int Bone);
    // Pushes all the bodies, the one of Bone the hardest.
    bool ApplyImpulse(const FVector& Impulse, const FVector& Point, int Bone, int Unknown);
    void ExitSingleMode();              // back to its bodies from the single one
    void EnterSingleMode();
    void StopSimulating();
    void FUN_10b8cfb0();
    void Sleep();                       // puts its bodies to sleep while it simulates
    void GetBounds(FVector* Min, FVector* Max);
    // Pushes the body of Bone; all of them without one.
    bool ApplyBoneImpulse(const FVector& Impulse, const FVector& Point, int Bone, int Unknown);
    void AddBody(cRagdollBody* Body);
    // The number in the VNUM block of the named ragdoll data, 0 without one.
    int FUN_10b8db10(int Unknown, const char* Name);

    cPtrArray<cRagdollBody> m_Bodies;   // 0x00
    cPtrArray<cPhysicsJoint> m_Joints;  // 0x0C
    bool Unknown18;                     // its actor's property 0x8006B7 is 1
    bool m_Simulating;                  // 0x19
    cPhysicsObject* m_Owner;            // 0x1C
    cPhysicsObject* m_Single;           // 0x20
    bool m_SingleMode;                  // 0x24
    char Unknown25[3];
    Class_10D3E450 Unknown28;
};

#endif // GAME_PHYSICS_CRAGDOLL_H
