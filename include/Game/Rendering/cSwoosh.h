#ifndef GAME_RENDERING_CSWOOSH_H
#define GAME_RENDERING_CSWOOSH_H

#include "Game/Core/cArray.h"
#include "Game/Rendering/cOverriddenMaterial.h"
#include "Game/Rendering/cSceneObject.h"

class cVertexBuffer;
class IDirect3DIndexBuffer8;

// Where a bone was at some moment, relative to the swoosh.
struct cSwooshPoint
{
    float m_Age;                        // 0x00, in seconds
    FVector m_Position;                 // 0x04
    DWORD m_Color;                      // 0x10, ARGB: alpha goes to 0 with age
    float m_U;                          // 0x14
    float m_V;                          // 0x18
};

// What an ASwooshEffectObject says about its swoosh.
class cSwooshParameters
{
public:
    cSwooshParameters(const cSwooshParameters& Other);

    DWORD m_Color;                      // 0x00
    FString m_TextureName;              // 0x04
    cOverriddenMaterial m_Material;          // 0x10
    int m_MaxPoints;                    // 0x18, that each bone leaves
    float m_FadeTime;                   // 0x1C, seconds until a point is gone
    bool Unknown20;                     // 0x20
    cIntArray m_Bones;                  // 0x24
};

// The last points of one bone: when there are too many, the oldest goes.
class SwooshPointTracker
{
public:
    virtual ~SwooshPointTracker();
    virtual void AddPoint(const cSwooshPoint& Point);
    virtual void RemoveOldest(int Count);
    virtual void Clear();
    virtual int GetCount();
    virtual const cSwooshPoint* GetPoint(int Index) const;
    virtual cSwooshPoint* GetPoint(int Index);  // from the oldest to the newest

    int m_First;                        // 0x04
    int m_Capacity;                     // 0x08
    int m_Count;                        // 0x0C
    char Unknown10[4];
    cSwooshPoint* m_Points;             // 0x14
};

SwooshPointTracker* CreateSwooshPointTracker(int Capacity);

// The triangles between the points of two bones.
class SwooshGeometryTriStrip
{
public:
    virtual ~SwooshGeometryTriStrip();
    virtual void SetSource(int PointCount, SwooshPointTracker* A, SwooshPointTracker* B, cSwooshParameters* Parameters);
    virtual void Release();             // frees the vertices
    virtual void Build();
    virtual void Draw();

    bool m_Built;                       // 0x04
    int m_PointCount;                   // 0x08, of each of the two bones
    SwooshPointTracker* m_A;            // 0x0C
    SwooshPointTracker* m_B;            // 0x10
    cSwooshParameters* m_Parameters;    // 0x14
    cVertexBuffer* m_Vertices;          // 0x18
    IDirect3DIndexBuffer8* m_Indices;   // 0x1C
};

SwooshGeometryTriStrip* CreateSwooshGeometryTriStrip();

class cSwooshBase
{
public:
    virtual ~cSwooshBase() {}
    virtual void AddPoints(int Count, cSwooshPoint* Points) = 0;    // one for each bone
    virtual void GetLastPoints(int Count, cSwooshPoint* Points) = 0;
    virtual bool IsEmpty() = 0;
    virtual void Fade(float DeltaTime) = 0;
    virtual void Draw() = 0;
    virtual void BuildGeometry() = 0;
    virtual void ReleaseGeometry() = 0;
};

// The trail that some bones of a moving object leave in the air, an arrow's for example.
class cSwoosh : public cSwooshBase, public cSceneObject
{
public:
    cSwoosh(const cSwooshParameters& Parameters, const FMatrix& Transform);
    virtual ~cSwoosh();
    virtual void AddPoints(int Count, cSwooshPoint* Points);
    virtual void GetLastPoints(int Count, cSwooshPoint* Points);
    virtual bool IsEmpty();
    virtual void Fade(float DeltaTime);
    virtual void Draw();
    virtual void BuildGeometry();
    virtual void ReleaseGeometry();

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

    void GrowBounds(cSwooshPoint* Point);

    cPtrArray<SwooshPointTracker> m_Trackers;       // 0xE8, one for each bone
    cPtrArray<SwooshGeometryTriStrip> m_Strips;     // 0xF4, one between each two bones
    FVector m_LocalMin;                 // 0x100, the box around all points there ever were
    FVector m_LocalMax;                 // 0x10C
    FVector m_Min;                      // 0x118, the same in the world
    FVector m_Max;                      // 0x124
    float m_Radius;                     // 0x130
    bool m_GeometryBuilt;               // 0x134
    cSwooshParameters m_Parameters;     // 0x138
};

cSwoosh* CreateSwoosh(const cSwooshParameters& Parameters, const FMatrix& Transform);

#endif // GAME_RENDERING_CSWOOSH_H
