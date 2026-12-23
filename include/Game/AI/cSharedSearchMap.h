#ifndef GAME_AI_CSHAREDSEARCHMAP_H
#define GAME_AI_CSHAREDSEARCHMAP_H

#include "Core/Core.h"

class cAIBrain;
class cNavMesh;

// The shared hold on the search map: made by the first search, deleted with the last.
class cSharedSearchMap
{
public:
    cSharedSearchMap(cNavMesh* Mesh);  // gives the mesh a search map if it has none

    // Marks the cells around a position as searched by the AI.
    void MarkCellsNear(cAIBrain* Brain, const FVector& Position, int Unknown, const float& Radius, int Unknown2);

    int m_RefCount;                     // 0x00
    cNavMesh* m_NavMesh;            // 0x04
};

extern cSharedSearchMap* GSharedSearchMap;

void AcquireSharedSearchMap(cNavMesh* Mesh);
void ReleaseSharedSearchMap();
cSharedSearchMap* GetSharedSearchMap();

#endif // GAME_AI_CSHAREDSEARCHMAP_H
