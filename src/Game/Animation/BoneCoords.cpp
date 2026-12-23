#include "Core/Core.h"
#include "Game/Animation/BoneCoords.h"
#include "Game/Animation/UMesh.h"
#include "Game/Animation/USkeletalMesh.h"
#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10A486D0
USkeletalMesh* GetSkeletalMesh(AActor* Actor)
{
    return Cast<USkeletalMesh>(Extra(Actor)->GetMesh());
}

// FUNCTION: 0x10A48F20
void GetBoneCoords(AActor* Actor, int Bone, FCoords* Coords)
{
    UMesh* Mesh = (UMesh*)GetSkeletalMesh(Actor);
    if (Mesh && Bone != BONE_Center)
    {
        USkeletalMeshInstance* Instance = (USkeletalMeshInstance*)Mesh->MeshGetInstance(Actor);
        *Coords = Instance->GetBoneCoords(Bone);
    }
    else
    {
        FCoords Local = GetLocalBoneCoords(Actor, Bone);
        FCoords World = GetActorCoords(Actor);
        *Coords = Local * World;
    }
}

// FUNCTION: 0x10A48FF0
void GetWorldCoordinatesForBone(AActor* Actor, const FString& Name, FCoords* Coords)
{
    int Bone = FindBoneIndex(Actor, Name);
    GetBoneCoords(Actor, Bone, Coords);
}

// FUNCTION: 0x10A4A100
void GetBoneLocationAndRotation(AActor* Actor, int Bone, FVector* Location, FRotator* Rotation)
{
    FCoords Coords;
    GetBoneCoords(Actor, Bone, &Coords);
    *Rotation = Coords.OrthoRotation();
    *Location = Coords.Origin;
}

// FUNCTION: 0x10A4A160
void GetBoneLocationAndRotationByName(AActor* Actor, const FString& Name, FVector* Location, FRotator* Rotation)
{
    int Bone = FindBoneIndex(Actor, Name);
    GetBoneLocationAndRotation(Actor, Bone, Location, Rotation);
}
