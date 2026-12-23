#include "Game/AI/cAIBrain.h"

#include "Game/AI/AAIPawnControllerExtra.h"
#include "Game/AI/AIEnums.h"
#include "Game/AI/AIGeometry.h"
#include "Game/AI/BarkLine.h"
#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/EMovementProperty.h"
#include "Game/AI/ESensoryProperty.h"
#include "Game/AI/FindStates.h"
#include "Game/AI/MovementController.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/State.h"
#include "Game/AI/State_Alert.h"
#include "Game/AI/State_Search.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cAIManager.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/cAITrace.h"
#include "Game/AI/cDynamicDamage.h"
#include "Game/AI/cFocusPointQueue.h"
#include "Game/AI/cMotionController.h"
#include "Game/AI/cMotionInfo.h"
#include "Game/AI/cNpcGreetings.h"
#include "Game/AI/cStateStack.h"
#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Animation/cBoneAimController.h"
#include "Game/Animation/cBoneController.h"
#include "Game/Animation/cBoneInfoController.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/GameTime.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Core/cGlobalDataManager.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/cHealthManager.h"

static inline void AddVectors(const FVector& A, const FVector& B, FVector* Sum)
{
    Sum->X = A.X + B.X;
    Sum->Y = A.Y + B.Y;
    Sum->Z = A.Z + B.Z;
}


// FUNCTION: 0x10BB0AB0
void cAIBrain::SetForcedTarget(AActor* Target)
{
    m_ForcedTarget = Target;
    m_ForcedTargetTime = GetTimeSeconds();
}

// FUNCTION: 0x10BB7C10
void cAIBrain::UpdateSenses()
{
    bool Basic = m_Pawn->GetLOD()->GetLevel() == AILOD_Basic;
    int PlayerRate = Basic ? PROP_VisualRefreshRateForBasicLODPlayer : PROP_VisualRefreshRateForPlayer;
    int ActorRate = Basic ? PROP_VisualRefreshRateForBasicLODActors : PROP_VisualRefreshRateForActors;
    m_Visual.SetPlayerInterval(m_Pawn->GetModels()->GetSensoryFloat(PlayerRate));
    m_Visual.SetReprimandInterval(m_Pawn->GetModels()->GetSensoryFloat(PlayerRate));
    m_Visual.SetPawnInterval(m_Pawn->GetModels()->GetSensoryFloat(ActorRate));
    m_Visual.SetBodyInterval(m_Pawn->GetModels()->GetSensoryFloat(ActorRate));
    m_Visual.SetObjectInterval(m_Pawn->GetModels()->GetSensoryFloat(ActorRate));

    if (m_Pawn->GetModels()->GetSensoryInt(PROP_VisualInputDisabled) == 0)
        m_Visual.Run();
    if (m_Pawn->GetModels()->GetSensoryInt(PROP_AuditoryInputDisabled) == 0)
        m_Auditory.Run();
    if (m_Pawn->GetModels()->GetSensoryInt(PROP_TactileInputDisabled) == 0)
        m_Tactile.Run();
}

// FUNCTION: 0x10BB7D50
void cAIBrain::ClearHostileReason()
{
    m_HostileReason = 0;
}

// FUNCTION: 0x10BB7D60
float cAIBrain::GetNextReprimandTime()
{
    return m_ReprimandDelay + m_LastReprimandTime;
}

// FUNCTION: 0x10BB7D70
float cAIBrain::GetLastReprimandTime()
{
    return m_LastReprimandTime;
}

// FUNCTION: 0x10BB7D80
void cAIBrain::SetPatrolPoint(AActor* Point)
{
    m_PatrolPoint = Point;
}

// FUNCTION: 0x10BB7D90
void cAIBrain::NotifyAlarmOff()
{
    m_AlarmCount--;
}

// FUNCTION: 0x10BB7DA0
void cAIBrain::NotifyPathPointReached()
{
    m_PathPointsReached++;
}

// FUNCTION: 0x10BB7E30
void cAIBrain::ResetFatigue()
{
    m_Fatigue = 0.0f;
    m_FatigueTime = 0.0f;
}

// FUNCTION: 0x10BB7E40
float cAIBrain::GetFatigueTime()
{
    return m_FatigueTime;
}

// FUNCTION: 0x10BB7E50
float cAIBrain::GetFrustration()
{
    return m_Frustration;
}

// FUNCTION: 0x10BB7E60
bool cAIBrain::IsFrustrated()
{
    float Threshold = m_Pawn->GetModels()->GetBehaviorFloat(PROP_FrustrationThreshold);
    if (Threshold > 0.0f && Threshold < m_Frustration)
        return true;
    return false;
}

// FUNCTION: 0x10BB7EA0
bool cAIBrain::IsAboveFrustrationWarning()
{
    float Threshold = m_Pawn->GetModels()->GetBehaviorFloat(PROP_FrustrationWarningBarksThreshold);
    if (Threshold > 0.0f && Threshold < m_Frustration)
        return true;
    return false;
}

