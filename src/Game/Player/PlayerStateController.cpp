#include "Game/Player/PlayerStateController.h"

#include "Game/AI/AIEnums.h"
#include "Game/Core/cMessageRouter.h"
#include "Game/Player/GState.h"
#include "Game/Player/cLockPickController.h"
#include "Game/Player/cPlayerAnimator.h"
#include "Game/Player/cPlayerTurner.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B226C0
PlayerStateController::PlayerStateController(AGarrett* Garrett, cPlayerAnimator* Animator)
{
    m_Garrett = Garrett;
    m_BodyState = 0;
    m_ArmsState = 0;
    m_Animator = Animator;
    m_LookYaw = 0;
    m_LookPitch = 0;
    m_RestorePending = false;
    m_SavedBodyState = -1;
    for (int i = 0; i < PSTATE_Count; i++)
    {
        m_States[i] = CreatePlayerState(i);
        if (m_States[i])
            m_States[i]->SetAnimator(Animator);
    }
    m_ArmsState = m_States[PSTATE_ArmsNone];
    m_BodyState = m_States[PSTATE_Ground];
    m_BodyState->OnEnter(m_Garrett);
    GetPlayerTurner()->SetLimits(m_BodyState->GetLookLimits());
    m_ArmsState->OnEnter(m_Garrett);
}

// FUNCTION: 0x10B22790
PlayerStateController::~PlayerStateController()
{
    for (int i = 0; i < PSTATE_Count; i++)
    {
        if (m_States[i])
        {
            delete m_States[i];
            m_States[i] = 0;
        }
    }
    m_BodyState = 0;
    m_ArmsState = 0;
}

// FUNCTION: 0x10B227E0
void PlayerStateController::RestoreBodyState()
{
    m_BodyState = m_States[m_SavedBodyState];
    m_BodyState->OnEnter(m_Garrett);
    if (!m_Garrett->WeaponHolding)
        return;

    // the hand closes around the weapon again
    switch (m_Garrett->WeaponStanceTypeHolding)
    {
    case eWS_BLACKJACK:
        m_Animator->Play(ANIM_BlackjackHandClosed, -1.0f, 1.0f, ANIM_NONE, 0, false, -1.0f);
        break;
    case eWS_BOW:
        m_Animator->Play(ANIM_LeftHandClosed, -1.0f, 1.0f, ANIM_NONE, 0, false, -1.0f);
        break;
    case eWS_DAGGER:
        m_Animator->Play(ANIM_DaggerHandClosed, -1.0f, 1.0f, ANIM_NONE, 0, false, -1.0f);
        break;
    }
}

// FUNCTION: 0x10B228A0
int PlayerStateController::CanSave()
{
    if (GPlayerStates[m_BodyState->GetState()].m_CanSave && GPlayerStates[m_ArmsState->GetState()].m_CanSave)
        return 1;
    return 0;
}

// FUNCTION: 0x10B228E0
bool PlayerStateController::IsNotCarryingBody()
{
    if (m_BodyState->GetState() != PSTATE_GroundBody && m_BodyState->GetState() != PSTATE_AirBody)
        return true;
    return false;
}

// FUNCTION: 0x10B22910
void PlayerStateController::ResetLockPicking()
{
    if (m_BodyState->GetState() == PSTATE_LockPick)
        ((cLockPickController*)m_BodyState)->ResetIfPending();
}

// FUNCTION: 0x10B229C0
void PlayerStateController::SetState(GState** Current, int State)
{
    (*Current)->OnExit(m_Garrett);
    *Current = m_States[State];
    (*Current)->OnEnter(m_Garrett);
    GMessageRouter->Send(MSG_PlayerStateChanged, m_Garrett, ANY_KEY, 0);
    if (*Current == m_BodyState)
        GetPlayerTurner()->SetLimits((*Current)->GetLookLimits());
}

// FUNCTION: 0x10B22AC0
int PlayerStateController::IsWeaponReady()
{
    int State = m_ArmsState->GetState();
    if (State == PSTATE_ArmsBowDraw || State == PSTATE_ArmsPrepareFatal || State == PSTATE_ArmsFatal
        || State == PSTATE_ArmsDagger)
        return 1;
    return 0;
}

// FUNCTION: 0x10B22B90
void PlayerStateController::OnAnimEnd(int Anim)
{
    GState** Current = FindStateOfAnim(Anim);
    if (!Current)
        return;

    int Next = (*Current)->OnAnimEnd(m_Garrett, Anim);
    if (Next != (*Current)->GetState())
        SetState(Current, Next);
}

// FUNCTION: 0x10B22BD0
void PlayerStateController::OnBodyStateChanged(int BodyState)
{
    int Next = m_BodyState->OnBodyStateChanged(BodyState);
    if (Next != m_BodyState->GetState())
        SetState(&m_BodyState, Next);
}

// FUNCTION: 0x10B22C10
void PlayerStateController::OnKilled()
{
    SetState(&m_BodyState, PSTATE_Death);
    SetState(&m_ArmsState, PSTATE_ArmsNone);
}

// FUNCTION: 0x10B22C40
void PlayerStateController::OnLockFrobbed(AActor* Lock)
{
    int Next = m_BodyState->OnLockFrobbed(m_Garrett, Lock);
    if (Next != m_BodyState->GetState())
        SetState(&m_BodyState, Next);
}

// FUNCTION: 0x10B22C80
void PlayerStateController::Reset()
{
    SetState(&m_BodyState, PSTATE_Ground);
    if (m_Garrett->WeaponHolding)
        SetState(&m_ArmsState, PSTATE_ArmsSheath);
    else
        SetState(&m_ArmsState, PSTATE_ArmsNone);
    m_Garrett->AIToAttack = 0;
}

// FUNCTION: 0x10B22CE0
void PlayerStateController::OnBodyFrobbed(APawn* Body)
{
    int Next = m_BodyState->OnBodyFrobbed(m_Garrett, Body);
    if (Next != m_BodyState->GetState())
        SetState(&m_BodyState, Next);
}

// FUNCTION: 0x10B22D20
void PlayerStateController::OnDamaged()
{
    int Next = m_BodyState->OnDamaged(m_Garrett);
    if (Next != m_BodyState->GetState())
        SetState(&m_BodyState, Next);
}

// FUNCTION: 0x10B22D60
void PlayerStateController::OnStoreEntered()
{
    SetState(&m_BodyState, PSTATE_NoResponse);
}

// FUNCTION: 0x10B22B70 ??_GPlayerStateController@@UAEPAXI@Z
