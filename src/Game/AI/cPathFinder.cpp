#include <math.h>

#include "Game/AI/PawnWrapper.h"
#include "Game/AI/SumSegments.h"
#include "Game/AI/cLineSegment.h"
#include "Game/AI/cNavPoly.h"
#include "Game/AI/cPathFinder.h"
#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA8DF0
bool LineCrossesSegment(const FVector& LineStart, const FVector& LineEnd, const FVector& Start,
                        const FVector& End, FVector* Crossing)
{
    cLineSegment Line(LineStart, LineEnd);
    cLineSegment Segment(Start, End);
    return LineCrossesSegment(&Line, &Segment, Crossing, true);
}

// FUNCTION: 0x10BA8E40
Class_10E8D658::Class_10E8D658()
{
}

// FUNCTION: 0x10BA8E90
Class_10E8D658::~Class_10E8D658()
{
}

// FUNCTION: 0x10BA8EF0 ??_GClass_10E8D658@@UAEPAXI@Z

// FUNCTION: 0x10BA8F10
void DeletePathFinder()
{
    if (GPathFinder)
    {
        delete GPathFinder;
        GPathFinder = 0;
    }
}

// FUNCTION: 0x10BA8F30
cPathFinder::cPathFinder() : Unknown04(1), m_Active(false), m_Elapsed(0.0f), m_OwnerKey(0)
{
}

// FUNCTION: 0x10BA8F90 ??_GcPathFinder@@UAEPAXI@Z

// FUNCTION: 0x10BA8FB0
cPathFinder::~cPathFinder()
{
}

// FUNCTION: 0x10BA9010
void cPathFinder::SetActive(bool Active)
{
    m_Active = Active;
    if (!Active)
        m_OwnerKey = 0;
}

// FUNCTION: 0x10BA9030
void cPathFinder::Cancel(APawn* Owner)
{
    if (IsActive() && m_OwnerKey == Owner)
        SetActive(false);
}

// FUNCTION: 0x10BA9060
void cPathFinder::Start(PawnWrapper* Pawn)
{
    FUN_10c15bc0();
    Unknown10.Init();
    Unknown4030.Init();
    m_Elapsed = 0.0f;
    m_OwnerKey = Pawn ? Pawn->GetPawn() : 0;
}

// FUNCTION: 0x10BA90A0
cPathFinder* GetPathFinder()
{
    if (!GPathFinder)
        GPathFinder = GAME_NEW cPathFinder;
    return GPathFinder;
}

// FUNCTION: 0x10BA9130
cNavEdge* FindEdgeBetween(cNavPoly* Poly, cNavPoly* Neighbor)
{
    for (int i = 0; i < Poly->GetEdges().m_Count; i++)
    {
        cNavEdge* Edge = Poly->GetEdges()[i];
        if (Edge->GetPoly(0) == Neighbor)
            return Edge;
        if (Edge->GetPoly(1) == Neighbor)
            return Edge;
    }
    return 0;
}

// FUNCTION: 0x10BA91E0
float Distance(const FVector& A, const FVector& B)
{
    float X = B.X - A.X;
    float Y = B.Y - A.Y;
    float Z = B.Z - A.Z;
    return sqrtf(X * X + Y * Y + Z * Z);
}
