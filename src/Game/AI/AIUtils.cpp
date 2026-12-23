// Small helpers of the AI.

#include "Game/AI/AIUtils.h"
#include "Game/AI/AIGeometry.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cNavMeshQuery.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/GameTime.h"
#include "Game/Core/TimeManager.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/cScene.h"

// FUNCTION: 0x10C00280
int AddWrapped(int Index, int Step, int Count)
{
    int Result = Index + Step;
    if (Step > 0)
    {
        while (Result >= Count)
            Result -= Count;
    }
    else
    {
        while (Result < 0)
            Result += Count;
    }
    return Result;
}

// FUNCTION: 0x10C002B0
void ParseAndSkip(const TCHAR** Stream, const TCHAR* Name, int* Value)
{
    TCHAR Text[200];
    Parse(*Stream, Name, *Value);
    appSprintf(Text, "%s%d", Name, *Value);
    while (!ParseCommand(Stream, Text))
        (*Stream)++;
}

// FUNCTION: 0x10C00330
void ParseAndSkip(const TCHAR** Stream, const TCHAR* Name, float* Value)
{
    TCHAR Text[200];
    Parse(*Stream, Name, *Value);
    appSprintf(Text, "%s%0.4f", Name, *Value);
    while (!ParseCommand(Stream, Text))
        (*Stream)++;
}

// FUNCTION: 0x10C003A0
int IsOnLeft(const FVector& Point, const FVector& Eye, const FRotator& Facing)
{
    if (SineOfBearing(Point, Eye, Facing, 1.0f) > 0.0f)
        return 1;
    return 0;
}

// FUNCTION: 0x10C003E0
bool IsInOpenSpace(const FVector& Point)
{
    if (GScene && GScene->m_BSP)
    {
        FVector Position(Point.X, Point.Y, Point.Z);
        if (!GScene->m_BSP->FindLeaf(&Position))
            return false;
    }
    return true;
}

// FUNCTION: 0x10C00430
int GetZone(const FVector& Point)
{
    if (GScene && GScene->m_BSP)
    {
        FVector Position(Point.X, Point.Y, Point.Z);
        cFleshBSPLeaf* Leaf = GScene->m_BSP->FindLeaf(&Position);
        if (Leaf)
            return Leaf->m_Zone;
    }
    return -1;
}

// FUNCTION: 0x10C00480
double GetTimeSeconds()
{
    double Time = TimeManager::Instance()->GetGameTime();
    return Time;
}

// FUNCTION: 0x10C00490
float GetFrameDeltaTime()
{
    float DeltaTime = TimeManager::Instance()->GetDeltaTime();
    return DeltaTime;
}

// FUNCTION: 0x10C005D0
bool GetStandingLocation(PawnWrapper* Pawn, FVector* Location, FVector* Point)
{
    float Height = Extra(Pawn->GetPawn())->GetCollisionHeight();
    *Location = FVector(Point->X, Point->Y, Height + Point->Z);
    cNavPoly* Poly = GetNavMeshQuery()->FindPoly(Point, 0, Pawn);
    if (!Poly)
        return false;
    GetNavMeshQuery()->DropToPoly(Poly, Location);
    Location->Z = Extra(Pawn->GetPawn())->GetCollisionHeight() + Location->Z + 5.0f;
    return true;
}

// FUNCTION: 0x10C00670
double GetRealTimeSeconds()
{
    double Time = appSeconds();
    return Time;
}

// FUNCTION: 0x10C00680
bool IsPawnActive(AActor* Pawn)
{
    if (Virtuals(Pawn)->GetHealthState())
        return false;
    if (Virtuals(Pawn)->Virtual35())
        return true;
    int Dormant = 0;
    if (Pawn->GetPropertyValue(PROP_Dormant, &Dormant) && Dormant)
        return false;
    return true;
}

// FUNCTION: 0x10C006D0
bool IsPawnAwake(AActor* Pawn)
{
    if (Virtuals(Pawn)->GetHealthState())
        return false;
    int Dormant = 0;
    if (Pawn->GetPropertyValue(PROP_Dormant, &Dormant) && Dormant)
        return false;
    return true;
}
