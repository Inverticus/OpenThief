#ifndef GAME_WORLD_CSCENE_H
#define GAME_WORLD_CSCENE_H

#include "Core/CoreClasses.h"
#include "Game/Core/cIntArray.h"

class cLeafGeometry;
class cPortalVolume;
class cRenderer;
class cSceneLight;
class cSceneObject;

struct cFleshBSPLeaf
{
    char Unknown00[0x14];
    FVector m_Min;                      // 0x14
    FVector m_Max;                      // 0x20
    int m_LastVisit;                    // 0x2C, the scene's m_Visit when it was last found
    int m_Zone;                         // 0x30
};

// The objects in a leaf.
class cLeafObjects
{
public:
    void AddObject(cSceneObject* Object);

    cFleshBSPLeaf* m_Leaf;              // 0x00
    int m_LeafIndex;                    // 0x04
    cPtrArray<cSceneObject> m_Objects;  // 0x08
    cIntArray Unknown14;                // 0x14
    cLeafGeometry* m_Geometry;          // 0x20, of the leaf
};

// A node of the tree: a plane, and on each side of it another node or a leaf.
struct cFleshBSPNode
{
    enum { FLAG_FrontIsLeaf = 1, FLAG_BackIsLeaf = 2 };

    int m_Flags;                        // 0x00, above the flags the index of the plane
    int m_Front;                        // 0x04
    int m_Back;                         // 0x08
    char Unknown0C[0x18];
};

// The renderer's tree of the level's space.
class cFleshBSP
{
public:
    enum { SIDE_Front = 0, SIDE_Back = 1, SIDE_OnPlane = 2 };

    cFleshBSPLeaf* FindLeaf(const FVector* Point); // 0 in solid space
    void Release();                     // frees all it holds
    int ClassifyPoint(const FVector* Point, const FPlane* Plane); // a SIDE_ value
    // Appends to Leaves those that a sphere reaches, from the node down.
    void CollectInSphere(const FVector* Center, float Radius, int* Leaves, int* Count, unsigned int Node);
    // The labels of the statistics that are shown about it.
    const char* GetBspInfoTypeName(unsigned int Type);
    const char* GetMemTypeName(unsigned int Type);

    char Unknown00[0xC];
    int m_LeafCount;                    // 0x0C
    char Unknown10[8];
    int m_ZoneCount;                    // 0x18
    char Unknown1C[8];
    int m_PortalCount;                  // 0x24
    char Unknown28[4];
    cFleshBSPNode* m_Nodes;             // 0x2C
    cFleshBSPLeaf* m_Leaves;            // 0x30, one zone after the other
    FPlane* m_Planes;                   // 0x34
    void* m_Portals;                    // 0x38
    char Unknown3C[4];
    int* m_FirstLeaves;                 // 0x40, of each zone, and the end
    char Unknown44[8];
    struct Class_1095A7C0* Unknown4C;   // 0x4C, an array
    cLeafObjects* m_LeafObjects;        // 0x50, one for each leaf
    cLeafGeometry* m_LeafGeometry;      // 0x54, one for each leaf
};

// The config's [Flesh] UseNewConversion, read the first time.
bool IsUseNewConversion();

extern bool GUseNewConversion;          // 0x10F340F0
extern bool GUseNewConversionRead;      // 0x10F34104

// All that is drawn of a level: the space and the objects and lights in it.
class cScene
{
public:
    cScene();
    ~cScene();

    void AddObject(cSceneObject* Object);
    void RemoveObject(cSceneObject* Object);
    bool HasObject(cSceneObject* Object);
    void AddLight(cSceneLight* Light);
    void RemoveLight(cSceneLight* Light);
    bool HasLight(cSceneLight* Light);

    void Reset();                       // without the level's space
    void Refresh();                     // once a level is loaded: updates everything, and the device's states
    void Update(float DeltaTime);       // every object and light
    void RefreshLights();               // updates the lights as if they were new
    void UpdateAmbient();               // the ambient light on every object
    void UpdateLight(cSceneLight* Light); // finds what it reaches
    void UpdateLightVolume(cSceneLight* Light); // finds the space it reaches

    // Nothing is visible any more. The renderer forgets what it was going to draw.
    void ClearVisible(cRenderer* Renderer);
    void FindShadows(cRenderer* Renderer, int Unknown); // which objects cast shadows that can be seen

    // A search in the space: what it has found is marked with m_Visit.
    void BeginSearch();
    void FindInVolume(cPortalVolume* Volume, cPtrArray<cSceneObject>* Objects, cPtrArray<cFleshBSPLeaf>* Leaves);
    void FindInVolumes(cPortalVolume* Volume, cPtrArray<cSceneObject>* Objects,
                       cPtrArray<cFleshBSPLeaf>* Leaves); // also in its children

    long m_CreationTime;                // 0x00
    int Unknown04;                      // 0x04
    int Unknown08;                      // 0x08
    cFleshBSP* m_BSP;                   // 0x0C
    cPortalVolume* m_ViewVolume;        // 0x10, what the camera sees
    int Unknown14;                      // 0x14
    int Unknown18;                      // 0x18
    int m_ViewZone;                     // 0x1C, where the camera is, or -1
    FVector m_ViewPosition;             // 0x20
    int m_ViewCount;                    // 0x2C, how often it was searched for a camera
    cPtrArray<cSceneObject> m_Objects;  // 0x30
    cPtrArray<cSceneLight> m_Lights;    // 0x3C
    int m_Visit;                        // 0x48, the number of searches
    bool Unknown4C;                     // 0x4C
    bool Unknown4D;                     // 0x4D
};

extern cScene* GScene;    // 0x10F2C740

// A search's marks and results. The first three have room for all there are.
extern int* GPortalVisits;              // 0x10F31958, by portal: the visit in which it was last passed
extern int* GZoneVisits;                // 0x10F3195C, by zone: the same
extern int* GFoundLeaves;               // 0x10F31960, indexes
extern bool DAT_10f31964;
extern cIntArray GFoundZones;           // 0x10F31968, indexes
extern cPtrArray<cSceneObject> GFoundObjects; // 0x10F31974
extern cPtrArray<cFleshBSPLeaf> GVisitedLeaves; // 0x10F31980

// Whether two boxes touch.
bool BoxesOverlap(const FVector* MinA, const FVector* MaxA, const FVector* MinB, const FVector* MaxB);

#endif // GAME_WORLD_CSCENE_H
