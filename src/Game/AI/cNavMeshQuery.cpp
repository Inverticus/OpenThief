#include "Game/AI/cNavMeshQuery.h"

#include "Game/AI/AIGeometry.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cEngineSystems.h"

#include <float.h>

// FUNCTION: 0x10BB4510
cNavMesh* GetQueriedNavMesh()
{
    if (GNavMeshQuery)
        return GNavMeshQuery->m_NavMesh;
    return 0;
}

// FUNCTION: 0x10BB4520
bool cNavMeshQuery::IsInPolyBetween(cNavPoly* Poly, FVector* Point, float MinHeight, float MaxHeight)
{
    if (GetMaxCoordinate(Poly->GetVertices(), COORDINATE_Z) < MinHeight
        || GetMinCoordinate(Poly->GetVertices(), COORDINATE_Z) > MaxHeight)
        return false;
    return IsInsidePolygon(Poly->GetVertices(), *Point, FLT_MAX) == true;
}

// FUNCTION: 0x10BB55A0
void CreateNavMeshQuery(cNavMesh* NavMesh)
{
    if (!GNavMeshQuery)
        GNavMeshQuery = GAME_NEW cNavMeshQuery(NavMesh);
}

// FUNCTION: 0x10BB5630
void DestroyNavMeshQuery()
{
    if (GNavMeshQuery)
    {
        delete GNavMeshQuery;
        GNavMeshQuery = 0;
    }
}

// FUNCTION: 0x10BB5660
cNavMeshQuery* GetNavMeshQuery()
{
    if (!GNavMeshQuery && GEngineSystems && GEngineSystems->m_NavMesh)
        CreateNavMeshQuery(GEngineSystems->m_NavMesh);
    return GNavMeshQuery;
}

// FUNCTION: 0x10BB67F0
cNavPoly* cNavMeshQuery::FindPoly(FVector* Point, int OnlyBelow, PawnWrapper* Pawn)
{
    return FindPolyIn(m_NavMesh, Point, OnlyBelow, Pawn);
}

// FUNCTION: 0x10BB6810
cNavPoly* cNavMeshQuery::FindPolyNear(cNavMesh* Unused, cNavPoly* Poly, FVector* Point, int OnlyBelow,
    PawnWrapper* Pawn)
{
    if (!Poly)
        return FindPolyIn(m_NavMesh, Point, OnlyBelow, Pawn);
    if (IsInPoly(Poly, Point, OnlyBelow) == true)
        return Poly;

    for (int i = 0; i < Poly->GetEdges().m_Count; i++)
    {
        cNavPoly* Neighbour = Poly->GetEdges()[i]->GetOtherPoly(Poly);
        if (IsInPoly(Neighbour, Point, OnlyBelow) == true)
            return Neighbour;
    }
    return FindPolyIn(m_NavMesh, Point, OnlyBelow, Pawn);
}

// FUNCTION: 0x10BB7300
void cNavMeshQuery::FindWalls(FVector* Point, float Distance, cMoveParams* Params, cArray<cWallSegment>* Walls,
    int MaxWalls, PawnWrapper* Pawn)
{
    cNavPoly* Poly = FindPolyIn(m_NavMesh, Point, true, Pawn);
    if (Poly)
    {
        cPtrArray<cNavPoly> Visited;
        FVector Location = *Point;
        DropToPoly(Poly, &Location);
        AddWalls(Poly, &Location, Distance, Params, Walls, &Visited, MaxWalls);
        return;
    }

    cNavEdge* Edge = FindEdge(Point);
    if (Edge)
    {
        cPtrArray<cNavPoly> Visited;
        AddWalls(Edge->GetPoly(0), Point, Distance, Params, Walls, &Visited, MaxWalls);
        AddWalls(Edge->GetPoly(1), Point, Distance, Params, Walls, &Visited, MaxWalls);
    }
}

// FUNCTION: 0x10BB7490
bool cNavMeshQuery::IsWalkBlocked(FVector* Start, FVector* End, cMoveParams* Params, cWalkHit* Hit,
    PawnWrapper* Pawn, int ThroughDoors, int KeepEndHeight)
{
    cNavPoly* StartPoly = FindPolyIn(m_NavMesh, Start, true, Pawn);
    return IsWalkBlockedFrom(StartPoly, Start, End, Params, Hit, Pawn, ThroughDoors, KeepEndHeight);
}
