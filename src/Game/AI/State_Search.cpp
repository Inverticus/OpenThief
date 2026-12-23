#include "Game/AI/State_Search.h"

#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cSearchers.h"
#include "Game/AI/cSharedSearchMap.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/FCoords.h"

// Unreal's rotation units in a degree.
const float GRotationUnitsPerDegree = 182.04f;

// FUNCTION: 0x10BD17E0
void State_Search::NotifyActorDestroyed(AActor* Actor)
{
    if (Unknown104 == Actor)
        Unknown104 = 0;
    if (Unknown40 == Actor)
        Unknown40 = 0;
}

// FUNCTION: 0x10BD1810
int State_Search::GetEnabledProperty()
{
    return PROP_StateEnabled_Search;
}

// FUNCTION: 0x10BD19B0
int GetSearchYaw(int Try)
{
    switch (Try % 11)
    {
    case 0:
        return 0x3FFF;
    case 1:
        return -0x3FFF;
    case 2:
        return 0x2FFF;
    case 3:
        return -0x2FFF;
    case 4:
        return 0x1FFF;
    case 5:
        return -0x1FFF;
    case 6:
        return 0xFFF;
    case 7:
        return -0xFFF;
    case 9:
        return 0x7FFF;
    case 10:
        return 0x5FFF;
    case 11:
        return -0x5FFF;
    }
    return 0;
}

// FUNCTION: 0x10BD1A40
float State_Search::GetMinMoveDistance()
{
    return 80.0f;
}

// FUNCTION: 0x10BD1A50
void State_Search::UpdateAim()
{
    State::UpdateAim();
}

// FUNCTION: 0x10BD3830
int State_Search::FindPlaceBehind(FVector* Place, cEvidence* Evidence, float Range, cMoveParams* Params)
{
    FVector Location(0.0f, 0.0f, 0.0f);
    float Radius = 0.0f;
    if (Evidence && Evidence->GetLocation(&Location, &Radius) == 1)
    {
        const FVector& From = m_Brain->m_Pawn->GetPawn()->Location;
        FVector Direction;
        Direction.X = Location.X - From.X;
        Direction.Y = Location.Y - From.Y;
        Direction.Z = Location.Z - From.Z;
        return FindPlaceAlong(Place, Location, Direction, Range, Params);
    }
    return 0;
}

// FUNCTION: 0x10BD38D0
int State_Search::FindPlaceAtAngle(FVector* Place, const FVector& Start, const FVector& Direction, float Range,
    cMoveParams* Params, float MinAngle, float MaxAngle)
{
    FRotator Rotation = Extra(Direction).Rotation();
    Rotation.Pitch = 0;
    Rotation.Roll = 0;
    int Spread = (int)(MaxAngle * GRotationUnitsPerDegree);
    int Offset = Spread - (int)(appFrand() * (Spread - (int)(MinAngle * GRotationUnitsPerDegree)));
    if (appFrand() < 0.5f)
        Rotation.Yaw -= Offset;
    else
        Rotation.Yaw += Offset;
    Rotation.Yaw += Offset;
    FCoords Coords = GUnitCoords;
    FCoords Rotated = Coords.Unrotate(Rotation);
    FVector Axis = Rotated.XAxis;
    return FindPlaceAlong(Place, Start, Axis, Range, Params);
}

// FUNCTION: 0x10BD4120 ??1?$cArray@UcSearchPlace@@@@QAE@XZ

// FUNCTION: 0x10BD4310
State_Search::~State_Search()
{
    m_Brain->ClearLookTarget();
    m_Brain->StopAiming();
    ReleaseSharedSearchMap();
    GAIGlobals->m_Searchers->Remove(m_Brain->m_Pawn->GetPawn());
    m_Brain->ClearFacialExpression(0.5f);
}

// FUNCTION: 0x10BD4600
int State_Search::FUN_10bd4600(FVector* Place, cEvidence* Evidence, cMoveParams* Params)
{
    FVector Location(0.0f, 0.0f, 0.0f);
    float Radius = 0.0f;
    if (Evidence && Evidence->GetLocation(&Location, &Radius) == 1)
        return FUN_10bd39e0(Place, Location, Params, Radius);
    return 0;
}

// FUNCTION: 0x10BD4670
int State_Search::FUN_10bd4670(FVector* Place, cEvidence* Evidence, cMoveParams* Params)
{
    FVector Location(0.0f, 0.0f, 0.0f);
    float Radius = 0.0f;
    if (Evidence && Evidence->GetLocation(&Location, &Radius) == 1)
        return FUN_10bd36d0(Place, Location, Params, Radius);
    return 0;
}

// FUNCTION: 0x10BD6A90
int State_Search::FindEvidencePlace(FVector* Place, bool* Unknown8, cMoveParams* Params)
{
    FUN_10bd6430();
    cEvidence* Evidence = m_Brain->GetSearchEvidence();
    return FindPlaceFor(Place, Evidence, Params);
}

// FUNCTION: 0x10BD72D0
int State_Search::ChooseDirection()
{
    int Open = GetOpenDirections(DIRECTION_All, 8.0f, true);
    if (Open & DIRECTION_Ahead)
        return DIRECTION_Ahead;
    if ((Open & DIRECTION_Right) && (Open & DIRECTION_Left))
        return appFrand() > 0.5f ? DIRECTION_Right : DIRECTION_Left;
    if (Open & DIRECTION_Right)
        return DIRECTION_Right;
    if (Open & DIRECTION_Left)
        return DIRECTION_Left;
    return (Open & DIRECTION_Behind) ? DIRECTION_Behind : DIRECTION_Ahead;
}

// FUNCTION: 0x10BD7E40
int State_Search::FindNextPlace(FVector* Place, bool* Unknown8, cMoveParams* Params)
{
    if (!m_IsScanSet)
        StartScan();
    if (m_ScanYaw <= m_ScanEndYaw)
        ContinueScan(10, Params);
    if (m_ScanYaw <= m_ScanEndYaw)
        return PLACE_Scanning;
    return ChooseScannedPlace(Place) ? PLACE_Found : PLACE_None;
}
