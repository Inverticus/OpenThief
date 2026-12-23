#ifndef GAME_WORLD_CLEAFGEOMETRY_H
#define GAME_WORLD_CLEAFGEOMETRY_H

#include "Game/Core/cArray.h"
#include "Game/Core/cObjectArray.h"
#include "Game/Core/cString.h"
#include "Game/Rendering/cMeshMaterial.h"
#include "Game/Rendering/cMeshTriangle.h"
#include "Game/Rendering/cSceneObject.h"

class cVertexBuffer;
class IDirect3DIndexBuffer8;

// The triangles of a leaf that share a material.
struct cLeafGeometryPart
{
    cLeafGeometryPart();
    ~cLeafGeometryPart();

    cString m_MaterialName;             // 0x00
    cMaterial* m_Material;              // 0x04
    int Unknown08;                      // 0x08, what Virtual11 keeps
    int Unknown0C;
    int Unknown10;
    int Unknown14;
    int Unknown18;
    int Unknown1C;
    int Unknown20;
};

// A vertex of a leaf's triangles.
struct cLeafVertex
{
    float Unknown00[8];
};

// Two blocks and a count that a leaf keeps.
struct cLeafUnknown128
{
    ~cLeafUnknown128()
    {
        if (Unknown00)
        {
            delete Unknown00;
            Unknown00 = 0;
        }
        if (Unknown08)
        {
            delete Unknown08;
            Unknown08 = 0;
            Unknown04 = 0;
        }
    }

    unsigned char* Unknown00;
    int Unknown04;
    unsigned char* Unknown08;
};

template <> void cArray<cLeafVertex>::SetCount(int Count); // shared with other arrays of 32 bytes

// The walls and floors in a leaf of the level's space.
class cLeafGeometry : public cSceneObject
{
public:
    // m_State, besides those of cSceneObject
    enum { STATE_Unknown01 = 0x01, STATE_BoundsDirty = 0x08 };

    cLeafGeometry();
    virtual ~cLeafGeometry();

    virtual void Update(float DeltaTime);
    virtual void PrepareToDraw(float DeltaTime);
    virtual FVector GetCenter();
    virtual float GetRadius();
    virtual int GetPartCount();
    virtual cMaterial** GetMaterial(int Part);
    virtual void SetTransform();
    virtual void DrawPart(int A, int Part);
    virtual void SetMaterial(int Part, cMaterial* Material);
    virtual void Virtual11(int Part, int Value);
    virtual void DrawParts();
    virtual void DrawInColor(float R, float G, float B, int D, bool Wireframe);
    virtual void DrawShadowVolume(int Unknown);
    virtual void Virtual15(int Unknown);
    virtual bool IsOpaque();
    virtual bool IsDrawnInPass(int Pass, int B);
    virtual int GetMemoryUsage();
    virtual FVector GetBoundsMin();
    virtual FVector GetBoundsMax();
    virtual void UpdateBounds();
    virtual void GetTextures(cPtrArray<cTexture>* Textures, int Layer);
    virtual void Virtual28(int Unknown);

    // Copy a buffer, or a stretch of it, to the end of Bytes and move Offset past it.
    void AppendBuffer(cVertexBuffer* Buffer, cArray<unsigned char>* Bytes, int* Offset);
    void AppendBufferRange(cVertexBuffer* Buffer, int Start, int Size, cArray<unsigned char>* Bytes,
                           int* Offset);
    // The leaf as the bytes that are saved, into *Out or a new block when that is 0. Returns their number.
    int WriteData(void** Out, bool SizeOnly);
    int GetDataSize();
    void Release();                     // the buffers and the parts; it is empty again
    void FUN_109439a0();                // the lists and blocks that are in memory only

    __forceinline void DeleteBlocks()
    {
        delete Unknown128;
        if (Unknown12C)
            delete Unknown12C;
        Unknown128 = 0;
        Unknown12C = 0;
    }
    void Initialize();                  // what the constructor starts with, and the BSP counters
    // The number of its zone or of its leaf, both kept in m_ZoneAndLeaf.
    enum EIndex { INDEX_Zone = 0, INDEX_Leaf = 1 };
    void SetIndex(int Kind, int Index);
    int GetIndex(int Kind);

    int m_VertexCount;                  // 0xE4
    int Unknown0E8;
    int m_IndexCount;                   // 0xEC
    int m_PartCount;                    // 0xF0
    cVertexBuffer* m_ShadowVertexBuffer; // 0xF4
    IDirect3DIndexBuffer8* m_ShadowIndexBuffer; // 0xF8
    int m_ShadowIndexCount;             // 0xFC
    int m_ShadowTriangleCount;          // 0x100
    int m_ShadowVertexCount;            // 0x104
    int m_ShadowMinIndex;               // 0x108
    int m_ShadowStartIndex;             // 0x10C
    int Unknown110;
    int Unknown114;
    int Unknown118;
    float m_Radius;                     // 0x11C
    int Unknown120;
    int m_ShadowStrips;                 // 0x124, the shadow is drawn as a strip
    cLeafUnknown128* Unknown128;        // 0x128
    unsigned char* Unknown12C;          // 0x12C
    cLeafGeometryPart* m_Parts;         // 0x130
    cArray<cLeafVertex> m_Vertices;     // 0x134
    cArray<short> Unknown140;           // 0x140
    cObjectArray<cMeshMaterial> m_Materials; // 0x14C
    int m_ZoneAndLeaf;                  // 0x158, the zone in the upper 13 bits, the leaf in the lower 19
    bool m_SharedBuffers;               // 0x15C, the buffers are not its own to release
    int Unknown160;
    cVertexBuffer* m_VertexBuffer;      // 0x164
    IDirect3DIndexBuffer8* m_IndexBuffer; // 0x168
    cObjectArray<cMeshTriangle> m_Triangles; // 0x16C
    int Unknown178;                     // -1 at the start
    FVector m_Min;                      // 0x17C, the box around it in the world
    FVector m_Max;                      // 0x188
    FVector m_LocalMin;                 // 0x194
    FVector m_LocalMax;                 // 0x1A0
};

extern int GBSPTotalTrisCounter;    // 0x10EFF4BC
extern int GBSPShadowTrisCounter;   // 0x10EFF4C0
extern int GBSPAmbientTrisCounter;  // 0x10EFF4C4
extern int GBSPDiffuseTrisCounter;  // 0x10EFF4C8
extern int GBSPSpecularTrisCounter; // 0x10EFF4CC
extern int GBSPMaterialTrisCounter; // 0x10EFF4D0
extern int GBSPFogTrisCounter;      // 0x10EFF4D4

// Reads Count items of Size bytes from Source at Position, and moves Position past them.
void __stdcall ReadLeafData(void* Dest, int Size, int Count, const char* Source, int* Position);
// An index buffer of Count 16 bit indices read the same way.
IDirect3DIndexBuffer8* __stdcall CreateLeafIndexBuffer(unsigned int Count, const char* Source, int* Position);

#endif // GAME_WORLD_CLEAFGEOMETRY_H
