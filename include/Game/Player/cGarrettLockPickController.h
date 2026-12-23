#ifndef GAME_PLAYER_CGARRETTLOCKPICKCONTROLLER_H
#define GAME_PLAYER_CGARRETTLOCKPICKCONTROLLER_H

#include "Game/Player/cLockPickController.h"

// Garrett picking a lock, the player's state for it. The camera holds still, so that the stick or the
// mouse moves the picks, unless the creep command is held.
class cGarrettLockPickController : public cLockPickController
{
public:
    virtual int Update(AGarrett* Garrett) { return GetState(); }
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState();             // PSTATE_LockPick
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual void Look(AGarrett* Garrett, float Yaw, float Pitch);
    virtual int CheckInput(AGarrett* Garrett);
    virtual int OnDamaged(AGarrett* Garrett);
    virtual cLookLimits GetLookLimits();
    virtual void Serialize(FArchive& Ar, AGarrett* Garrett);

    void ResetPickState();              // the mouse reading starts over

protected:
    void DestroyPicks(AGarrett* Garrett); // the two lockpicks in his hands

    bool m_Loaded;                      // 0x70, set by Serialize: OnEnter then starts the pick motions again
    char Unknown74[4];
    int Unknown78;
    int Unknown7C;
    float m_MouseOffsetX;               // 0x80, how far the mouse has taken the pick, -200 to 200
    float m_MouseOffsetY;               // 0x84
    float m_MouseX;                     // 0x88, the mouse as last read
    float m_MouseY;                     // 0x8C
    bool m_HasMouseReading;             // 0x90
};

#endif // GAME_PLAYER_CGARRETTLOCKPICKCONTROLLER_H
