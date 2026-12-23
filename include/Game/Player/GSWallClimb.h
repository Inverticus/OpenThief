#ifndef GAME_PLAYER_GSWALLCLIMB_H
#define GAME_PLAYER_GSWALLCLIMB_H

#include "Core/Core.h"
#include "Game/Player/GState.h"
#include "Game/Player/cPlayerAnimator.h"

// Climbing a wall with the climbing gloves.
class GSWallClimb : public GState
{
public:
    GSWallClimb();
    virtual int Update(AGarrett* Garrett);
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState() { return PSTATE_WallClimb; }
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);
    virtual int OnBodyStateChanged(int BodyState);
    virtual cLookLimits GetLookLimits();

    int m_Move;                         // 0x10, an EMoveDirection: the way the stick asks for
    int m_AnimMove;                     // 0x14, the way the animation that is on goes
    bool m_SecondStep;                  // 0x18, which of the two step animations of a way is next
    bool Unknown19;                     // 0x19
    bool m_StopAtStepEnd;               // 0x1A
    bool m_StoppedAtStepEnd;            // 0x1B
    bool m_Exiting;                     // 0x1C, the body's state no longer matters

private:
    __forceinline void PlayClimbAnim(int Anim)
    {
        m_Anim = Anim;
        GetAnimator()->Play(Anim, -1.0f, 1.0f, ANIM_NONE, 0.0f, false, -1.0f);
    }
    __forceinline void MirrorClimbAnim(int Anim)
    {
        m_Anim = Anim;
        GetAnimator()->PlayMirrored(Anim);
    }

    static bool __stdcall AreOpposite(int Move, int Other);
    void StartMove();                   // from holding still: the transition into the way the stick asks for
    void PlayStep(int Move);            // the next step the same way
    void ChangeMove(int Move);          // the first step of another way, between two steps
    void TurnBack(int Move);            // the opposite way, from where the step is
    FVector FUN_10b4a2a0(AGarrett* Garrett);
};

#endif // GAME_PLAYER_GSWALLCLIMB_H
