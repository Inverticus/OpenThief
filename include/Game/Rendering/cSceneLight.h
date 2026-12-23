#ifndef GAME_RENDERING_CSCENELIGHT_H
#define GAME_RENDERING_CSCENELIGHT_H

#include "Game/Core/cIntArray.h"
#include "Game/Core/cObjectArray.h"
#include "Game/Core/cString.h"
#include "Game/Rendering/cSceneNode.h"

class cPortalVolume;
class cSceneObject;
class cTexture;
class IDirect3DTexture8;

// An object that a light reaches.
struct cLitObject
{
    cLitObject() : m_Object(0), m_CastsShadow(false) {}
    ~cLitObject()
    {
        m_Object = 0;
        m_CastsShadow = false;
    }

    cSceneObject* m_Object;             // 0x00
    bool m_CastsShadow;                 // 0x04, in the frame being drawn
};

// What cSceneLight::ChangeSetting takes from a cLightSettings.
enum ELightSetting
{
    LIGHTSET_Type = 0x2,
    LIGHTSET_Position = 0x4,
    LIGHTSET_Direction = 0x8,
    LIGHTSET_Color = 0x10,
    LIGHTSET_FullRadius = 0x20,
    LIGHTSET_Radius = 0x40,
    LIGHTSET_DirectionalRadius = 0x80,
    LIGHTSET_FieldOfView = 0x100,
    LIGHTSET_Intensity = 0x200,
    LIGHTSET_Unknown3C = 0x400,
    LIGHTSET_Shadows = 0x800,
    LIGHTSET_Hidden = 0x1000,
    LIGHTSET_TextureName = 0x2000,
    LIGHTSET_Velocity = 0x4000,
    LIGHTSET_AngularVelocity = 0x8000,
    LIGHTSET_Unknown60 = 0x10000,
    LIGHTSET_Unknown64 = 0x20000
};

// New values for a light. Only the ones that are asked for have to be set.
struct cLightSettings
{
    int m_Type;                         // 0x00
    FVector m_Position;                 // 0x04
    FVector m_Direction;                // 0x10
    FVector m_Color;                    // 0x1C
    float m_FullRadius;                 // 0x28, up to here it is at its full strength
    float m_Radius;                     // 0x2C
    float m_DirectionalRadius;          // 0x30, in place of m_Radius for TYPE_Directional
    float m_FieldOfView;                // 0x34, of the projected texture, in degrees
    float m_Intensity;                  // 0x38
    float Unknown3C;                    // 0x3C
    bool m_Shadows;                     // 0x40
    bool m_Hidden;                      // 0x41
    cString m_TextureName;              // 0x44
    FVector m_Velocity;                 // 0x48, of the texture
    FVector m_AngularVelocity;          // 0x54
    float Unknown60;                    // 0x60
    float Unknown64;                    // 0x64
};

// A light of the scene. It keeps the objects and the zones that it reaches.
class cSceneLight : public cSceneNode
{
public:
    enum { TYPE_Ambient = 1, TYPE_Omni = 3, TYPE_Spot = 4, TYPE_Directional = 5, TYPE_Unknown6 = 6 };
    // m_State: what the scene has to look up again
    enum { STATE_VolumeChanged = 0x20, STATE_ObjectsChanged = 0x40 };
    // m_Changes, besides those of cSceneNode
    enum { CHANGE_Unknown02 = 0x02, CHANGE_Texture = 0x80, CHANGE_Unknown800 = 0x800 };

    cSceneLight();
    ~cSceneLight();
    virtual void Update(float DeltaTime);
    virtual void PrepareToDraw(float DeltaTime);
    virtual bool IsVisible();
    virtual FVector GetCenter();
    virtual float GetRadius();

    bool AddObject(cSceneObject* Object); // false when the light is too weak there, or has it already
    void AddZone(int Zone);
    void ReleaseObjects(bool FreeLists); // forgets the objects and zones, and they forget the light
    bool CastsShadow(cSceneObject* Object); // whether a shadow the object casts from it can be seen
    float GetIntensity(cSceneObject* Object); // how strong it is at the object
    void BuildVolume();                 // a new m_Volume, without children
    void ChangeSetting(int Setting, const cLightSettings* Settings); // one ELightSetting
    bool UpdateProjection();            // loads m_TextureName and builds the matrices it is projected with
    bool UpdateGridPosition();          // the position in steps of 4 units; whether it changed
    void MoveTexture(float DeltaTime);  // by m_Velocity and m_AngularVelocity

    int m_Type;                         // 0x64
    FVector m_Color;                    // 0x68
    float m_FullRadius;                 // 0x74, up to here from the center it is at its full strength
    float m_Radius;                     // 0x78
    float m_DirectionalRadius;          // 0x7C, in place of m_Radius for TYPE_Directional
    char Unknown80[8];
    float m_FieldOfView;                // 0x88, of the projected texture, in degrees
    float m_Intensity;                  // 0x8C, the color's factor
    char Unknown90[4];
    cPortalVolume* m_Volume;            // 0x94, what it can reach; its children are behind portals
    char Unknown98[0x58];
    FVector m_Min;                      // 0xF0, the box around what it can reach
    FVector m_Max;                      // 0xFC
    char Unknown108[0x18];
    cObjectArray<cLitObject> m_Objects; // 0x120
    cIntArray m_Zones;                  // 0x12C
    cString m_TextureName;              // 0x138
    cTexture* m_Texture;                // 0x13C, projected; 0 without one
    IDirect3DTexture8* m_D3DTexture;      // 0x140, the Direct3D texture of m_Texture
    FMatrix m_ViewMatrix;               // 0x144, from the light, for the projected texture
    FMatrix m_ProjectionMatrix;         // 0x184
    FMatrix m_TextureMatrix;            // 0x1C4, from the projection to the texture
    bool m_HasVelocity;                 // 0x204
    bool m_HasAngularVelocity;          // 0x205
    FVector m_Velocity;                 // 0x208, of the texture
    FVector m_AngularVelocity;          // 0x214
    FVector m_Offset;                   // 0x220
    FVector m_Angles;                   // 0x22C
};

#endif // GAME_RENDERING_CSCENELIGHT_H
