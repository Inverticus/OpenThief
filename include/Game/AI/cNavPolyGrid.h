#ifndef GAME_AI_CNAVPOLYGRID_H
#define GAME_AI_CNAVPOLYGRID_H

#include "Core/Core.h"
#include "Game/AI/cNavPoly.h"

// The box around every corner of the polygons.
void GetNavPolysBounds(cPtrArray<cNavPoly>* Polys, FVector& Min, FVector& Max);

// Sorts the polygons of the navigation mesh into a square of cells, to find those near a place.
class cNavPolyGrid
{
public:
    cNavPolyGrid(cPtrArray<cNavPoly>* Polys, bool Unknown);
    virtual ~cNavPolyGrid();

    // The cells the box around the points covers.
    void GetCellRange(const cArray<FVector>& Points, int& MinX, int& MaxX, int& MinY, int& MaxY,
        int& MinZ, int& MaxZ);
    void FUN_10c27a20(FVector Min, FVector Max, int& MinX, int& MaxX, int& MinY, int& MaxY,
        int& MinZ, int& MaxZ);

    int m_Size;                         // 0x04, cells along each side
    cIntArray*** m_Cells;               // 0x08, m_Cells[x][y] is an array of lists
    int Unknown0C[3];
    FVector m_Min;                      // 0x18
    FVector m_Max;                      // 0x24
    FVector m_CellSize;                 // 0x30
    bool Unknown3C;
};

#endif // GAME_AI_CNAVPOLYGRID_H
