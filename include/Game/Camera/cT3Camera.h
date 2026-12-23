#ifndef GAME_CAMERA_CT3CAMERA_H
#define GAME_CAMERA_CT3CAMERA_H

#include "Game/Camera/cGameCamera.h"
#include "Game/Core/cMessageRouter.h"
#include "Game/Core/cRotatorInterpolator.h"

// The player's camera: first person, or behind Garrett.
class cT3Camera : public cGameCamera, public cMessageListener
{
public:
    virtual bool DoesLookTurnPlayer();  // else looking only moves the camera
    virtual void SetRotation(const FRotator& Rotation);
    virtual void* Virtual11(AActor* Actor); // a new object for the camera to look at the actor with
    virtual cCameraModeHandler* GetModeHandler();
    virtual float GetGamma();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);

    bool IsFirstPerson();
    void Look(float Yaw, float Pitch);
    void ZoomTo(float FOV, float Delay, float Rate, bool EndWhenReached);
    float GetZoomFraction();            // of the zoom's FOV to the player's own
    float GetBaseFOV();                 // the player's BaseFOV, or 75

    cDelayedRotatorInterpolator Unknown5B0;
    cCameraModeHandler* m_ModeHandler;  // 0x600
    float m_ZoomFOV;                    // 0x604, moves to the target
    float m_ZoomTargetFOV;              // 0x608
    float m_ZoomDelay;                  // 0x60C, before it moves
    float m_ZoomRate;                   // 0x610
    bool m_EndZoomWhenReached;          // 0x614
    bool m_IsZooming;                   // 0x615
    bool m_InMatinee;                   // 0x616
    int Unknown618;
};

#endif // GAME_CAMERA_CT3CAMERA_H
