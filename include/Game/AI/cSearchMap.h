#ifndef GAME_AI_CSEARCHMAP_H
#define GAME_AI_CSEARCHMAP_H

#include "Core/Core.h"
#include "Game/AI/cGridCell.h"
#include "Game/AI/cNavMesh.h"
#include "Game/Core/cIntArray.h"

class FArchive;

// The search map: grids of cells over the navigation mesh, which the searching AIs mark.
class cSearchMap
{
public:
    cSearchMap(cNavMesh* Mesh)
        : m_NavMesh(Mesh), m_LastGrid(0), Unknown18(0), Unknown1C(0), Unknown20(0), m_Min(0), m_Max(0)
    {
    }

    virtual void Serialize(FArchive& Ar);

    void GetBounds(FVector* Min, FVector* Max); // the box around all the polygons
    cSearchGrid* FindGrid(const FVector& Position, int* Row, int* Column);
    cGridCell GetCell(const FVector& Position);

    cPtrArray<cSearchGrid> m_Grids;     // 0x04
    cNavMesh* m_NavMesh;                // 0x10
    cSearchGrid* m_LastGrid;            // 0x14
    int Unknown18;
    int Unknown1C;
    int Unknown20;
    FVector* m_Min;                     // 0x24  0 until GetBounds is first asked
    FVector* m_Max;                     // 0x28
};

#endif // GAME_AI_CSEARCHMAP_H
