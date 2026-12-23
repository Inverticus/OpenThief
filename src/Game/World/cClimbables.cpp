#include "Game/World/cClimbables.h"

#include "Game/Core/FCoords.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10AC84B0
int cClimbables::IsLadder(AActor* Actor)
{
    int Value = 0;
    Actor->GetPropertyValue(PROP_IsLadder, &Value);
    return Value;
}

// FUNCTION: 0x10AC84E0
int cClimbables::IsRope(AActor* Actor)
{
    int Value = 0;
    Actor->GetPropertyValue(PROP_IsRope, &Value);
    return Value;
}

// FUNCTION: 0x10AC8510
int cClimbables::IsRailing(AActor* Actor)
{
    int Value = 0;
    Actor->GetPropertyValue(PROP_IsRailing, &Value);
    return Value;
}

// FUNCTION: 0x10AC8540
FVector cClimbables::GetSideDirection(AActor* Climbable)
{
    FCoords Coords(FVector(0.0f, 0.0f, 0.0f));
    Coords.Rotate(FRotator(Climbable->Rotation.Pitch, Climbable->Rotation.Yaw - 16384, Climbable->Rotation.Roll));
    FVector Direction(1.0f, 0.0f, 0.0f);
    {
        FVector Turned;
        TransformVector(Coords, Direction, Turned);
        Direction = Turned;
    }
    Direction.Z = 0.0f;
    Direction.Normalize();
    return Direction;
}
