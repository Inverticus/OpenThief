#include "Game/AI/MovementController.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/State_OnFire.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cMotionController.h"
#include "Game/Core/GameTime.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10BCCB00
State_OnFire::State_OnFire(cAIBrain* Brain, cAIStateFactory* Factory)
    : State_Wander(Brain, Factory)
{
}

// FUNCTION: 0x10BCBE30
void State_OnFire::NotifyActivated(bool Resumed)
{
    GetMovement()->GetMotionController()->SetStance(AISTANCE_OnFire);

    PawnWrapper* Pawn = m_Brain->m_Pawn;
    FUN_10bdf610(&Pawn->GetPawn()->Location, 800.0f, ((AActorExtra*)Pawn->GetPawn())->GetCollisionRadius() * 3.0f,
        0.0f, 0, true);
    FUN_10be02e0();
}

// FUNCTION: 0x10BCBEA0
void State_OnFire::NotifyDeactivated()
{
    GetMovement()->GetMotionController()->SetStance(AISTANCE_Standing);
}

// FUNCTION: 0x10BCBEC0
void State_OnFire::CheckTransitions()
{
    int Burning = 1;
    if (m_Brain->GetPawn()->GetPawn()->GetPropertyValue(PROP_IsOnFire, &Burning) && !Burning)
        PopState();
}

// FUNCTION: 0x10BCBF00
void State_OnFire::Update()
{
    if (!GetMovement()->GetCommand())
    {
        double Remaining = m_WaitTime;
        m_WaitTime = Remaining - GetFrameDeltaTime();
        if (m_WaitTime < 0.0f)
            FUN_10be02e0();
    }
}

// FUNCTION: 0x10BCBF50
EStateType State_OnFire::GetType()
{
    return STATE_ONFIRE;
}

// FUNCTION: 0x10BCBF60
void State_OnFire::Serialize(FArchive& Ar)
{
    State_Wander::Serialize(Ar);
}
