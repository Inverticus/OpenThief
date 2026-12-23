#ifndef GAME_PLAYER_PLAYERSTATECONTROLLER_H
#define GAME_PLAYER_PLAYERSTATECONTROLLER_H

#include "Game/Player/EPlayerState.h"

class AActor;
class AGarrett;
class APawn;
class GState;
class cPlayerAnimator;

struct cPlayerStateInfo
{
    const char* m_Name;
    bool m_CanSave;                     // 0x04, the game can be saved in this state
};

extern cPlayerStateInfo GPlayerStates[PSTATE_Count];

GState* CreatePlayerState(int State);

// Garrett's two current states, of his body and of his arms. Passes on what happens to him and changes
// to the states they answer with.
class PlayerStateController
{
public:
    PlayerStateController(AGarrett* Garrett, cPlayerAnimator* Animator);
    virtual ~PlayerStateController();

    void Update(float DeltaTime);
    void OnAnimEnd(int Anim);
    void OnBodyStateChanged(int BodyState); // cCharacterBody::EBodyState
    void OnBodyFrobbed(APawn* Body);
    void OnLockFrobbed(AActor* Lock);
    void OnDamaged();
    void OnKilled();
    void OnStoreEntered();

    void Reset();                       // on the ground, putting the weapon away
    void ResetLockPicking();
    void RestoreBodyState();            // after a saved game was loaded

    int CanSave();
    int IsWeaponReady();
    bool IsNotCarryingBody();

private:
    void SetState(GState** Current, int State);
    GState** FindStateOfAnim(int Anim); // the current state that plays it

    AGarrett* m_Garrett;                // 0x04
    GState* m_States[PSTATE_Count];     // 0x08
    GState* m_BodyState;                // 0x90
    GState* m_ArmsState;                // 0x94
    cPlayerAnimator* m_Animator;        // 0x98
    float m_LookYaw;                    // 0x9C
    float m_LookPitch;                  // 0xA0
    bool m_RestorePending;              // 0xA4
    int m_SavedBodyState;               // 0xA8, an EPlayerState
};

#endif // GAME_PLAYER_PLAYERSTATECONTROLLER_H
