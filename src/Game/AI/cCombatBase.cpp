#include "Game/AI/cCombatBase.h"

#include <math.h>

#include "Game/AI/AIGeometry.h"
#include "Game/AI/ECombatProperty.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/cMotionController.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/GameTime.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10BD85A0
EStateType cCombatBase::GetType()
{
    return STATE_BASE_COMBAT;
}

// FUNCTION: 0x10BD85B0
void cCombatBase::UpdateAim()
{
    cAITarget* Target = m_Brain->GetTarget();
    if (Target)
    {
        if ((GetMotionController() && GetMotionController()->IsMoving()) ||
            (GetMotionController() && GetMotionController()->IsChangingStance()))
        {
            m_Brain->StopAiming();
            return;
        }
        cAIBrain* Brain = m_Brain;
        Brain->AimAt(Target->GetActor(), 0.0f);
    }
}

// FUNCTION: 0x10BD8630
float cCombatBase::GetMinTauntDelay()
{
    float Delay = m_Brain->m_Pawn->GetModels()->GetCombatFloat(PROP_MinTauntDelay);
    return Delay;
}

// FUNCTION: 0x10BD8650
float cCombatBase::GetMaxTauntDelay()
{
    float Delay = m_Brain->m_Pawn->GetModels()->GetCombatFloat(PROP_MaxTauntDelay);
    return Delay;
}

// FUNCTION: 0x10BD8670
bool cCombatBase::IsFacingTarget(float Tolerance)
{
    PawnWrapper* Pawn = m_Brain->m_Pawn;
    return fabs(Pawn->GetOffAngle(GetLastKnownLocation())) < Tolerance;
}

// FUNCTION: 0x10BD86B0
const FVector& cCombatBase::GetLastKnownLocation()
{
    cAITarget* Target = m_Brain->GetTarget();
    if (!Target)
        return m_LastKnownLocation;
    m_LastKnownLocation = Target->GetLastKnownLocation();
    return m_LastKnownLocation;
}

// FUNCTION: 0x10BD8880
cCombatBase::cCombatBase(cAIBrain* Brain, cAIStateFactory* Factory)
    : State(Brain, Factory), m_NextTauntTime(0), Unknown44(0), m_TargetDistance(1024.0f),
      m_LastKnownLocation(Brain->m_Pawn->GetPawn()->Location), m_LostTarget(false), m_Health(1.0f),
      Unknown60(false), m_Cloaking(1.0f), m_CloakingShader("")
{
    m_FleeingHealthPct = m_Brain->m_Pawn->GetModels()->GetCombatFloat(PROP_FleeingHealthPct);
}

// FUNCTION: 0x10BD92E0
void cCombatBase::Update()
{
    cAITarget* Target = m_Brain->GetTarget();
    PawnWrapper* Pawn = m_Brain->m_Pawn;
    m_TargetDistance = Distance(Pawn->GetPawn()->Location, GetLastKnownLocation());
    m_LostTarget = Target && !Target->IsVisible() && IsFacingTarget(0.5f);

    float NextExpressionTime = m_Brain->m_NextExpressionTime;
    if (GetTimeSeconds() > NextExpressionTime)
    {
        if (m_Brain->IsFrustrated())
        {
            m_Brain->PlayFacialExpression(PROP_Face_EnragedExpressions);
            UpdateTaunt();
            return;
        }
        m_Brain->PlayFacialExpression(PROP_Face_CombatExpressions);
    }
    UpdateTaunt();
}

// FUNCTION: 0x10BD95B0
void cCombatBase::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    Ar.Serialize(&m_NextTauntTime, sizeof(m_NextTauntTime));
    Ar.Serialize(&Unknown44, sizeof(Unknown44));
    Ar.Serialize(&m_TargetDistance, sizeof(m_TargetDistance));
    Ar << m_LastKnownLocation;
    Ar.Serialize(&m_LostTarget, sizeof(m_LostTarget));
    Ar.Serialize(&Unknown60, sizeof(Unknown60));
    Ar.Serialize(&m_Health, sizeof(m_Health));
    Ar.Serialize(&m_Cloaking, sizeof(m_Cloaking));
    SerializeString(Ar, m_CloakingShader);
}