// FUNCTION: 0x10BB7EE0
float cAIBrain::GetLastGreetingTime()
{
    return m_LastGreetingTime;
}

// FUNCTION: 0x10BB7EF0
void cAIBrain::SetLastGreetingTime(float Time)
{
    m_LastGreetingTime = Time;
}

// FUNCTION: 0x10BB7F00
int cAIBrain::IsSensoryInputDisabled()
{
    return m_Pawn->GetModels()->GetSensoryInt(PROP_SensoryInputDisabled);
}

// FUNCTION: 0x10BB7F20
bool cAIBrain::HasBackgroundAlert()
{
    return m_HasBackgroundAlert;
}

// FUNCTION: 0x10BB7F30
cStateStack* cAIBrain::GetStateStack()
{
    return FindStates(m_Pawn);
}

// FUNCTION: 0x10BB7F60
float cAIBrain::GetIdleActionRoll()
{
    if (m_IdleActionRoll == 0.0f)
        m_IdleActionRoll = appFrand();
    return m_IdleActionRoll;
}

// FUNCTION: 0x10BB7F90
void cAIBrain::RollIdleActionDelay()
{
    float Min = m_Pawn->GetModels()->GetBehaviorFloat(PROP_IdleStateAction_MinDelay);
    float Max = m_Pawn->GetModels()->GetBehaviorFloat(PROP_IdleStateAction_MaxDelay);
    m_IdleActionDelay = Min + (Max - Min) * appFrand();
    m_IdleActionRoll = appFrand();
}

// FUNCTION: 0x10BB7FF0
void cAIBrain::UpdateIdleActionDelay()
{
    float Level = m_Evidence.GetAlertLevel();
    float Threshold = m_Pawn->GetModels()->GetBehaviorFloat(PROP_StateGreenAlert_AlertThreshold);
    if (Threshold < Level)
    {
        float Min = m_Pawn->GetModels()->GetBehaviorFloat(PROP_IdleStateAction_MinDelay);
        if (Min > m_IdleActionDelay)
            RollIdleActionDelay();
    }
    else
        m_IdleActionDelay = (double)m_IdleActionDelay - GetFrameDeltaTime();
}

// FUNCTION: 0x10BB8070
bool cAIBrain::IsIdleActionDue()
{
    float Level = m_Evidence.GetAlertLevel();
    float Threshold = m_Pawn->GetModels()->GetBehaviorFloat(PROP_StateGreenAlert_AlertThreshold);
    if (Threshold < Level)
        return false;
    if (m_IdleActionDelay < 0.0f)
        return true;
    return false;
}

// FUNCTION: 0x10BB80E0
float cAIBrain::GetLastCombatTime()
{
    return m_LastCombatTime;
}

// FUNCTION: 0x10BB80F0
void cAIBrain::SetLastCombatTime(float Time)
{
    m_LastCombatTime = Time;
}

// FUNCTION: 0x10BB8100
void cAIBrain::SetWantsToFlee(bool WantsToFlee)
{
    m_WantsToFlee = WantsToFlee;
}

// FUNCTION: 0x10BB8110
bool cAIBrain::WantsToFlee()
{
    return m_WantsToFlee;
}

// FUNCTION: 0x10BB8120
void cAIBrain::SetAlertStartTime(float Time)
{
    m_AlertStartTime = Time;
}

// FUNCTION: 0x10BB8130
float cAIBrain::GetAlertStartTime()
{
    return m_AlertStartTime;
}

// FUNCTION: 0x10BB8140
void cAIBrain::SetGreenAlertEndTime(float Time)
{
    m_GreenAlertEndTime = Time;
}

// FUNCTION: 0x10BB8150
float cAIBrain::GetGreenAlertEndTime()
{
    return m_GreenAlertEndTime;
}

// FUNCTION: 0x10BB8160
void cAIBrain::SetAlertStartLocation(const FVector& Location)
{
    m_AlertStartLocation = Location;
}

// FUNCTION: 0x10BB8180
FVector cAIBrain::GetAlertStartLocation()
{
    return m_AlertStartLocation;
}

// FUNCTION: 0x10BB81B0
void cAIBrain::RollFlinchDelay()
{
    float Min = m_Pawn->GetModels()->GetBehaviorFloat(PROP_MinTimeBetweenFlinches);
    float Max = m_Pawn->GetModels()->GetBehaviorFloat(PROP_MaxTimeBetweenFlinches);
    m_FlinchDelay = Min + (Max - Min) * appFrand();
}

// FUNCTION: 0x10BB8210
bool cAIBrain::CanFlinch()
{
    return m_FlinchDelay <= 0.0f;
}

// FUNCTION: 0x10BB8230
bool cAIBrain::HasShopBarks()
{
    return m_HasShopBarks;
}

// FUNCTION: 0x10BB8240
bool cAIBrain::IsFence()
{
    return m_IsFence;
}

// FUNCTION: 0x10BB8250
bool cAIBrain::HasSaidMissionBark()
{
    return m_SaidMissionBark;
}

