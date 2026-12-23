#ifndef GAME_AI_CNAVMESHQUERY_H
#define GAME_AI_CNAVMESHQUERY_H

#include "Core/Core.h"
#include "Game/AI/cNavPoly.h"
#include "Game/AI/cWallSegment.h"
#include "Game/Core/cArray.h"
#include "Game/Core/cIntArray.h"

class PawnWrapper;
class cMoveParams;
class cNavMesh;
class cNavPolyGrid;

// Where a straight walk stops.
struct cWalkHit
{
    FVector m_Location;
    FVector m_Normal;                   // of the wall there, into the polygon
};

// A circle around an edge of the navigation mesh, which touches both its ends.
struct cNavEdgeCircle
{
    FVector m_Center;
    float m_RadiusSquared;              // 0x0C
    cNavEdge* m_Edge;                   // 0x10
};

// Answers what the AIs ask about the navigation mesh: which polygon a place is on, whether a straight
// line can be walked, and which walls are near.
//
// OnlyBelow: 1 to find only polygons that do not lie wholly above the point, or 0 for any.
// Pawn may be 0. The polygons it found before are then not tried first.
class cNavMeshQuery
{
public:
    cNavMeshQuery(cNavMesh* NavMesh);
    ~cNavMeshQuery();

    // The polygon over or under the point that is nearest in height. 0 if there is none.
    cNavPoly* FindPoly(FVector* Point, int OnlyBelow, PawnWrapper* Pawn);
    // Tries the polygon and its neighbours first. It may be 0.
    cNavPoly* FindPolyNear(cNavMesh* Unused, cNavPoly* Poly, FVector* Point, int OnlyBelow, PawnWrapper* Pawn);
    cNavPoly* FindPolyIn(cNavMesh* NavMesh, FVector* Point, int OnlyBelow, PawnWrapper* Pawn);

    // Seen from above, does the point lie in the polygon?
    bool IsInPoly(cNavPoly* Poly, FVector* Point, int OnlyBelow);
    bool IsInPolyBetween(cNavPoly* Poly, FVector* Point, float MinHeight, float MaxHeight);
    void DropToPoly(cNavPoly* Poly, FVector* Point); // moves it up or down onto the polygon's plane

    // Whether something stops a pawn that walks straight from Start to End, and where.
    bool IsWalkBlocked(FVector* Start, FVector* End, cMoveParams* Params, cWalkHit* Hit, PawnWrapper* Pawn,
        int ThroughDoors, int KeepEndHeight);
    bool IsWalkBlockedFrom(cNavPoly* StartPoly, FVector* Start, FVector* End, cMoveParams* Params, cWalkHit* Hit,
        PawnWrapper* Pawn, int ThroughDoors, int KeepEndHeight);

    // Adds the walls within Distance of the point, until there are MaxWalls.
    void FindWalls(FVector* Point, float Distance, cMoveParams* Params, cArray<cWallSegment>* Walls, int MaxWalls,
        PawnWrapper* Pawn);

    cNavEdge* FindEdge(FVector* Point); // the first one whose circle the point is in

    cNavMesh* m_NavMesh;                // 0x00
    cNavPolyGrid* m_PolyGrid;           // 0x04
    cPtrArray<cNavEdgeCircle> m_EdgeCircles; // 0x08, only of the edges with flag 2
    int Unknown14;                      // 0x14
};

// Adds the walls of the polygon, and of those that can be reached from it.
void AddWalls(cNavPoly* Poly, FVector* Point, float Distance, cMoveParams* Params, cArray<cWallSegment>* Walls,
    cPtrArray<cNavPoly>* Visited, float MaxWalls);

extern cNavMeshQuery* GNavMeshQuery;    // 0x10FF6694

void CreateNavMeshQuery(cNavMesh* NavMesh); // unless there is one
void DestroyNavMeshQuery();
cNavMeshQuery* GetNavMeshQuery();       // of the level's mesh; made when first needed
cNavMesh* GetQueriedNavMesh();          // 0 if there is no query

#endif // GAME_AI_CNAVMESHQUERY_H
