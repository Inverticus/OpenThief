#ifndef GAME_CAMERA_GARRETTONCAMERA_H
#define GAME_CAMERA_GARRETTONCAMERA_H

#include "Game/Camera/Class_10E66530.h"
#include "Game/Core/cMessageRouter.h"
#include "Game/Core/cRotatorInterpolator.h"

class AGarrett;
class cT3Camera;

// The camera's view of Garrett: where to look, and which mode suits what he does.
class GarrettOnCamera : public Class_10E66530, public cMessageListener
{
public:
    GarrettOnCamera(cT3Camera* Camera, AGarrett* Garrett);
    virtual FVector GetLookAtPoint(int Unknown, cCameraMode* Mode);
    virtual void Virtual1();
    virtual AActor* GetActor();
    virtual void Virtual3();
    virtual void UpdateMode(int Unknown, cGameCamera* Camera);
    virtual bool DoesLookTurnPlayer();
    virtual void Virtual6();
    virtual int Virtual7(float Value);
    virtual void Serialize(FArchive& Archive);
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);

    // Whether the camera's mode has to change, and to what.
    bool NeedsModeChange(cGameCamera* Camera, int* Id, bool* Lock, float* Time);
    void LeaveMode(cGameCamera* Camera);    // starts its timers over

    AGarrett* m_Actor;                  // 0x08
    float Unknown0C;
    float Unknown10;
    bool m_LookTurnsPlayer;             // 0x14
    cT3Camera* m_Camera;                // 0x18
    int Unknown1C;
    char Unknown20[0x14];
    cDelayedRotatorInterpolator Unknown34;
    char Unknown84[0xD];
    bool Unknown91;                     // 0x91
};

#endif // GAME_CAMERA_GARRETTONCAMERA_H