// FUNCTION: 0x10BB8260
void cAIBrain::SetSaidMissionBark(bool Said)
{
    m_SaidMissionBark = Said;
}

// FUNCTION: 0x10BB8270
float cAIBrain::GetLastAlarmSearchTime()
{
    return m_LastAlarmSearchTime;
}

// FUNCTION: 0x10BB8280
void cAIBrain::SetLastAlarmSearchTime(float Time)
{
    m_LastAlarmSearchTime = Time;
}

// FUNCTION: 0x10BB8290
bool cAIBrain::IsAiming()
{
    if (m_AimBone == NAME_None)
        return false;
    return GetBoneAimController()->IsAiming(m_Pawn->GetPawn(), &m_AimBone);
}

// FUNCTION: 0x10BB82C0
bool cAIBrain::IsAimWithin(float Degrees)
{
    if (m_AimBone != NAME_None)
        return GetBoneAimController()->IsAngleBelow(m_Pawn->GetPawn(), &m_AimBone, Degrees);
    return false;
}

// FUNCTION: 0x10BB8300
void cAIBrain::StopAiming()
{
    if (m_AimBone != NAME_None)
    {
        GetBoneAimController()->Stop(m_Pawn->GetPawn(), &m_AimBone);
        m_AimBone = NAME_None;
    }
}

// FUNCTION: 0x10BB8330
bool cAIBrain::HasAim()
{
    PawnWrapper* Pawn = m_Pawn;
    return GetBoneAimController()->FindEntry(Pawn->GetPawn(), &m_AimBone) != 0;
}

// FUNCTION: 0x10BB8360
void cAIBrain::SetLookTarget(AActor* Target, float Duration, float Rate)
{
    if (m_Movement && (GMotions[m_Movement->GetMotionController()->GetCurrentMotion()].m_Flags & MOTIONFLAG_NoHeadTurning))
        return;
    m_Movement->GetMotionController()->SetLookTarget(Target, Duration, Rate);
}

// FUNCTION: 0x10BB83A0
void cAIBrain::SetLookLocation(const FVector* Location, float Duration, float Rate)
{
    if (m_Movement && (GMotions[m_Movement->GetMotionController()->GetCurrentMotion()].m_Flags & MOTIONFLAG_NoHeadTurning))
        return;
    m_Movement->GetMotionController()->SetLookLocation(*Location, Duration, Rate);
}

// FUNCTION: 0x10BB83E0
void cAIBrain::ClearLookTarget()
{
    if (m_CanLook)
        m_Movement->GetMotionController()->ClearLookTarget();
}

// FUNCTION: 0x10BB8400
bool cAIBrain::IsLookSettled()
{
    if (!m_CanLook)
        return false;
    return !m_Movement->GetMotionController()->IsLookTurning();
}

// FUNCTION: 0x10BB8430
void cAIBrain::NotifyConversationEnded()
{
    m_Pawn->SetStareStartTime(0.0f);
    GetNpcGreetings()->DelayNext();
    RollIdleActionDelay();
    float Delay = m_Pawn->GetModels()->GetBehaviorFloat(PROP_Reprimand_TimeAfterConversationBeforeBark);
    m_ReprimandAllowedTime = GetTimeSeconds() + Delay;
}

// FUNCTION: 0x10BB8480
bool cAIBrain::CanBarkAfterConversation()
{
    if (GetTimeSeconds() > m_ReprimandAllowedTime)
        return true;
    return false;
}

// FUNCTION: 0x10BB84A0
bool cAIBrain::CanSayBusy()
{
    return GetTimeSeconds() > m_NextBusyBarkTime;
}

// FUNCTION: 0x10BB84D0
void cAIBrain::DelayBusyBark()
{
    m_NextBusyBarkTime = GetTimeSeconds() + 10.0;
}

// FUNCTION: 0x10BB84F0
void cAIBrain::SetAlertAction(int Action, AActor* Target)
{
    m_AlertAction = Action;
    m_AlertTarget = Target;
}

// FUNCTION: 0x10BB8510
int cAIBrain::GetAlertAction(AActor** Target)
{
    *Target = m_AlertTarget;
    return m_AlertAction;
}

// FUNCTION: 0x10BB8530
void cAIBrain::SetDeathTime(float Time)
{
    m_DeathTime = Time;
}

// FUNCTION: 0x10BB8540
float cAIBrain::GetDeathTime()
{
    return m_DeathTime;
}

// FUNCTION: 0x10BB8550
float cAIBrain::FUN_10bb8550()
{
    return Unknown2E8;
}

// FUNCTION: 0x10BB8560
bool cAIBrain::CanFeelBump()
{
    PawnWrapper* Pawn = m_Pawn;
    if (Pawn->IsHostileTo(GEngineSystems->m_PlayerPawn))
        return true;
    if (GetTimeSeconds() - m_LastBumpTime > 0.5)
    {
        m_LastBumpTime = 0.0f;
        return true;
    }
    return false;
}

