#ifndef GAME_CAMERA_FMATINEETOOLS_H
#define GAME_CAMERA_FMATINEETOOLS_H

#include "Core/CoreClasses.h"

class ASceneManager;
class UMatAction;

// Unreal's helpers for scenes: an ASceneManager plays its actions one after the other.
class FMatineeTools
{
public:
    FMatineeTools();
    virtual ~FMatineeTools();

    FString GetOrientationDesc(INT Orientation); // in words, of an ECamOrientation
    UMatAction* GetNextAction(ASceneManager* Scene, UMatAction* Action); // the first one after the last

    char Unknown04[0x24];
    int Unknown28;                      // 0x28
    int Unknown2C;                      // 0x2C
    int Unknown30;                      // 0x30
    int Unknown34;                      // 0x34
    int Unknown38;                      // 0x38
    int Unknown3C;                      // 0x3C
    int Unknown40;                      // 0x40
    int Unknown44;                      // 0x44
    int Unknown48;                      // 0x48
};

extern FMatineeTools GMatineeTools;     // 0x10F353E0

#endif // GAME_CAMERA_FMATINEETOOLS_H
