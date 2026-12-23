#ifndef GAME_AI_CNAVMESH_H
#define GAME_AI_CNAVMESH_H

#include "Core/Core.h"
#include "Game/Core/cIntArray.h"

class FArchive;
class cNavPoly;
class cSearchMap;

// The mesh that the AIs of a level find their way on.
class cNavMesh
{
public:
    virtual ~cNavMesh();
    virtual void SerializePoly(FArchive& Ar, cNavPoly*& Poly); // as its index

    cPtrArray<cNavPoly>& GetPolys();

    cSearchMap* m_SearchMap;            // 0x04, made when a search first needs it
};

#endif // GAME_AI_CNAVMESH_H