// FUNCTION: 0x10BB85B0
void cAIBrain::SetAtPost(bool AtPost)
{
    m_AtPost = AtPost;
}

// FUNCTION: 0x10BB85C0
bool cAIBrain::FUN_10bb85c0()
{
    return Unknown2F1;
}

// FUNCTION: 0x10BB85D0
AActor* cAIBrain::GetFocusPoint()
{
    return m_FocusPoints->GetCurrent();
}

// FUNCTION: 0x10BB85E0
bool cAIBrain::IsInforming()
{
    return m_IsInforming || m_IsBeingInformed;
}

// FUNCTION: 0x10BB8600
bool cAIBrain::IsBeingInformed()
{
    return m_IsBeingInformed;
}

// FUNCTION: 0x10BB8610
AActor* cAIBrain::GetInformer()
{
    return m_Informer;
}

// FUNCTION: 0x10BB8620
void cAIBrain::SetInformArrived()
{
    m_InformArrived = true;
}

// FUNCTION: 0x10BB8630
void cAIBrain::ClearInformArrived()
{
    m_InformArrived = false;
}

// FUNCTION: 0x10BB8640
int cAIBrain::GetInformStage()
{
    return m_InformStage;
}

// FUNCTION: 0x10BB8650
bool cAIBrain::SetPossumHealth(float Health)
{
    m_PossumHealth = Health;
    if (Health <= 0.0f)
    {
        FindStates(m_Pawn)->PlayPossum();
        return true;
    }
    return false;
}

// FUNCTION: 0x10BB86B0
void cAIBrain::ClearFacialExpression(float Seconds)
{
    USkeletalMeshInstance* Instance = m_Pawn->GetMeshInstance();
    if (Instance)
        Instance->PlayFacialExpression(0, 0.0f, Seconds, 0.0f, 0.0f);
}

// FUNCTION: 0x10BB86E0
double cAIBrain::GetLastSlipTime()
{
    return m_LastSlipTime;
}

// FUNCTION: 0x10BB86F0
void cAIBrain::SetLastSlipTime(double Time)
{
    m_LastSlipTime = Time;
}

// FUNCTION: 0x10BB8700
void cAIBrain::ClearBoneInfoControllers()
{
    for (int i = 0; i < m_BoneControllers.m_Count; i++)
    {
        cBoneController* Controller = m_BoneControllers[i];
        if (Controller->IsFromBoneInfo())
            Controller->Clear();
    }
}

// FUNCTION: 0x10BB8830
bool cAIBrain::KnowsForcedTarget()
{
    if (!m_ForcedTarget)
        return false;
    for (int i = m_Evidence.GetItems()->m_Count - 1; i >= 0; i--)
    {
        cEvidence* Evidence = (*m_Evidence.GetItems())[i];
        if (Evidence->GetActor() && Evidence->GetActor() == m_ForcedTarget)
        {
            if (IsPawnAwake(Evidence->GetActor()))
                return true;
        }
    }
    return false;
}

// FUNCTION: 0x10BB8960
State_Search* cAIBrain::GetSearchState()
{
    cStateStack* Stack = FindStates(m_Pawn);
    if (Stack)
    {
        cPtrArray<State>* States = Stack->GetStates();
        for (int i = States->m_Count - 1; i >= 0; i--)
        {
            State* Search = (*States)[i];
            if (Search && (Search->GetType() == STATE_SEARCH_YELLOW || (*States)[i]->GetType() == STATE_SEARCH_RED))
                return (State_Search*)(*States)[i];
        }
    }
    return 0;
}

// FUNCTION: 0x10BB89D0
State_Alert* cAIBrain::GetAlertState()
{
    cStateStack* Stack = FindStates(m_Pawn);
    if (Stack)
    {
        cPtrArray<State>* States = Stack->GetStates();
        for (int i = States->m_Count - 1; i >= 0; i--)
        {
            State* Alert = (*States)[i];
            if (Alert && Alert->IsAlertState())
                return (State_Alert*)(*States)[i];
        }
    }
    return 0;
}

// FUNCTION: 0x10BB8A30
State* cAIBrain::GetCurrentState()
{
    cStateStack* Stack = FindStates(m_Pawn);
    if (Stack)
        return Stack->GetCurrentState();
    return 0;
}

// FUNCTION: 0x10BB8A60
void cAIBrain::AddFatigue(float Amount)
{
    m_Fatigue += Amount;
    m_Fatigue = (0.0f >= m_Fatigue) ? 0.0f : m_Fatigue;
}

// FUNCTION: 0x10BB8AA0
void cAIBrain::AddFrustration(float Amount)
{
    m_Frustration += Amount;
    m_Frustration = (0.0f >= m_Frustration) ? 0.0f : m_Frustration;
}

// FUNCTION: 0x10BB8BC0
State* cAIBrain::GetBaseState()
{
    cStateStack* Stack = FindStates(m_Pawn);
    if (Stack)
    {
        cPtrArray<State>* States = Stack->GetStates();
        if (States->m_Count)
            return (*States)[0];
    }
    return 0;
}

