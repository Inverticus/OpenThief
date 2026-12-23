#include "Game/AI/cTacticChargeTarget.h"
#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/ECombatProperty.h"
#include "Game/AI/MC_MoveToPoint.h"
#include "Game/AI/MovementController.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/cAIStateFactory.h"
#include "Game/AI/cAITarget.h"
#include "Game/AI/cAITimers.h"
#include "Game/AI/cMotionController.h"
#include "Game/AI/cMotionInfo.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/GameTime.h"

// FUNCTION: 0x10BDB6C0
cTacticChargeTarget::cTacticChargeTarget(cAIBrain* Brain, cAIStateFactory* Factory, State* Combat, float Distance)
    : cTactic(Brain, Factory, Combat), m_Distance(Distance), m_PathDelay(0.5f), Unknown5C(0), m_HasPath(false),
      Unknown64(0), m_StuckTime(0.0f), m_HasTaunted(false), m_NextTauntTime(0.0f)
{
}

// FUNCTION: 0x10BDAFA0
void cTacticChargeTarget::UpdateAim()
{
    cAITarget* Target = m_Brain->GetTarget();
    if (Target)
    {
        cAIBrain* Brain = m_Brain;
        Brain->SetLookTarget(Target->GetActor(), 1.0f, 0.0f);
    }
    m_Brain->StopAiming();
}

// FUNCTION: 0x10BDAFE0
void cTacticChargeTarget::ChooseNextTauntTime()
{
    float MinDelay = m_Brain->GetPawn()->GetModels()->GetCombatFloat(PROP_MinFleeTauntDelay);
    float MaxDelay = m_Brain->GetPawn()->GetModels()->GetCombatFloat(PROP_MaxFleeTauntDelay);
    m_NextTauntTime = GetTimeSeconds() + (MaxDelay - MinDelay) * appFrand() + MinDelay;
}

// FUNCTION: 0x10BDB050
bool cTacticChargeTarget::IsMoving()
{
    if (GetMovement() && GetMovement()->GetCommand())
        return GetMovement()->GetMotionController()->IsMoving();
    return false;
}

// FUNCTION: 0x10BDB090
void cTacticChargeTarget::NotifyDeactivated()
{
    GAIGlobals->m_Timers->Start(cAITimers::TIMER_FleeTaunt);
}

// FUNCTION: 0x10BDB0A0
void cTacticChargeTarget::Unknown00()
{
    cAITarget* Target = m_Brain->GetTarget();
    if (Target)
    {
        if (!Target->IsVisible())
        {
            Target->FUN_10bff240(true);
            PopState();
        }
        else
        {
            ++Unknown64;
            m_HasPath = false;
        }
    }
}

// FUNCTION: 0x10BDB720
void cTacticChargeTarget::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    Ar.Serialize(&m_Distance, sizeof(m_Distance));
    Ar.Serialize(&m_PathDelay, sizeof(m_PathDelay));
    Ar.Serialize(&Unknown5C, sizeof(Unknown5C));
    if (Ar.LicenseeVer() < 0x59)
    {
        bool Unused;
        Ar.Serialize(&Unused, sizeof(Unused));
    }
    if (Ar.LicenseeVer() >= 0x59)
    {
        Ar.Serialize(&m_HasPath, sizeof(m_HasPath));
        Ar.Serialize(&Unknown64, sizeof(Unknown64));
        Ar.Serialize(&m_StuckTime, sizeof(m_StuckTime));
    }
    if (Ar.LicenseeVer() >= 0x6A)
    {
        Ar.Serialize(&m_HasTaunted, sizeof(m_HasTaunted));
        Ar.Serialize(&m_NextTauntTime, sizeof(m_NextTauntTime));
    }
}

// FUNCTION: 0x10BDB7C0
void cTacticChargeTarget::UpdateFatigue()
{
    MoveCommand* Command = GetMovement()->GetCommand();
    if (Command && IsMoving() && Command->GetMotion() == MOTION_MoveRunForward)
    {
        cAIBrain* Brain = m_Brain;
        double Rate = Brain->GetPawn()->GetModels()->GetBehaviorFloat(PROP_FatigueChargeIncreaseRate);
        Brain->AddFatigue(GetFrameDeltaTime() * Rate);
    }
}

// FUNCTION: 0x10BDB860
void cTacticChargeTarget::CheckIfStuck()
{
    MovementController* Movement = GetMovement();
    if (m_Brain->GetTarget() && !Movement->GetCommand())
    {
        if (IsMoving())
        {
            m_StuckTime = 0.0f;
            return;
        }
        m_StuckTime += GetFrameDeltaTime();
        if (!IsMoving() && m_StuckTime > 2.0f)
        {
            cAIBrain* Brain = m_Brain;
            State* Next = m_Factory->CreateFrustration(Brain);
            if (Next)
                ReplaceState(Next);
        }
    }
}

// FUNCTION: 0x10BDC1F0
bool cTacticChargeTarget::IsHeadingForTarget()
{
    MoveCommand* Command = GetMovement()->GetCommand();
    if (Command && Command->Virtual9() == 4)
    {
        FVector Point;
        ((MC_MoveToPoint*)Command)->GetPoint(Point);
        cAITarget* Target = m_Brain->GetTarget();
        if (Target)
        {
            FVector Location = Target->GetLastKnownLocation();
            if ((Location.Z - Point.Z) * (Location.Z - Point.Z) + (Location.Y - Point.Y) * (Location.Y - Point.Y)
                    + (Location.X - Point.X) * (Location.X - Point.X) < 32.0f * 32.0f)
                return true;
        }
    }
    return false;
}

// FUNCTION: 0x10BDF080
void cTacticChargeTarget::Update()
{
    UpdateFatigue();
    UpdatePath();
    CheckIfStuck();
    TauntFleeingTarget();
}
