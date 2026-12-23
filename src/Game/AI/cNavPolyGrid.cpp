#include "Game/AI/cNavPolyGrid.h"

#include "Game/AI/AIGeometry.h"

// Widen one side of a box to hold the vertices; the first ones set it.
inline void GrowMin(float& Min, const cArray<FVector>& Points, int Coordinate, bool First)
{
    float Value = GetMinCoordinate(Points, Coordinate);
    if (First || Value < Min)
        Min = Value;
}

inline void GrowMax(float& Max, const cArray<FVector>& Points, int Coordinate, bool First)
{
    float Value = GetMaxCoordinate(Points, Coordinate);
    if (First || Value > Max)
        Max = Value;
}

// FUNCTION: 0x10C27B80
void GetNavPolysBounds(cPtrArray<cNavPoly>* Polys, FVector& Min, FVector& Max)
{
    for (int i = 0; i < Polys->m_Count; i++)
    {
        GrowMin(Min.X, (*Polys)[i]->GetVertices(), COORDINATE_X, i == 0);
        GrowMin(Min.Y, (*Polys)[i]->GetVertices(), COORDINATE_Y, i == 0);
        GrowMin(Min.Z, (*Polys)[i]->GetVertices(), COORDINATE_Z, i == 0);
        GrowMax(Max.X, (*Polys)[i]->GetVertices(), COORDINATE_X, i == 0);
        GrowMax(Max.Y, (*Polys)[i]->GetVertices(), COORDINATE_Y, i == 0);
        GrowMax(Max.Z, (*Polys)[i]->GetVertices(), COORDINATE_Z, i == 0);
    }
}

// FUNCTION: 0x10C27CB0
void cNavPolyGrid::GetCellRange(const cArray<FVector>& Points, int& MinX, int& MaxX, int& MinY, int& MaxY,
    int& MinZ, int& MaxZ)
{
    bool Started = false;
    FVector Min, Max;
    ExpandBoundsList(Points, Min, Max, Started);
    FUN_10c27a20(Min, Max, MinX, MaxX, MinY, MaxY, MinZ, MaxZ);
}

// FUNCTION: 0x10C27D40
cNavPolyGrid::~cNavPolyGrid()
{
    if (m_Cells)
    {
        for (int i = 0; i < m_Size; i++)
        {
            for (int j = 0; j < m_Size; j++)
                delete[] m_Cells[i][j];
            delete m_Cells[i];
        }
        delete m_Cells;
    }
}