// FUNCTION: 0x10BB8C00
bool cAIBrain::IsInCombat()
{
    cStateStack* Stack = FindStates(m_Pawn);
    if (Stack)
    {
        cPtrArray<State>* States = Stack->GetStates();
        for (int i = 0; i < States->m_Count; i++)
        {
            State* Combat = (*States)[i];
            if (Combat && Combat->GetType() == STATE_BASE_COMBAT)
                return true;
        }
    }
    return false;
}

// FUNCTION: 0x10BB8C60
unsigned char cAIBrain::GetAlertLevel()
{
    State_Alert* Alert = GetAlertState();
    if (Alert)
    {
        if (Alert->GetType() == STATE_GREEN_ALERT)
            return ALERTLEVEL_Green;
        if (Alert->GetType() == STATE_YELLOW_ALERT)
            return ALERTLEVEL_Yellow;
        if (Alert->GetType() == STATE_RED_ALERT)
            return ALERTLEVEL_Red;
        State* Current = GetCurrentState();
        if (Current && Current->GetType() == STATE_ONFIRE)
            return ALERTLEVEL_Red;
    }
    return ALERTLEVEL_None;
}

// FUNCTION: 0x10BB8CD0
void cAIBrain::StartFenceBarks()
{
    m_HasShopBarks = true;
    m_IsFence = true;
}

// FUNCTION: 0x10BB8CE0
void cAIBrain::StopShopBarks()
{
    m_HasShopBarks = false;
    m_IsFence = false;
    m_Pawn->GetSpeech()->StopAll();
}

// FUNCTION: 0x10BB8D00
void cAIBrain::NotifyBumped()
{
    if (GetTimeSeconds() - m_LastBumpTime > 1.0)
        m_LastBumpTime = GetTimeSeconds();

    cStateStack* Stack = FindStates(m_Pawn);
    State* Current = Stack ? Stack->GetCurrentState() : 0;
    Current->Unknown64();
}

// FUNCTION: 0x10BB8D60
void cAIBrain::ForgetPost()
{
    if (Extra(m_PostLocation).IsNearlyZero() && Extra(m_PostLookLocation).IsNearlyZero())
        return;
    m_AtPost = true;
    m_PostLocation = FVector(0.0f, 0.0f, 0.0f);
    m_PostLookLocation = FVector(0.0f, 0.0f, 0.0f);
}

// FUNCTION: 0x10BB8E00
bool cAIBrain::RollFocusPointLaziness()
{
    if (GetAlertLevel() <= ALERTLEVEL_Green)
    {
        PawnWrapper* Pawn = m_Pawn;
        return appFrand() < Pawn->GetModels()->GetMovementFloat(PROP_FocusPointPatrolLaziness);
    }
    else
    {
        PawnWrapper* Pawn = m_Pawn;
        return appFrand() < Pawn->GetModels()->GetMovementFloat(PROP_FocusPointSearchLaziness);
    }
}

// FUNCTION: 0x10BB8E70
float cAIBrain::RollFocusPointLookTime()
{
    float Min;
    float Max;
    if (GetAlertLevel() <= ALERTLEVEL_Green)
    {
        Min = m_Pawn->GetModels()->GetMovementFloat(PROP_FocusPointPatrolLookMinTime);
        Max = m_Pawn->GetModels()->GetMovementFloat(PROP_FocusPointPatrolLookMaxTime);
    }
    else
    {
        Min = m_Pawn->GetModels()->GetMovementFloat(PROP_FocusPointSearchLookMinTime);
        Max = m_Pawn->GetModels()->GetMovementFloat(PROP_FocusPointSearchLookMaxTime);
    }
    return Min + (Max - Min) * appFrand();
}

// FUNCTION: 0x10BB8FF0
void DeleteBoneControllers(cPtrArray<cBoneController>* Controllers)
{
    for (int i = 0; i < Controllers->m_Count; i++)
        delete (*Controllers)[i];
    Controllers->m_Count = 0;
}

// FUNCTION: 0x10BB9260
void cAIBrain::UpdateReprimand()
{
    if (m_ReprimandLevel != 0)
    {
        float DecayTime = m_Pawn->GetModels()->GetBehaviorFloat(PROP_WarnPlayer_DecayTime);
        if (DecayTime > 0.0f)
        {
            double EndTime = DecayTime + m_LastReprimandTime;
            if (EndTime < GetTimeSeconds())
            {
                m_LastReprimandTime = 0.0f;
                memset(m_Reprimands, 0, sizeof(m_Reprimands));
                m_ReprimandLevel = 0;
                m_WatchesPlayer = false;
                if (GetStateStack()->GetCurrentState()->CanReprimand())
                {
                    cString Text("");
                    GetStateStack()->GetCurrentState()->Speak(&BarkLine("+reprimandplayer:ramp_down"), 0x14, 1, &Text,
                        true);
                }
            }
        }
    }
}

