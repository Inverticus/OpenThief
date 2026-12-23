#include "Game/Camera/GarrettOnCamera.h"

#include "Game/Camera/cGameCamera.h"
#include "Game/Core/FArchive.h"
#include "Game/Player/GarrettExtra.h"
#include "Game/World/ActorExtra.h"
#include "T3Player/T3PlayerClasses.h"

// How much of his crouching height the camera goes down by.
const float GCrouchedCameraDrop = 0.15f;

// FUNCTION: 0x10AC2600
bool GarrettOnCamera::DoesLookTurnPlayer()
{
    return m_LookTurnsPlayer;
}

// FUNCTION: 0x10AC2610
int GarrettOnCamera::Virtual7(float Value)
{
    if (Value < 0.33f)
        return 1;
    return 0;
}

// FUNCTION: 0x10AC2630
FVector GarrettOnCamera::GetLookAtPoint(int Unknown, cCameraMode* Mode)
{
    FVector Point(0.0f, 0.0f, 0.0f);
    if (Mode->m_LookAt == cCameraMode::LOOKAT_Actor)
    {
        if (Extra(m_Actor)->IsFlattenedOnWall() && m_Actor->headingBoneNumber >= 0)
        {
            FVector BoneLocation(0.0f, 0.0f, 0.0f);
            FRotator BoneRotation(0, 0, 0);
            GetBoneLocationAndRotation(m_Actor, m_Actor->headingBoneNumber, &BoneLocation, &BoneRotation);
            Point = BoneLocation;
        }
        else
        {
            Point = GetActor()->Location;
            if (m_Actor->IsCrouching())
                Point.Z -= m_Actor->CrouchHeight * GCrouchedCameraDrop;
        }
    }
    else if (Mode->m_LookAt == cCameraMode::LOOKAT_ActorsTarget)
        Point = Virtuals(GetActor())->Virtual88();

    if (Mode->m_AnchorType == cCameraMode::ANCHOR_ActorHeight && !m_Actor->IsCrouching())
        Point.Z += Extra(GetActor())->GetCollisionHeight() * Mode->m_AnchorOffset;
    return Point;
}

// FUNCTION: 0x10AC2B30
void GarrettOnCamera::UpdateMode(int Unknown, cGameCamera* Camera)
{
    int Id = -1;
    bool Lock = false;
    float Time = -1.0f;
    if (NeedsModeChange(Camera, &Id, &Lock, &Time))
    {
        LeaveMode(Camera);
        Camera->ChangeMode(Id, Lock, Time);
    }
}

// FUNCTION: 0x10AC2C60
void GarrettOnCamera::Serialize(FArchive& Archive)
{
    Archive.Serialize(&Unknown0C, 4);
    Archive.Serialize(&Unknown10, 4);
    Archive.Serialize(&m_LookTurnsPlayer, 1);
    int Value = Unknown1C;
    Archive.Serialize(&Value, 4);
    if (Archive.IsLoading())
    {
        Unknown1C = Value;
        Unknown91 = true;
    }
}
