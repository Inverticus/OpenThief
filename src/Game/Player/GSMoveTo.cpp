#include "Game/Player/GSMoveTo.h"

#include "Game/Player/PlayerMovement.h"
#include "T3Player/T3PlayerClasses.h"
#include <math.h>

// FUNCTION: 0x10B3D220
GSMoveTo::GSMoveTo()
{
}

// FUNCTION: 0x10B4BCB0
int GSMoveTo::Update(AGarrett* Garrett)
{
    MoveTowardTarget(Garrett);
    TurnTowardTarget(Garrett, 0.0f);
    return GetState();
}

// FUNCTION: 0x10B4BCE0
void GSMoveTo::OnEnter(AGarrett* Garrett)
{
    m_Timer = 3.5f;
    switch (Garrett->MtNextState)
    {
    case PSTATE_AirNoReact:
        ForceArms(Garrett);
        break;
    default:
        ForceBody(Garrett);
        break;
    }
    BeginScriptedMove(Garrett);
    Garrett->bUpdatePhysHeight = 0;
}

// FUNCTION: 0x10B4BD30
void GSMoveTo::OnExit(AGarrett* Garrett)
{
    DropBody(Garrett);
    FreeArms(Garrett);
    Garrett->bUpdatePhysHeight = 1;
    if (Garrett->FatalAttackState == eFAS_ArmsPrepared)
        Garrett->FatalAttackState = eFAS_BodyPrepared;
}

// FUNCTION: 0x10B4C190
int GSMoveTo::CheckInput(AGarrett* Garrett)
{
    FVector ToGoal = Garrett->moveToLoc - Garrett->Location;
    if ((float)sqrt(ToGoal.X * ToGoal.X + ToGoal.Y * ToGoal.Y + ToGoal.Z * ToGoal.Z) < 0.1f
        && Garrett->moveToYaw == Garrett->Rotation.Yaw)
    {
        int State = Garrett->NextState;
        if (State == PSTATE_PlayAnim)
            Garrett->NextState = Garrett->MtNextState;
        return State;
    }
    m_Timer -= Garrett->LastTickTime;
    if (m_Timer <= 0.0f)
        return PSTATE_Ground;
    return GetState();
}
