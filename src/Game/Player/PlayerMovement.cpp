#include "Game/Player/PlayerMovement.h"

#include "Game/Core/cGameSystems.h"
#include "Game/Physics/cPhysicsWorld.h"
#include "Game/Player/GarrettExtra.h"
#include "Game/World/cClimbables.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B21010
bool FindClimbableAtHead(AGarrett* Garrett)
{
    float Z = Extra(Garrett)->GetCollisionHeight() - 48.0f;
    if (FindClimbable(Garrett, FVector(0.0f, 0.0f, Z)))
        return true;
    if (FindClimbable(Garrett, FVector(0.0f, 0.0f, Z + 5.0f)))
        return true;
    if (FindClimbable(Garrett, FVector(0.0f, 0.0f, Z - 5.0f)))
        return true;
    return false;
}

// FUNCTION: 0x10B210C0
bool FindClimbableAtFeet(AGarrett* Garrett)
{
    FVector Offset;
    Offset.X = 0.0f;
    Offset.Y = 0.0f;
    Offset.Z = -Extra(Garrett)->GetCollisionHeight();
    if (FindClimbable(Garrett, Offset))
        return true;

    Offset.X = 0.0f;
    Offset.Y = 0.0f;
    Offset.Z = 5.0f - Extra(Garrett)->GetCollisionHeight();
    if (FindClimbable(Garrett, Offset))
        return true;

    Offset.X = 0.0f;
    Offset.Y = 0.0f;
    Offset.Z = -Extra(Garrett)->GetCollisionHeight() - 5.0f;
    if (FindClimbable(Garrett, Offset))
        return true;
    return false;
}

// FUNCTION: 0x10B50500
bool __stdcall FindLadder(AGarrett* Garrett, const FVector& Start, const FVector& End)
{
    cTraceHit Hit;
    if (FUN_10b1ff00(Start, End, Garrett, &Hit))
    {
        AActor* Ladder = Hit.m_Target->m_Actor;
        if (GGameSystems->m_Climbables->IsLadder(Ladder))
        {
            Garrett->ladderToMount = Ladder;
            Garrett->ropeToMount = 0;
            Garrett->railToVault = 0;
            return true;
        }
    }
    return false;
}

// FUNCTION: 0x10B505C0
bool __stdcall FUN_10b505c0(AGarrett* Garrett, AActor* Climbable)
{
    cTraceHit Hit;
    FVector Start;
    FVector End;
    Start = End = Climbable->Location + GGameSystems->m_Climbables->GetSideDirection(Climbable) * 24.0f;
    Start.Z = Garrett->Location.Z;
    if (GetPhysicsWorld()->Trace(Start, End, 3, &Hit, 0))
        return true;
    return false;
}
