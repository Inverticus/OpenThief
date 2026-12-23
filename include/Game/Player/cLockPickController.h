#ifndef GAME_PLAYER_CLOCKPICKCONTROLLER_H
#define GAME_PLAYER_CLOCKPICKCONTROLLER_H

#include "Core/Core.h"
#include "Game/Core/cRefPtr.h"
#include "Game/Player/cPlayerModeController.h"

class AGarrett;

class cSoundVoice
{
public:
    UNKNOWN_VIRTUALS(0, 10);
    virtual void Stop();
};

class cSoundHandle : public cRefCounted
{
public:
    char Unknown04[4];
    cSoundVoice* m_Voice;
};

// Picking a lock: the stick moves the picks around the lock, and a tumbler sets once they have been
// held on its sweet spot long enough.
class cLockPickController : public cPlayerModeController
{
public:
    enum EPickState { PICK_Idle = 0, PICK_Turning = 2, PICK_Probing = 3 };
    enum EPickMotion { MOTION_Idle = 0, MOTION_Probe = 1, MOTION_Turn = 2 };
    enum EDirection { DIR_Up = 0, DIR_Down = 1, DIR_Left = 2, DIR_Right = 3, DIR_None = 4 };
    enum ESound { SOUND_Turning = 0, SOUND_Probing = 1, SOUND_Count = 4 };

    void Reset();
    void ResetIfPending();

protected:
    void PlayTurnMotion(AGarrett* Garrett);
    void StopSecondPick();
    bool IsOnSweetSpot(AGarrett* Garrett);
    static int __stdcall GetDirection(FVector* Stick);
    void PlayProbeMotion(AGarrett* Garrett, float Rate);
    void PlayIdleMotion(AGarrett* Garrett);
    void StopSound(int Sound);
    void PlaySound(int Sound);
    void UpdateProbing(AGarrett* Garrett);
    void UpdatePickPosition(AGarrett* Garrett, float Rate);
    void EndLockPicking(AGarrett* Garrett);
    void OnTumblerSet(AGarrett* Garrett);
    void OnLockPicked(AGarrett* Garrett);
    void UpdateTurning(AGarrett* Garrett);

private:
    FVector m_SweetSpot;                // 0x1C
    FVector m_PickPosition;             // 0x28
    char Unknown34[4];
    int m_Direction;                    // 0x38
    int m_FirstPickMotion;              // 0x3C
    int m_SecondPickMotion;             // 0x40
    int m_PickState;                    // 0x44
    char Unknown48[4];
    bool m_ResetPending;                // 0x4C
    char Unknown4D;
    bool m_Turning;                     // 0x4E
    bool m_TriggersReleased;            // 0x4F
    char Unknown50[0xC];
    cRefPtr<cSoundHandle> m_Sounds[SOUND_Count]; // 0x5C
    float m_TumblerTime;                // 0x6C
};

#endif // GAME_PLAYER_CLOCKPICKCONTROLLER_H
