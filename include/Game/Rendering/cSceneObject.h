#ifndef GAME_RENDERING_CSCENEOBJECT_H
#define GAME_RENDERING_CSCENEOBJECT_H

#include "Core/CoreClasses.h"
#include "Core/VTable.h"
#include "Game/Core/Matrix.h"
#include "Game/Core/cIntArray.h"
#include "Game/World/cScene.h"

class cMaterial;
class cMaterialOverride;

// Something the scene draws: a mesh, a swoosh.
class cSceneObject
{
public:
    // m_Flags. An object with one of the last two is hidden.
    enum { FLAG_Static = 0x20, FLAG_Hidden08 = 0x08, FLAG_Hidden40 = 0x40 };
    // m_Changes: what happened since the last update
    enum { CHANGE_Added = 0x01, CHANGE_Unknown04 = 0x04, CHANGE_Unknown10 = 0x10, CHANGE_Unknown20 = 0x20 };
    // m_State. After a move the scene looks up again where the object is and what lights it.
    enum { STATE_StaticMoved = 0x80, STATE_Moved = 0x100, STATE_Hidden = 0x400, STATE_Unknown800 = 0x800 };

    cSceneObject();
    virtual void Update(int A) = 0;     // the scene calls it for each object before it draws
    virtual void Virtual1(int A) = 0;
    virtual bool IsVisible();
    virtual FVector GetCenter() = 0;
    virtual float GetRadius() = 0;
    virtual ~cSceneObject();
    virtual int GetPartCount() = 0;     // a part has one material
    virtual cMaterial** GetMaterial(int Part) = 0;
    virtual void SetTransform() = 0;    // hands the object's to the device
    virtual void DrawPart(int A, int Part) = 0;
    virtual void Virtual10() = 0;
    virtual void Virtual11() = 0;
    virtual void Virtual12() = 0;
    virtual void DrawInColor(float R, float G, float B, int D, bool Wireframe) = 0;
    virtual void Virtual14() = 0;
    virtual void Virtual15() = 0;
    virtual bool Virtual16() = 0;
    virtual bool Virtual17();
    virtual bool IsDrawnInPass(int Pass, int B) = 0;
    virtual void Virtual19();
    virtual void Virtual20() = 0;
    virtual FVector GetBoundsMin() = 0;
    virtual FVector GetBoundsMax() = 0;
    virtual void UpdateBounds() = 0;
    virtual bool UpdateGridBounds();    // whether the box, in steps of 16 units, changed

    void UpdatePlacement();
    cMaterialOverride* GetMaterialOverride(bool Create); // the material override
    void Unlink(int FreeLists);         // takes it out of the lists the scene and its lights keep

    FMatrix m_Transform;                // 0x04
    int m_Kind;                         // 0x44
    bool Unknown48;                     // 0x48
    char Unknown4C[0xC];
    int m_Flags;                        // 0x58
    int m_Changes;                      // 0x5C
    int m_State;                        // 0x60
    char Unknown64[0xC];                // the lights that reach it
    cIntArray Unknown70;                // the parts of the scene that list it
    char Unknown7C[0x34];
    cMaterialOverride* m_MaterialOverride; // 0xB0, 0 without one
    FVector m_GridMin;                  // 0xB4, the box in steps of 16 units
    FVector m_GridMax;                  // 0xC0
    FVector m_GridCenter;               // 0xCC
    float m_GridRadius;                 // 0xD8
    char UnknownDC[8];
};

#endif // GAME_RENDERING_CSCENEOBJECT_H
