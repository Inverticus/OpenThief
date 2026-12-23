#ifndef GAME_CAMERA_CLASS_10E66530_H
#define GAME_CAMERA_CLASS_10E66530_H

#include "Core/Core.h"

class AActor;
class cGameCamera;
struct cCameraMode;

// What a camera looks at: an actor, and how the camera takes to it.
class Class_10E66530
{
public:
    virtual FVector GetLookAtPoint(int Unknown, cCameraMode* Mode) = 0; // in that mode
    virtual void Virtual1() = 0;
    virtual AActor* GetActor() = 0;
    virtual void Virtual3() = 0;
    virtual void UpdateMode(int Unknown, cGameCamera* Camera) = 0; // changes the camera's mode to suit
    virtual bool DoesLookTurnPlayer() = 0;
    virtual void Virtual6() = 0;
    virtual int Virtual7(float Value) = 0;
    virtual void Serialize(FArchive& Archive) = 0;
};

#endif // GAME_CAMERA_CLASS_10E66530_H
