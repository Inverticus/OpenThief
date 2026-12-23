#include "Game/Player/GarrettExtra.h"

#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Audio/cSoundSimulator.h"
#include "Game/Player/cLockPickController.h"
#include "Game/Player/cPlayerAnimTable.h"

// FUNCTION: 0x10B212F0
void AGarrettExtra::ShowLeft()
{
    CameraMode = CAMERA_Left;
}

// FUNCTION: 0x10B21300
void AGarrettExtra::ShowRight()
{
    CameraMode = CAMERA_Right;
}

// FUNCTION: 0x10B21310
void AGarrettExtra::ShowFront()
{
    CameraMode = CAMERA_Front;
}

// FUNCTION: 0x10B21320
void AGarrettExtra::ShowBack()
{
    CameraMode = CAMERA_Back;
}

// FUNCTION: 0x10B21330
void AGarrettExtra::ShowAbove()
{
    CameraMode = CAMERA_Above;
}

// FUNCTION: 0x10B21340
void AGarrettExtra::ShowFixedRotation()
{
    CameraMode = CAMERA_FixedRotation;
}

// FUNCTION: 0x10B21350
void AGarrettExtra::ShowNormal()
{
    CameraMode = CAMERA_Normal;
}

// FUNCTION: 0x10B21360
void AGarrettExtra::SetCameraRotation(const FRotator* Rotation)
{
    CameraRotation = *Rotation;
}

// FUNCTION: 0x10B21560
bool AGarrettExtra::IsInThirdPerson()
{
    return bIn3rdPersonMode;
}

// FUNCTION: 0x10B21570
bool AGarrettExtra::IsCarryingBody()
{
    return bodyCarrying != 0;
}

// FUNCTION: 0x10B21580
AActor* AGarrettExtra::GetCarriedBody()
{
    return bodyCarrying;
}

// FUNCTION: 0x10B21590
void AGarrettExtra::SetCarriedBody(AActor* Body)
{
    bodyCarrying = Body;
}

// FUNCTION: 0x10B215A0
void AGarrettExtra::ClearCarriedBody()
{
    bodyCarrying = 0;
}

// FUNCTION: 0x10B21B30
void AGarrettExtra::SetThirdPersonMode(bool ThirdPerson)
{
    bIn3rdPersonMode = ThirdPerson;
    USkeletalMeshInstance* Mesh = GetMeshInstance();
    if (Mesh)
    {
        Mesh->m_StartingIndex = ThirdPerson ? GThirdPersonStartingIndex : GFirstPersonStartingIndex;
        Mesh->SetNoiseEnabled(bNoiseEnabled);
    }
}

// FUNCTION: 0x10B22000
int AGarrettExtra::IsFlattenedOnWall()
{
    int Flattened = 0;
    GetPropertyValue(PROP_FlattenedOnWall, &Flattened);
    return Flattened;
}

// FUNCTION: 0x10B22020
void AGarrettExtra::SetFlattenedOnWall(int Flattened)
{
    Extra((AActor*)this)->SetPropertyValue(PROP_FlattenedOnWall, &Flattened);
    PlayNamedSound(Flattened ? "wallflattening_enter" : "wallflattening_exit");
}
