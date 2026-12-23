#include "Game/AI/cSharedSearchMap.h"

#include "Game/AI/cAIBrain.h"
#include "Game/AI/cSearchGrid.h"
#include "Game/AI/cSearchMap.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/Core/GameTime.h"

int FUN_10c00430(const FVector& Position);  // a number for the part of the map the position is in

// FUNCTION: 0x10C07FD0
cSharedSearchMap* GetSharedSearchMap()
{
    return GSharedSearchMap;
}

// FUNCTION: 0x10C07FE0
void ReleaseSharedSearchMap()
{
    --GSharedSearchMap->m_RefCount;
    if (GSharedSearchMap->m_RefCount == 0)
    {
        delete GSharedSearchMap;
        GSharedSearchMap = 0;
    }
}

// FUNCTION: 0x10C08010
void cSharedSearchMap::MarkCellsNear(cAIBrain* Brain, const FVector& Position, int Unknown, const float& Radius,
    int Unknown2)
{
    float Reach = Radius;
    int Part = FUN_10c00430(Brain->GetPawn()->GetPawn()->Location);
    for (float Y = Position.Y - Reach; Reach + Position.Y >= Y; Y += GetGridCellSize())
    {
        for (float X = Position.X - Reach; Reach + Position.X >= X; X += GetGridCellSize())
        {
            FVector Point(X, Y, Position.Z);
            cGridCell Cell = m_NavMesh->m_SearchMap->GetCell(Point);
            if (FUN_10c00430(Point) == Part)
            {
                Cell.SetMark(cGridCell::MARK_Searched);
                Cell.SetMarkTime((float)GetTimeSeconds());
            }
        }
    }
}

// FUNCTION: 0x10C086D0
cSharedSearchMap::cSharedSearchMap(cNavMesh* Mesh)
    : m_RefCount(0), m_NavMesh(Mesh)
{
    if (!Mesh->m_SearchMap)
    {
        EnterMemoryScope();
        m_NavMesh->m_SearchMap = GAME_NEW cSearchMap(m_NavMesh);
        LeaveMemoryScope();
    }
}

// FUNCTION: 0x10C08760
void AcquireSharedSearchMap(cNavMesh* Mesh)
{
    if (!GSharedSearchMap)
    {
        EnterMemoryScope();
        GSharedSearchMap = GAME_NEW cSharedSearchMap(Mesh);
        LeaveMemoryScope();
    }
    ++GSharedSearchMap->m_RefCount;
}
