#ifndef GAME_ANIMATION_CBONEAIMCONTROLLER_H
#define GAME_ANIMATION_CBONEAIMCONTROLLER_H

#include "Core/Core.h"

class AActor;
class APawn;

// One bone that a pawn aims with.
struct cBoneAim
{
    APawn* m_Pawn;                      // 0x00
    char Unknown04[0x18];
    FName Unknown1C;                    // the bone's name, as m_Bone
    char Unknown20[0x5D];
    bool m_Stopped;                     // 0x7D, returns to where the animation has it
    bool m_Paused;                      // 0x7E
    FName m_Bone;                       // 0x80
    char Unknown84[0x28];
    float m_Angle;                      // 0xAC, in radians
};

// Turns single bones of the pawns towards what they aim at. There is one for all pawns.
class cBoneAimController
{
public:
    cBoneAimController();

    void AimAt(APawn* Pawn, AActor* Target, FName* Bone, float Seconds); // 0 seconds: until it is stopped
    void Pause(APawn* Pawn, FName* Bone);
    void Resume(APawn* Pawn, FName* Bone);
    void Stop(APawn* Pawn, FName* Bone);
    cBoneAim* FindEntry(APawn* Pawn, FName* Bone); // or 0
    bool IsAiming(APawn* Pawn, FName* Bone);    // false once it was stopped
    bool IsAngleBelow(APawn* Pawn, FName* Bone, float Degrees);

    int Unknown00;
    int Unknown04;
    int m_Count;                        // 0x08
    int Unknown0C;
    cBoneAim* m_Entries;                // 0x10
};

cBoneAimController* GetBoneAimController();

#endif // GAME_ANIMATION_CBONEAIMCONTROLLER_H