// FUNCTION: 0x10BB9560
void cAIBrain::NotifyDamaged(float Damage)
{
    cHealthInfo Health;
    PawnWrapper* Pawn = m_Pawn;
    GEngineSystems->m_HealthManager->GetHealthInfo(Pawn->GetPawn(), &Health);
    m_DamageTaken += Damage / Health.m_MaxHitPoints;
    PenalizeSightNearby();
}

// FUNCTION: 0x10BB95C0
bool cAIBrain::HasDefeated(AActor* Actor)
{
    return m_Defeated.FindIndex(Actor) != -1;
}

// FUNCTION: 0x10BB96F0
bool cAIBrain::IsArmed()
{
    cPawnItems* Items = Virtuals(m_Pawn->GetPawn())->GetItems();
    if (!Items)
        return false;
    for (int i = 0; i < Items->GetCount(); i++)
    {
        AActor* Item = Items->GetItem(i);
        unsigned char WeaponStance = eWS_NONE;
        Extra(Item)->GetByteProperty(PROP_WeaponStance, &WeaponStance);
        int Stance = WeaponStance;
        if (Stance != eWS_NONE && Stance != eWS_ITEM)
            return true;
    }
    return false;
}

// FUNCTION: 0x10BB9E90
void cAIBrain::ChooseAimBone()
{
    AActor* Weapon = Virtuals(m_Pawn->GetPawn())->GetHeldItem();
    if (!Weapon)
    {
        if (!IsArmed())
            m_AimBone = NAME_None;
        return;
    }

    int Stance = m_Movement->GetMotionController()->GetStance();
    if (Stance == AISTANCE_PistolAim || Stance == AISTANCE_PistolCrouch)
        m_AimBone = GAIGlobals->m_AimPistol;
    else if (Stance == AISTANCE_RifleCrouch || Stance == AISTANCE_RifleAim)
        m_AimBone = GAIGlobals->m_AimRifle;
    else if (Stance == 0 && m_AimsAsBot)
    {
        unsigned char WeaponStance = eWS_NONE;
        Extra(Weapon)->GetByteProperty(PROP_WeaponStance, &WeaponStance);
        if (WeaponStance == eWS_BOTWEAPON)
            m_AimBone = GAIGlobals->m_AimBot;
    }
}

// FUNCTION: 0x10BB9F60
void cAIBrain::AimAt(AActor* Target, float Seconds)
{
    ChooseAimBone();
    if (m_AimBone != NAME_None)
    {
        if (!GetBoneAimController()->IsAiming(m_Pawn->GetPawn(), &m_AimBone))
        {
            PawnWrapper* Pawn = m_Pawn;
            GetBoneAimController()->AimAt(Pawn->GetPawn(), Target, &m_AimBone, Seconds);
        }
    }
}

// FUNCTION: 0x10BB9FC0
void cAIBrain::PauseAiming()
{
    ChooseAimBone();
    if (m_AimBone != NAME_None)
        GetBoneAimController()->Pause(m_Pawn->GetPawn(), &m_AimBone);
}

// FUNCTION: 0x10BB9FF0
void cAIBrain::ResumeAiming()
{
    ChooseAimBone();
    if (m_AimBone != NAME_None)
        GetBoneAimController()->Resume(m_Pawn->GetPawn(), &m_AimBone);
}

// FUNCTION: 0x10BBA020
bool cAIBrain::UsesTensePatrol()
{
    if (!(m_LastCombatTime > 0.0f) && !m_Inferences.Has(INFERENCE_KILLER))
        return false;
    int UsesIt = 0;
    if (m_Pawn->GetPawn()->GetPropertyValue(PROP_UseTensePatrol, &UsesIt) && UsesIt)
        return true;
    return false;
}

// FUNCTION: 0x10BBA080
bool cAIBrain::MayUseFocusPoint(AActor* Point)
{
    int Behaviors;
    Point->GetPropertyValue(PROP_FocusAllowedBehaviors, &Behaviors);
    if (GetAlertLevel() <= ALERTLEVEL_Green)
        return (Behaviors & FOCUSBEHAVIOR_Patrol) > 0;
    return (Behaviors & FOCUSBEHAVIOR_Search) > 0;
}

// FUNCTION: 0x10BBA0C0
bool cAIBrain::CanInform(AActor* Ally)
{
    if (!Ally || Virtuals(Ally)->IsPlayer())
        return false;
    if (m_Pawn->GetPawn() == Ally)
        return false;
    if (!GAIGlobals->m_Manager->FUN_10c0b040())
        return false;

    PawnWrapper* Pawn = GetPawnWrapper(Ally);
    if (!Pawn)
        return false;
    if (Pawn->GetBrain()->IsInCombat())
        return false;
    int Action = Pawn->GetBrain()->m_AlertAction;
    if (Action == ALERTACTION_SearchAfterCombat || Action == ALERTACTION_Combat || Action == ALERTACTION_Flee)
        return false;
    float CombatTime = Pawn->GetBrain()->m_LastCombatTime;
    if (CombatTime > 0.0f && GetTimeSeconds() - CombatTime < 60.0)
        return false;
    if (!Pawn->GetBrain()->IsArmed())
        return false;
    if (!m_Pawn->IsFriendlyTo(Ally))
        return false;
    return IsPawnActive(Ally) ? true : false;
}

