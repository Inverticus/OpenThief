#include "Game/AI/cSearchMap.h"

#include "Game/AI/AIGeometry.h"
#include "Game/AI/cNavPoly.h"
#include "Game/AI/cSearchGrid.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10C067D0
void cSearchMap::GetBounds(FVector* Min, FVector* Max)
{
    if (m_Min && m_Max)
    {
        *Min = *m_Min;
        *Max = *m_Max;
        return;
    }
    bool Started = false;
    for (int i = 0; i < m_NavMesh->GetPolys().m_Count; i++)
    {
        cNavPoly* Poly = m_NavMesh->GetPolys()[i];
        ExpandBoundsList(Poly->GetVertices(), *Min, *Max, Started);
    }
    EnterMemoryScope();
    m_Min = GAME_NEW FVector(*Min);
    m_Max = GAME_NEW FVector(*Max);
    LeaveMemoryScope();
}

// FUNCTION: 0x10C068F0
void cSearchMap::Serialize(FArchive& Ar)
{
    int Count = m_Grids.m_Count;
    Ar.Serialize(&Count, 4);
    for (int i = 0; i < Count; i++)
        m_Grids[i]->Serialize(Ar);
}

// FUNCTION: 0x10C06F30
cGridCell cSearchMap::GetCell(const FVector& Position)
{
    int Column = 0;
    int Row = 0;
    cSearchGrid* Grid = FindGrid(Position, &Row, &Column);
    return cGridCell(Grid, Row, Column);
}
