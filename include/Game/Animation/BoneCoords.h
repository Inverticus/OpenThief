#ifndef GAME_ANIMATION_BONECOORDS_H
#define GAME_ANIMATION_BONECOORDS_H

#include "Game/Core/FCoords.h"

class AActor;
class FString;
class USkeletalMesh;

// Bone numbers with a meaning of their own.
enum EBone
{
    BONE_Center = 9999                  // no bone: the middle of the actor
};

USkeletalMesh* GetSkeletalMesh(AActor* Actor);          // 0 unless the actor's mesh is skinned
int FindBoneIndex(AActor* Actor, const FString& Name);  // -1 if it has none of that name

FCoords GetActorCoords(AActor* Actor);                  // of its mesh in the world
FCoords GetLocalBoneCoords(AActor* Actor, int Bone);    // in the space of the actor's mesh
void GetBoneCoords(AActor* Actor, int Bone, FCoords* Coords); // in the world
void GetWorldCoordinatesForBone(AActor* Actor, const FString& Name, FCoords* Coords);

// The bone's place and turn in the world; ActorExtra.h declares the one by number.
void GetBoneLocationAndRotationByName(AActor* Actor, const FString& Name, FVector* Location, FRotator* Rotation);

#endif // GAME_ANIMATION_BONECOORDS_H
