#ifndef GAME_PLAYER_GSARMSBOWDRAW_H
#define GAME_PLAYER_GSARMSBOWDRAW_H

#include "Game/Player/GState.h"
#include "Game/Player/cBowAnim.h"

struct FRotator;

// Arms: drawing the bow.
class GSArmsBowDraw : public GState
{
public:
    GSArmsBowDraw();
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState() { return PSTATE_ArmsBowDraw; }
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);

    bool IsArrowNocked();               // on the string and not let go

    void BeginArrowAttach(AGarrett* Garrett); // puts the arrow on the string
    void Fire(AGarrett* Garrett);
    void CancelDraw(AGarrett* Garrett); // puts the arrow back into his hand

private:
    void ZoomIn(AGarrett* Garrett);     // the player's own zoom, toggled while he draws
    void ZoomOut(AGarrett* Garrett);
    void CheckZoomToggle(AGarrett* Garrett);
    void StartAutoZoom(AGarrett* Garrett);
    void ResetZoom(AGarrett* Garrett);
    bool IsAlertedAINear(AGarrett* Garrett);
    void UpdateHoldTime(AGarrett* Garrett); // the arm tires, and in the end gives up
    void UpdateDraw(AGarrett* Garrett);
    void UpdateTrigger(AGarrett* Garrett);
    void UpdateCameraAim(AGarrett* Garrett);
    void AimArms(AGarrett* Garrett);
    void GetSightRotation(FRotator* Rotation, AGarrett* Garrett);
    void FireArrow(AGarrett* Garrett);

    float m_HoldTimeLeft;               // 0x10, before the arm begins to strain
    float m_StrainTimeLeft;             // 0x14
    float m_Draw;                       // 0x18, how far the string is drawn
    float m_LastTrigger;                // 0x1C
    int m_SwayTargetPitch;              // 0x20
    int m_SwayTargetYaw;                // 0x24
    int m_SwayPitch;                    // 0x28
    int m_SwayYaw;                      // 0x2C
    bool m_Released;                    // 0x30, fired or given up
    bool m_Done;                        // 0x31
    bool m_ArrowAttached;               // 0x32
    cBowAnim m_BowAnim;                 // 0x33
    int m_AimPitchOffset;               // 0x34, between the sight and where his head was
    float Unknown38;                    // 0x38, the trigger must pass it before easing off cancels
    bool m_CanRelease;                  // 0x3C
};

#endif // GAME_PLAYER_GSARMSBOWDRAW_H
