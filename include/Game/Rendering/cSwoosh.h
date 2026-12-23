#ifndef GAME_RENDERING_CSWOOSH_H
#define GAME_RENDERING_CSWOOSH_H

#include "Game/Core/cArray.h"
#include "Game/Rendering/cSceneObject.h"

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
    cMaterial* m_Material;              // 0x10
    int Unknown14;                      // 0x14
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

    virtual void Update(int A);
    virtual void Virtual1(int A);
    virtual FVector GetCenter();
    virtual float GetRadius();
    virtual int GetPartCount();
    virtual cMaterial** GetMaterial(int Part);
    virtual void SetTransform();
    virtual void DrawPart(int A, int Part);
    virtual void Virtual10();
    virtual void Virtual11();
    virtual void Virtual12();
    virtual void DrawInColor(float R, float G, float B, int D, bool Wireframe);
    virtual void Virtual14();
    virtual void Virtual15();
    virtual bool Virtual16();
    virtual bool IsDrawnInPass(int Pass, int B);
    virtual void Virtual20();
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
