#ifndef GAME_CAMERA_CLASS_10E6F7D4_H
#define GAME_CAMERA_CLASS_10E6F7D4_H

#include "Game/Camera/cGameCamera.h"

// The state of every camera mode: works out the camera's place from what the mode's fields ask for.
class Class_10E6F7D4 : public cCameraModeState
{
public:
    virtual void Update(float DeltaTime, cGameCamera* Camera);
    virtual FVector GetLocation();
    virtual FRotator GetRotation();
    virtual float Unknown0C();
    virtual cCameraMode* GetMode();

    char Unknown04[0xCC];
    FVector m_Location;                 // 0xD0
    char UnknownDC[0x2C];
    FRotator m_Rotation;                // 0x108
    char Unknown114[0x54];
    float Unknown168;                   // 0x168
    char Unknown16C[0x44];
    cCameraMode* m_Mode;                // 0x1B0
};

#endif // GAME_CAMERA_CLASS_10E6F7D4_H
