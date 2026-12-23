#ifndef GAME_RENDERING_CBLENDMESH_H
#define GAME_RENDERING_CBLENDMESH_H

#include "Game/Core/cArray.h"
#include "Game/Core/cObjectArray.h"
#include "Game/Rendering/cSceneObject.h"

class AActor;
class cVertexBuffer;
class IDirect3DIndexBuffer8;

// The triangles of one level of detail that share a material.
struct cBlendMeshSection
{
    int m_IndexCount;                   // 0x00
    int m_Part;                         // 0x04, in m_Parts
    IDirect3DIndexBuffer8* m_IndexBuffer; // 0x08
};

// One level of detail.
struct cBlendMeshLOD
{
    int m_VertexCount;                  // 0x00
    float Unknown04;                    // 0x04
    cArray<cBlendMeshSection> m_Sections; // 0x08
    int m_SectionCount;                 // 0x14
    IDirect3DIndexBuffer8* m_ShadowIndexBuffer; // 0x18
    unsigned short* Unknown1C;          // 0x1C, triangles of the shadow mesh, three indices each
    int m_ShadowVertexCount;            // 0x20
    int m_ShadowTriangleCount;          // 0x24
};

// A material of the mesh, one for each of its parts.
struct cBlendMeshPart
{
    cBlendMeshPart() : m_Material(0), Unknown04(0) {}

    cMaterial* m_Material;              // 0x00
    int Unknown04;                      // 0x04, what Virtual11 keeps
};

// A mesh that bones move: its vertices are computed again for each view and written to one of two buffers.
class cBlendMesh : public cSceneObject
{
public:
    // m_State
    enum { STATE_Unknown04 = 0x4 };

    virtual void PrepareToDraw(float DeltaTime); // skins the mesh, once for each view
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

    int GetLODIndex();
    cBlendMeshLOD* GetCurrentLOD();
    void SetLODValue(int LOD, float Value); // Unknown04 of the level
    bool CreateVertex(int LOD, int VertexCount); // makes the vertex buffers with level 0
    void SetSectionCount(int LOD, int Count); // with level 0 also the parts
    void GetSection(int LOD, int Section, cBlendMeshSection* Out);
    void SetSection(int LOD, int Section, const cBlendMeshSection* In);
    unsigned char* LockIndices(int LOD, int Section); // 0 if that fails
    int GetShadowVertexCount(int LOD);
    void* LockShadowVertices(int Unknown); // 0 if that fails
    void UnlockVertices();
    void UnlockShadowVertices();
    int GetVertexBytes(int LOD);        // of the dynamic pool, for both buffers

    int Unknown0E4;                     // 0xE4
    cVertexBuffer* m_VertexBuffers[2];  // 0xE8, one in each dynamic pool
    int m_MaterialCount;                // 0xF0, the materials that have been loaded
    cPtrArray<cBlendMeshPart> m_Parts;  // 0xF4
    cObjectArray<cBlendMeshLOD> m_LODs; // 0x100
    int Unknown10C;                     // 0x10C
    int m_LOD;                          // 0x110, the one that is drawn
    cVertexBuffer* m_ShadowVertexBuffers[2]; // 0x114
    FVector m_LocalMin;                 // 0x11C
    FVector m_LocalMax;                 // 0x128
    FVector m_Min;                      // 0x134, the box in the world
    FVector m_Max;                      // 0x140
    FVector m_Scale;                    // 0x14C
    float m_Radius;                     // 0x158
    int m_ShadowStrips;                 // 0x15C, the shadow indices are triangle strips
    int m_MemoryUsage;                  // 0x160
    int m_SkinnedView;                  // 0x164, the scene's m_ViewCount when it was last skinned
};

// Moves the vertices of the actor's mesh.
extern void (*GSkinBlendMesh)(AActor* Actor); // 0x10F2C748

extern int GCharacterTotalTrisCounter;  // 0x10EFF6C0
extern int GCharacterShadowTrisCounter; // 0x10EFF6C4

#endif // GAME_RENDERING_CBLENDMESH_H