// FUNCTION: 0x10BBAB80
void cAIBrain::ResetPossumHealth()
{
    cHealthInfo Health;
    float InertSeconds;
    if (m_Pawn->GetPawn()->GetPropertyValue(PROP_PlayingPossumInertSeconds, (int*)&InertSeconds) &&
        InertSeconds >= 0.0f)
    {
        GEngineSystems->m_HealthManager->GetHealthInfo(m_Pawn->GetPawn(), &Health);
        m_PossumHealth = Health.m_MaxHitPoints;
        return;
    }
    m_PossumHealth = -1.0f;
}

// FUNCTION: 0x10BBAC00
int cAIBrain::GetReprimandLimit(int Reason)
{
    int Property;
    switch (Reason)
    {
    case WARN_DAMAGED:
        Property = PROP_WarningsBeforeHostility_Damage;
        break;
    case WARN_HACKING:
        Property = PROP_WarningsBeforeHostility_Hacking;
        break;
    case WARN_STEALING:
        Property = PROP_WarningsBeforeHostility_Stealing;
        break;
    case WARN_INTRUSION:
        Property = PROP_WarningsBeforeHostility_Trespass;
        break;
    case WARN_VANDALISM:
        Property = PROP_WarningsBeforeHostility_Vandalism;
        break;
    case WARN_DAMAGEANOTHER:
        Property = PROP_WarningsBeforeHostility_HurtFriend;
        break;
    case WARN_THREATENED:
        Property = PROP_WarningsBeforeHostility_Threatened;
        break;
    case WARN_HITBYJUNK:
        Property = PROP_WarningsBeforeHostility_HitByJunk;
        break;
    default:
        return -1;
    }

    if (m_Pawn->GetModels()->GetBehaviorModel()->GetPropertyValue(Property, &Reason))
        return Reason;
    return -1;
}

// FUNCTION: 0x10BBAD80
void cAIBrain::ShowFacialExpression(int Expression, float Alpha, float BlendInTime, float Duration, float BlendOutTime)
{
    if (m_Pawn->GetLOD()->IsRunning())
    {
        if (!IsExpressionDisabled(Expression))
        {
            USkeletalMeshInstance* Instance = m_Pawn->GetMeshInstance();
            if (Instance)
                Instance->PlayFacialExpression(Expression, Alpha, BlendInTime, Duration, BlendOutTime);
        }
    }
}

// FUNCTION: 0x10BBB330
void cAIBrain::DropTarget()
{
    if (m_Target)
    {
        if (!m_Target->IsActive())
        {
            if (m_Target->GetActor())
            {
                if (m_Target->GetActor() == m_ForcedTarget)
                    m_ForcedTarget = 0;
                AActor* Culprit = 0;
                if (m_Target->GetActor()->GetPropertyValue(PROP_Culprit, (int*)&Culprit) && Culprit)
                {
                    if (Culprit == m_Pawn->GetPawn())
                    {
                        AActor* Pawn = m_Target->GetPawn();
                        m_Defeated.Add((int*)&Pawn);
                        m_Target = 0;
                    }
                }
            }
        }
    }
    if (m_Target)
    {
        delete m_Target;
        m_Target = 0;
    }
}

// FUNCTION: 0x10BBB410
cAITarget* cAIBrain::GetTarget()
{
    if (m_Target)
    {
        if (m_Target->IsActive() != true)
            DropTarget();
    }
    return m_Target;
}

// FUNCTION: 0x10BBB510
void cAIBrain::AddBoneController(cBoneController* Controller)
{
    m_BoneControllers.Append(Controller);
}

// FUNCTION: 0x10BBB540
void cAIBrain::RemoveBoneController(cBoneController* Controller)
{
    int Index = m_BoneControllers.FindIndex(Controller);
    if (Index != -1)
        m_BoneControllers.RemoveAt(Index);
}

// FUNCTION: 0x10BBB580
bool cAIBrain::HasClearLineFrom(const FVector& Location)
{
    cAITarget* Target = GetTarget();
    if (Target && Target->GetActor())
    {
        bool IsPlayer = Virtuals(Target->GetActor())->IsPlayer() == 1;
        FVector AimPoint = m_Visual.GetAimPoint(Target->GetActor(), IsPlayer);
        return HasClearLineBetween(Target->GetActor(), &AimPoint, &Location);
    }
    return false;
}

