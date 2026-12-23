#include "Game/AI/cAIPathPoints.h"

#include "AICore/AICoreClasses.h"
#include "Game/AI/AAIPathPointExtra.h"
#include "Game/AI/AIGeometry.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/LevelExtra.h"

// FUNCTION: 0x10BFF600
AAIPathPoint* cAIPathPoints::FindNearest(AAIPathPoint* Known, const FVector& Location)
{
    if (Known)
    {
        m_LastNearest = Known;
        return Known;
    }
    if (Location.X == m_LastLocation.X && Location.Y == m_LastLocation.Y && Location.Z == m_LastLocation.Z)
        return m_LastNearest;
    float Best = 1e10f;
    AAIPathPoint* Nearest = 0;
    for (int i = 0; i < m_PathPoints.m_Count; i++)
    {
        AAIPathPoint* Point = m_PathPoints[i];
        if (Point->Virtual94() != PATHPOINT_Look && !Point->bHiddenEd)
        {
            float Distance = DistanceSquared3D(Location, Point->Location);
            if (Distance < Best)
            {
                Best = Distance;
                Nearest = Point;
            }
        }
    }
    m_LastLocation = Location;
    m_LastNearest = Nearest;
    return Nearest;
}

// FUNCTION: 0x10BFF6D0
bool cAIPathPoints::HasNearest(AAIPathPoint* Known, const FVector& Location)
{
    return FindNearest(Known, Location) != 0;
}

// FUNCTION: 0x10BFF6F0
AAIPathPoint* cAIPathPoints::FindFollowing(AAIPathPoint* Known, const FVector& Location, unsigned char Forward)
{
    AAIPathPoint* Point = FindNearest(Known, Location);
    if (!Point)
        return 0;
    if (Forward == 1)
        return (AAIPathPoint*)Point->FUN_10bbefa0();
    return (AAIPathPoint*)Point->FUN_10bbefb0();
}

// FUNCTION: 0x10BFF720
cAIPathPoints::cAIPathPoints() : m_LastLocation(0.0f, 0.0f, 0.0f), m_LastNearest(0)
{
}

// FUNCTION: 0x10BFF760
cAIPathPoints::~cAIPathPoints()
{
}

// FUNCTION: 0x10BFF8A0 ??_GcAIPathPoints@@UAEPAXI@Z

// FUNCTION: 0x10BFF8C0
void cAIPathPoints::AddPathPoints(ULevel* Level)
{
    if (Level)
    {
        for (int i = 0; i < Level->Actors.Num(); i++)
        {
            AAIPathPoint* Point = (AAIPathPoint*)Level->Actors(i);
            if (Point && Point->IsA(AAIPathPoint::StaticClass()))
            {
                m_PathPoints.Append(Point);
                if (Point->Virtual96() == true)
                    m_StartPoints.Append(Point);
            }
        }
    }
}

// FUNCTION: 0x10BFF980
void CollectPathPointsAndPawns(ULevel* Level, cPtrArray<AActor>* PathPoints, cPtrArray<AActor>* Pawns)
{
    for (int i = 0; i < Level->Actors.Num(); i++)
    {
        AActor* Actor = Level->Actors(i);
        if (Actor)
        {
            if (Actor->IsA(AAIPathPoint::StaticClass()))
                PathPoints->Append(Actor);
            else if (Actor->IsA(APawn::StaticClass()))
                Pawns->Append(Actor);
        }
    }
}

// FUNCTION: 0x10BFFDE0
AActor* cAIPathPoints::FindPawnToAdd(AAIPathPoint* StartPoint)
{
    AAIPathPoint* Point = Extra(StartPoint)->GetFirstLinked();
    if (Point && Point->IsA(AAIPathPoint::StaticClass()) && Point->Virtual94() == PATHPOINT_AddAI && Point->FUN_10bbefa0())
    {
        cPtrArray<AActor> PathPoints;
        cPtrArray<AActor> Pawns;
        CollectPathPointsAndPawns(Extra((AActor*)StartPoint)->GetLevel(), &PathPoints, &Pawns);
        return (AActor*)Point->FUN_10bbf140(&PathPoints, &Pawns);
    }
    return 0;
}

// FUNCTION: 0x10BFFF00
void cAIPathPoints::AppendLookPoints(AActor* PathPoint, cPtrArray<AActor>* LookPoints)
{
    AAIPathPoint* Point = (AAIPathPoint*)PathPoint;
    for (int i = 0; i < Extra(Point)->GetLookPoints()->m_Count; i++)
    {
        AActor* LookPoint = (*Extra(Point)->GetLookPoints())[i];
        LookPoints->Append(LookPoint);
    }
}
