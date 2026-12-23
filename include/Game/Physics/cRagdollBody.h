#ifndef GAME_PHYSICS_CRAGDOLLBODY_H
#define GAME_PHYSICS_CRAGDOLLBODY_H

#include "Game/Physics/Class_10CAFD00.h"
#include "Game/Physics/Class_10E89540.h"

class USkeletalMeshInstance;

// The rigid body of one bone of a ragdoll.
class cRagdollBody : public Class_10E89540
{
public:
    ~cRagdollBody();
    void RemoveFromWorld();             // takes it and its action out of the physics world
    void SetSimulated(bool Simulated);  // puts it in and lets it fall, or takes it out
    void FUN_10b8ac90(int Unknown);
    void FUN_10b8acc0(int Unknown);

    int m_Bone;                         // 0x30
    bool m_Simulated;                   // 0x34
    char Unknown35[3];
    USkeletalMeshInstance* m_Mesh;      // 0x38
    char Unknown3C[0x14];
    cHavokReferencedObject* m_Action;   // 0x50
};

#endif // GAME_PHYSICS_CRAGDOLLBODY_H