// FUNCTION: 0x10BBB620
AActor* cAIBrain::GetObstacle(const FVector& Location)
{
    cAITarget* Target = GetTarget();
    if (Target && Target->GetActor())
    {
        bool IsPlayer = Target->GetPawn() && Virtuals(Target->GetPawn())->IsPlayer();
        FVector AimPoint = m_Visual.GetAimPoint(Target->GetActor(), IsPlayer);
        PawnWrapper* Pawn = m_Pawn;
        AActor* Actor = Target->GetActor();
        cAITrace Trace(Location, AimPoint, 0x73, Pawn->GetPawn(), Actor);
        return TraceForActor(m_Pawn->GetPawn(), &Trace, 0);
    }
    return 0;
}

// FUNCTION: 0x10BBB730
int cAIBrain::CanSeeTarget()
{
    cAITarget* Target = GetTarget();
    if (Target && Target->IsVisible() == true)
        return true;
    return false;
}

// FUNCTION: 0x10BBB770
int cAIBrain::HasClearLineFromLeft(float Feet)
{
    FVector Direction = m_Pawn->GetDirection();
    FVector Step = RotateYawMinus90(Direction);
    float Distance = Feet * 16.0f;
    Step.X *= Distance;
    Step.Y *= Distance;
    Step.Z *= Distance;
    FVector Place;
    AddVectors(Step, m_Pawn->GetEyeLocation(), &Place);
    return HasClearLineFrom(Place) == true;
}

// FUNCTION: 0x10BBB810
int cAIBrain::HasClearLineFromRight(float Feet)
{
    FVector Direction = m_Pawn->GetDirection();
    FVector Step = RotateYaw90(Direction);
    float Distance = Feet * 16.0f;
    Step.X *= Distance;
    Step.Y *= Distance;
    Step.Z *= Distance;
    FVector Place;
    AddVectors(Step, m_Pawn->GetEyeLocation(), &Place);
    return HasClearLineFrom(Place) == true;
}

// FUNCTION: 0x10BBB8B0
bool cAIBrain::HasClearLine()
{
    return HasClearLineFrom(m_Pawn->GetEyeLocation());
}

// FUNCTION: 0x10BBBDD0
void cAIBrain::ForgetActor(AActor* Actor)
{
    if (m_AlertTarget == Actor)
        m_AlertTarget = 0;
    if (m_ForcedTarget == Actor)
        m_ForcedTarget = 0;
    if (Unknown320 == Actor)
        Unknown320 = 0;

    for (int i = 0; i < Unknown214.m_Count; i++)
    {
        if (Actor == Unknown214[i])
        {
            Unknown214.Erase(i);
            i--;
        }
    }
    for (int j = 0; j < m_Defeated.m_Count; j++)
    {
        if (Actor == m_Defeated[j])
        {
            m_Defeated.Erase(j);
            j--;
        }
    }
    for (int k = 0; k < Unknown328.m_Count; k++)
    {
        if (Actor == Unknown328[k])
        {
            Unknown328.Erase(k);
            k--;
        }
    }

    m_FocusPoints->RemoveActor(Actor);

    if (Actor == m_Informer)
    {
        m_Informer = 0;
        StopInforming(false);
    }
    if (Actor == m_InformedAlly)
    {
        m_InformedAlly = 0;
        StopInforming(false);
    }
}

// FUNCTION: 0x10BBC190
cBoneController* GetBoneInfoController(cAIBrain* Brain, const cString& Name, const cString& BoneName)
{
    cBoneController* Found = Brain->FindBoneController(Name);
    if (Found)
        return Found;

    PawnWrapper* Pawn = Brain->m_Pawn;
    FName Bone = Pawn->FindBoneName(BoneName);
    if (Bone == NAME_None)
        return 0;

    EnterMemoryScope();
    cBoneController* Controller = GAME_NEW cBoneInfoController(Brain->m_Movement->GetMotionController(), Brain->m_Pawn,
        Bone, Name);
    LeaveMemoryScope();
    Brain->m_BoneControllers.Append(Controller);
    return Controller;
}

// FUNCTION: 0x10BBD0A0
void cAIBrain::Update()
{
    if (m_Pawn->GetModels()->GetSensoryInt(PROP_SensoryInputDisabled) == 0)
    {
        m_Evidence.Update();
        m_Inferences.Update();
        UpdateSenses();
    }
    m_DynamicDamage->Update();
    UpdateReprimand();

    if (m_Target)
    {
        if (m_Target->IsActive() != true)
            DropTarget();
    }
    cAITarget* Target = m_Target;
    if (Target && !Target->IsActive())
    {
        AActor* Pawn = Target->GetPawn();
        if (Pawn)
            m_Evidence.ForgetActor(Pawn);
    }

    for (int i = 0; i < m_BoneControllers.m_Count; i++)
        m_BoneControllers[i]->Update();
    FUN_10bb88a0();
    UpdateTarget();
    m_FocusPoints->Update();
    UpdateFatigue();
    UpdateFrustration();
    UpdateInforming();
    UpdateTimers();
}

// FUNCTION: 0x10BBD210
void cAIBrain::SetGreetedPlayer(int Greeted)
{
    cString Flag = GetGreetingFlag();
    GetStats()->SetFlag(*Flag, Greeted, 0, -1);
}
