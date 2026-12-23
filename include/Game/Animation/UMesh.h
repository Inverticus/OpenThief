#ifndef GAME_ANIMATION_UMESH_H
#define GAME_ANIMATION_UMESH_H

#include "Core/Core.h"
#include "Core/VTable.h"

class AActor;

// One actor's copy of a mesh. USkeletalMeshInstance derives from it.
class UMeshInstance : public UObject
{
public:
    UNKNOWN_VIRTUALS(31, 27);
    virtual int StopAnimating();        // on every channel
    UNKNOWN_VIRTUALS(59, 10);
    virtual int SetAnimPose(FName Anim, float Frame, int Channel); // shows a frame of it, without playing
};

// What the actors that look the same share.
class UMesh : public UObject
{
public:
    UNKNOWN_VIRTUALS(31, 7);
    virtual UMeshInstance* MeshGetInstance(AActor* Actor); // the actor's own copy
};

#endif // GAME_ANIMATION_UMESH_H
