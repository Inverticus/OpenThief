#ifndef GAME_AI_CNAVPOLY_H
#define GAME_AI_CNAVPOLY_H

#include "Core/Core.h"
#include "Game/Core/cArray.h"
#include "Game/Core/cIntArray.h"

class FArchive;
class cNavPoly;

// The corners of a polygon.
class cVectorArray : public cArray<FVector>
{
public:
    void SetCount(int Count);
    int Append(const FVector& Item);    // returns its index
};

// The way from one polygon of the navigation mesh into its neighbour.
struct cNavEdge
{
    unsigned char FUN_10c04800();       // Unknown1E
    cNavPoly* GetPoly(int Side);
    unsigned char FUN_10c04820(int Side); // Unknown1F
    cNavPoly* GetOtherPoly(cNavPoly* Poly);
    bool HasClearance(unsigned char Clearance); // any of the five

    FVector m_Start;                    // 0x00
    FVector m_End;                      // 0x0C
    char Unknown18[1];
    unsigned char m_Clearance[5];       // 0x19
    unsigned char Unknown1E;            // 0x1E
    unsigned char Unknown1F[2];         // 0x1F
    cNavPoly* m_Polys[2];               // 0x24
};

// A part of a polygon's side that no edge leads through.
struct cPolyWall
{
    FVector m_Start;                    // 0x00
    FVector m_End;                      // 0x0C
    int m_Side;                         // 0x18, it begins at the polygon's corner of that number
};

// A flat, convex polygon of the navigation mesh that the AIs find their way on.
class cNavPoly
{
public:
    enum { POLY_Door = 8 };             // in m_Flags

    cNavPoly(FArchive& Ar);
    virtual ~cNavPoly();

    void Serialize(FArchive& Ar);
    void SetNormal(const FVector* Normal);
    FVector GetNormal();                // up when the polygon is level
    bool AddEdge(cNavEdge* Edge);
    cArray<FVector>& GetVertices();
    cPtrArray<cNavEdge>& GetEdges();
    unsigned char GetFlags();
    void GetWalls(cArray<cPolyWall>* Walls);

    float Unknown04;                    // 0x04
    int m_Index;                        // 0x08, in the mesh
    unsigned char m_Flags;              // 0x0C
    FVector* m_Normal;                  // 0x10, 0 when level
    cVectorArray m_Vertices;            // 0x14
    cPtrArray<cNavEdge> m_Edges;        // 0x20
};

#endif // GAME_AI_CNAVPOLY_H
