#ifndef GAME_CAMERA_CCONCAMERACONTROLLER_H
#define GAME_CAMERA_CCONCAMERACONTROLLER_H

#include "Core/CoreClasses.h"

class AActor;
class FArchive;
class cGameCamera;

// How the camera shows two who talk. The [ConversationCamera] section holds the distance of each shot, such
// as SideTightDist, and the angles.
enum EConversationShot
{
    SHOT_SideTight = 0,
    SHOT_SideMid = 1,
    SHOT_SideAbove = 2,
    SHOT_SideAbove45 = 3,
    SHOT_ShoulderLeft = 4,
    SHOT_ShoulderRight = 5,
    SHOT_HeadTight = 6,
    SHOT_HeadMid = 7,
    SHOT_HeadLeft = 8,
    SHOT_HeadRight = 9,
    SHOT_HeadSlightLeft = 10,
    SHOT_HeadSlightRight = 11,
    SHOT_StraightAbove = 12,
    SHOT_ShoulderLeftAbove = 13,
    SHOT_ShoulderRightAbove = 14
};

// Moves the game's camera while a conversation is on and puts it back afterwards.
class cConCameraController
{
public:
    cConCameraController();
    virtual ~cConCameraController();
    virtual void TakeCamera(cGameCamera* Camera);
    virtual bool HasCamera();
    virtual void ReleaseCamera();
    virtual int Virtual4(float DeltaTime);
    virtual bool Update(AActor* Speaker, AActor* Listener);
    virtual void ClearShotChanged();
    virtual void SetShot(EConversationShot Shot);
    // Whether nothing is in the way of the camera.
    virtual bool ComputeShot(EConversationShot Shot, AActor* Speaker, AActor* Listener, FVector* Location,
                             FRotator* Rotation, bool A);
    virtual bool ShowsBoth(EConversationShot Shot);
    virtual void Serialize(FArchive& Ar);
    virtual EConversationShot GetFallbackShot(EConversationShot Shot); // to try when Shot is blocked
    virtual bool Virtual12(AActor* Speaker, AActor* Listener);

    cGameCamera* m_Camera;              // 0x04, while it has it
    EConversationShot m_Shot;           // 0x08
    int Unknown0C;                      // 0x0C, 0x11 before and after
    int m_OldDefaultMode;               // 0x10, the camera's before
    bool m_ShotChanged;                 // 0x14
    float m_ShoulderMult;               // 0x18
    float m_FaceScalar;                 // 0x1C
    FVector m_OldLocation;              // 0x20, the camera's before
    FRotator m_OldRotation;             // 0x2C
    FVector m_Location;                 // 0x38
    FRotator m_Rotation;                // 0x44
    AActor* m_HiddenActor;              // 0x50, not drawn while the camera is up
};

#endif // GAME_CAMERA_CCONCAMERACONTROLLER_H
