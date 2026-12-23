// A flat, convex polygon of the navigation mesh that the AIs find their way on.

#include "Game/AI/cNavPoly.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10C04A60
FVector cNavPoly::GetNormal()
{
    if (!m_Normal)
        return FVector(0.0f, 0.0f, 1.0f);
    return *m_Normal;
}

// FUNCTION: 0x10C04AA0
void cNavPoly::Serialize(FArchive& Ar)
{
    int Count = m_Vertices.m_Count;
    Ar.Serialize(&Count, 4);
    for (int i = 0; i < Count; i++)
    {
        FVector Vertex = m_Vertices[i];
        Ar << Vertex;
    }
    FVector Normal(0.0f, 0.0f, 1.0f);
    if (m_Normal)
        Normal = *m_Normal;
    Ar << Normal;
    if (Ar.LicenseeVer() >= 2)
        Ar.Serialize(&Unknown04, 4);
    Ar.Serialize(&m_Flags, 1);
}

// FUNCTION: 0x10C04B70 ?MoveItems@?$cArray@UcPolyWall@@@@QAEXHHH@Z
template void cArray<cPolyWall>::MoveItems(int From, int To, int Count);

// FUNCTION: 0x10C04C80
cNavPoly::cNavPoly(FArchive& Ar) : Unknown04(0.0f), m_Index(0), m_Flags(0), m_Normal(0)
{
    int Count = 0;
    Ar.Serialize(&Count, 4);
    m_Vertices.SetCount(Count);
    FVector Vertex;
    for (int i = 0; i < Count; i++)
    {
        Ar << Vertex;
        m_Vertices[i] = Vertex;
    }
    FVector Normal;
    Ar << Normal;
    SetNormal(&Normal);
    if (Ar.LicenseeVer() >= 2)
        Ar.Serialize(&Unknown04, 4);
    Ar.Serialize(&m_Flags, 1);
}

// FUNCTION: 0x10C04D90
bool cNavPoly::AddEdge(cNavEdge* Edge)
{
    m_Edges.Append(Edge);
    return true;
}
