#ifndef GAME_RENDERING_CSCENEOBJECT_H
#define GAME_RENDERING_CSCENEOBJECT_H

#include "Core/CoreClasses.h"
#include "Core/VTable.h"
#include "Game/Core/Matrix.h"
#include "Game/Core/cArray.h"
#include "Game/Core/cIntArray.h"
#include "Game/Rendering/cSceneNode.h"
#include "Game/World/cScene.h"

class cMaterial;
class cMaterialOverride;
class cSceneLight;
class cTexture;

// A light that reaches an object.
struct cObjectLight
{
    cSceneLight* m_Light;               // 0x00
    int Unknown04;                      // 0x04
};

// Something the scene draws: a mesh, a swoosh.
class cSceneObject : public cSceneNode
{
public:
    // m_State. After a move the scene looks up again where the object is and what lights it.
    enum { STATE_StaticMoved = 0x80, STATE_Moved = 0x100, STATE_Hidden = 0x400, STATE_Unknown800 = 0x800 };

    cSceneObject();
    virtual ~cSceneObject();
    virtual int GetPartCount() = 0;     // a part has one material
    virtual cMaterial** GetMaterial(int Part) = 0;
    virtual void SetTransform() = 0;    // hands the object's to the device
    virtual void DrawPart(int A, int Part) = 0;
    virtual void SetMaterial(int Part, cMaterial* Material) = 0;
    virtual void Virtual11(int Part, int Value) = 0; // keeps Value with the part
    virtual void DrawParts() = 0;
    virtual void DrawInColor(float R, float G, float B, int D, bool Wireframe) = 0;
    virtual void DrawShadowVolume(int Unknown) = 0; // into the stencil buffer
    virtual void Virtual15(int Unknown) = 0;
    virtual bool IsOpaque() = 0;
    virtual bool IsTranslucent();       // something of it has to be blended
    virtual bool IsDrawnInPass(int Pass, int B) = 0;
    virtual void Virtual19();
    virtual int GetMemoryUsage() = 0;
    virtual FVector GetBoundsMin() = 0;
    virtual FVector GetBoundsMax() = 0;
    virtual void UpdateBounds() = 0;
    virtual bool UpdateGridBounds();    // whether the box, in steps of 16 units, changed
    virtual FVector GetGridCenter();    // of the box in steps of 16 units
    virtual float GetGridRadius();
    virtual void GetTextures(cPtrArray<cTexture>* Textures, int Layer) {} // those of its materials
    virtual void Virtual28(int Unknown) {} // the meshes call slot 6 of each of their materials

    void UpdatePlacement();
    cMaterialOverride* GetMaterialOverride(bool Create); // the material override
    bool HasOverrideFlag(int Flag);     // one of m_MaterialOverride's
    void UpdateAmbient();               // from the ambient lights that reach it, and the level's
    void Unlink(int FreeLists);         // takes it out of the lists the scene and its lights keep
    void FUN_10948680();                // at the origin again, and no light reaches it

    cArray<cObjectLight> m_Lights;      // 0x64, those that reach it
    cIntArray Unknown70;                // the parts of the scene that list it
    cIntArray Unknown7C;
    FVector m_Ambient;                  // 0x88, a color: the ambient light on it
    int Unknown94;
    char Unknown98[0x18];
    cMaterialOverride* m_MaterialOverride; // 0xB0, 0 without one
    FVector m_GridMin;                  // 0xB4, the box in steps of 16 units
    FVector m_GridMax;                  // 0xC0
    FVector m_GridCenter;               // 0xCC
    float m_GridRadius;                 // 0xD8
    int UnknownDC;
    bool UnknownE0;
};

#endif // GAME_RENDERING_CSCENEOBJECT_H
