#ifndef GAME_CAMERA_CGAMECAMERA_H
#define GAME_CAMERA_CGAMECAMERA_H

#include "Core/VTable.h"
#include "Core/CoreClasses.h"
#include "Game/Camera/Class_10E6F61C.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cObjectArray.h"
#include "Game/Core/cRotatorInterpolator.h"
#include "Game/Core/cVectorInterpolator.h"
#include "Game/Core/cStringArray.h"
#include "Game/Rendering/cScreenEffect.h"

class AActor;
class Class_10E66530;
class cGameCamera;

// How the camera looks at its actor.
struct cCameraMode
{
    enum { ROTATION_FromActor = 3, ROTATION_FromStick = 4 }; // the actor's own view; the player's stick
    enum { LOOKAT_ActorsTarget, LOOKAT_Actor, LOOKAT_Nothing };
    enum { ANCHOR_None = 6, ANCHOR_ActorHeight = 7 };

    cCameraMode();
    cCameraMode& operator=(const cCameraMode& Other);

    int FUN_10ac10e0();                 // behind the actor, turned by the stick

    cString m_Name;                     // 0x00
    int m_Id;                           // 0x04
    int m_LookAt;                       // 0x08, a LOOKAT_ value
    int m_RotationSource;               // 0x0C
    int m_AnchorType;                   // 0x10, an ANCHOR_ value
    float m_AnchorOffset;               // 0x14, in actor heights
    float m_Stiffness;                  // 0x18
    float m_MinPitch;                   // 0x1C
    float m_MaxPitch;                   // 0x20
    float m_MinYaw;                     // 0x24
    float m_MaxYaw;                     // 0x28
    float Unknown2C;                    // 0x2C
    float m_Distance;                   // 0x30, 0 in first person
    float m_DollyForward;               // 0x34
    float m_DollyBackward;              // 0x38
};

// Where a mode puts the camera.
class cCameraModeState
{
public:
    virtual void Update(float DeltaTime, cGameCamera* Camera);
    virtual FVector GetLocation();
    virtual FRotator GetRotation();
    virtual float Unknown0C();
    virtual cCameraMode* GetMode();
};

// Holds the mode the camera is in and changes it.
class cCameraModeHandler
{
public:
    virtual bool ChangeMode(cGameCamera* Camera, int A, int B, int C);
    virtual cCameraModeState* GetState();
    virtual void Virtual2();
    virtual void ApplyTo(float DeltaTime, cGameCamera* Camera);
    virtual bool IsLocked();
    virtual void Serialize(FArchive& Archive);

    void FUN_10ac5c20(float DeltaTime, cGameCamera* Camera);

    cCameraModeState* m_State;          // 0x04
    FVector m_Location;                 // 0x08, where the camera goes
    FRotator m_Rotation;                // 0x14
    int Unknown20;
    cDelayedVectorInterpolator m_LocationMotion; // 0x24
    cDelayedRotatorInterpolator m_RotationMotion; // 0x74
    char UnknownC4[0xC];
    int m_LockCount;                    // 0xD0
    Class_10E6F61C UnknownD4;           // 0xD4
    cObjectArray<cCameraMode> m_Modes;  // 0x638
};

// The picture that an overlay lays over the view, drawn like an object of the scene.
class Class_10EC1058 : public cScreenEffect
{
public:
    Class_10EC1058();
    virtual ~Class_10EC1058();
    virtual void SetDefaults(cOverlayParameters* Parameters);
    virtual void SetParameters(const cOverlayParameters* Parameters);
    virtual void BeginFrame(float DeltaTime);
    virtual void BeginScene();
    virtual void Draw(cCamera* Camera, int Unknown);
    virtual void EndDraw();
    virtual void EndFrame();

    float m_CameraFOV;                  // 0x154, to go back to after the scene
};

// The textures, tints, speeds and noise of an overlay.
class cOverlayParameters
{
public:
    cOverlayParameters();
    ~cOverlayParameters();

    char Unknown00[0x140];
};

// Changes how all is seen, for the mechanical eye for example. Named by CameraOverlay_%i in the
// [CameraOverlays] section, which leads to a section of its own.
class cCameraOverlay
{
public:
    cCameraOverlay();

    cString m_Name;                     // 0x00
    Class_10EC1058 m_Picture;           // 0x04
    cOverlayParameters m_Parameters;    // 0x15C
    bool Unknown29C;                    // 0x29C
    float m_Gamma;                      // 0x2A0
};

// The view of the game: place, rotation, field of view and overlays. cT3Camera derives from it.
class cGameCamera
{
public:
    virtual ~cGameCamera();
    virtual void Update(float DeltaTime);
    virtual bool DoesLookTurnPlayer();
    virtual void SetDefaultMode(int Id);
    virtual int GetDefaultMode();
    virtual bool ChangeMode(int Id, bool Lock, float Time);
    virtual int GetModeId();
    virtual void SetLocation(const FVector& Location);
    virtual void SetRotation(const FRotator& Rotation);
    virtual float GetFOV();
    virtual void SetOverlay(const cString& Name, bool Show, bool Add);
    virtual void* Virtual11(AActor* Actor);
    virtual cCameraModeHandler* GetModeHandler();
    virtual void Virtual13();
    virtual void FollowView(float DeltaTime);
    virtual float GetGamma();           // without an overlay

    void FUN_10a38b50();
    void FadeScreen(const FColor& From, const FColor& To, float Duration); // no Duration: ends the fade
    void TintScreen(const FColor& Color);   // a color without alpha takes a tint off
    void RemoveScreenTint();
    cCameraOverlay* FindOverlay(const cString& Name);
    cString GetOverlayName();           // of the oldest one shown

    Class_10E66530* FUN_10a37810();     // what the camera looks at

    char Unknown04[8];
    FRotator Unknown0C;                 // 0x0C
    char Unknown18[0xC];
    int m_DefaultMode;                  // 0x24
    char Unknown28[4];
    FVector m_Location;                 // 0x2C
    FRotator m_Rotation;                // 0x38
    float m_FOV;                        // 0x44
    char Unknown48[0x548];
    cPtrArray<cCameraOverlay> m_Overlays; // 0x590
    cStringArray m_ShownOverlays;       // 0x59C
    char Unknown5A8[4];
};

#endif // GAME_CAMERA_CGAMECAMERA_H
