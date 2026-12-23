#include "Game/AI/State.h"

#include "AICore/AICoreClasses.h"
#include "Game/AI/BarkLine.h"
#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/MoveCommand.h"
#include "Game/AI/MovementController.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/State_Alert.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/cAITimers.h"
#include "Game/AI/cDynamicDamage.h"
#include "Game/AI/cMotionController.h"
#include "Game/AI/cMotionInfo.h"
#include "Game/AI/cNpcGreetings.h"
#include "Game/AI/cSpeechKey.h"
#include "Game/AI/cStateBarkListener.h"
#include "Game/AI/cStateTransitions.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/GameTime.h"
#include "Game/Core/Memory.h"
#include "Game/Core/Messages.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/cVulnerabilityQuerier.h"
#include "Game/World/eStimulusType.h"

// FUNCTION: 0x10BC3FC0
bool State::CanExit()
{
    double EndTime = GetMinDuration() + m_StartTime;
    if (GetTimeSeconds() < EndTime)
        return false;
    if (m_Brain->m_Pawn->GetSpeech()->IsSpeaking() == true)
        return false;
    return true;
}

// FUNCTION: 0x10BC4010
void State::SetPreviousState(int Type)
{
    m_PreviousState = Type;
}

// FUNCTION: 0x10BC4020
void State::SetActive(bool Active)
{
    m_Active = Active;
}

// FUNCTION: 0x10BC4030
bool State::CanConverse(APawn* Other)
{
    return false;
}

// FUNCTION: 0x10BC4040
bool State::CanBeGassed()
{
    AActor* Pawn = m_Brain->m_Pawn->GetPawn();
    cVulnerability Vulnerability;
    Vulnerability = GetVulnerabilityQuerier()->GetVulnerability(Pawn, StimulusType_Poison);
    if (Vulnerability.m_Damage > 0.0f)
        return true;
    Vulnerability = GetVulnerabilityQuerier()->GetVulnerability(Pawn, StimulusType_Smoke);
    if (Vulnerability.m_Damage > 0.0f)
        return true;
    return false;
}

// FUNCTION: 0x10BC40E0
bool State::ShouldBeAlert()
{
    cAIBrain* Brain = m_Brain;
    cAITarget* Target = Brain->GetTarget();
    if (Target && !Target->IsActive())
        return false;

    float Evidence = Brain->m_Evidence.GetAlertLevel();
    cAIModels* Models = m_Brain->m_Pawn->GetModels();
    if (Models->GetBehaviorFloat(PROP_StateYellowAlert_AlertThreshold) < Evidence)
        return true;
    if (Models->GetBehaviorFloat(PROP_StateGreenAlert_AlertThreshold) < Evidence && !m_Brain->HasBackgroundAlert())
        return true;
    return false;
}

// FUNCTION: 0x10BC4160
MovementController* State::GetMovement()
{
    return m_Brain->m_Movement;
}

// FUNCTION: 0x10BC4170
void State::Flinch(FVector* Location, FVector* Direction)
{
    if (CanFlinch() == true)
    {
        if (m_Brain->CanFlinch())
        {
            float Strength = appFrand() * 0.4f - 0.3f + 0.8f;
            float Duration = appFrand() * 0.4f - 0.2f + 0.7f;
            m_Brain->m_DynamicDamage->Start(Location, Direction, Strength, Duration);
            m_Brain->RollFlinchDelay();
        }
    }
}

// FUNCTION: 0x10BC41F0
void State::Unknown00()
{
    m_Brain->m_Movement->SetCommand(0, 1);
}

// FUNCTION: 0x10BC4200
void State::UpdateAim()
{
    if (!m_Brain->IsInCombat())
        m_Brain->StopAiming();
}

// FUNCTION: 0x10BC4220
cStateTransition* State::TakeTransition()
{
    cStateTransition* Transition = m_Transition;
    if (Transition)
    {
        m_Transition = 0;
        return Transition;
    }
    return 0;
}

// FUNCTION: 0x10BC4240
void State::ChangeState(State* Next, bool Push)
{
    if (IsReplaceable() && !Push)
    {
        EnterMemoryScope();
        SetTransition(GAME_NEW cReplaceTransition(Next));
    }
    else
    {
        EnterMemoryScope();
        SetTransition(GAME_NEW cPushTransition(Next));
    }
    LeaveMemoryScope();
}

// FUNCTION: 0x10BC4360
void State::ReplaceState(State* Next)
{
    EnterMemoryScope();
    SetTransition(GAME_NEW cReplaceTransition(Next));
    LeaveMemoryScope();
}

// FUNCTION: 0x10BC45A0
bool State::EquipWeapon(bool Unknown)
{
    return EquipWeaponFor(GetThreatDistance(), Unknown);
}

// FUNCTION: 0x10BC45C0
int State::ChooseBehavior()
{
    UpdateWeapon();
    return 0;
}

// FUNCTION: 0x10BC4930
bool IsAlertStateType(int Type)
{
    switch (Type)
    {
    case STATE_GREEN_ALERT:
    case STATE_YELLOW_ALERT:
    case STATE_RED_ALERT:
    case STATE_DX2GREEN_ALERT_CAMERATURRET:
    case STATE_DX2YELLOW_ALERT_CAMERATURRET:
    case STATE_DX2RED_ALERT_CAMERATURRET:
        return true;
    }
    return false;
}

// FUNCTION: 0x10BC49B0
bool State::IsKilledByBackstab(cHitInfo* Hit)
{
    if (Hit->m_StimulusType == StimulusType_Backstab)
    {
        cVulnerability Vulnerability =
            GetVulnerabilityQuerier()->GetVulnerability(m_Brain->m_Pawn->GetPawn(), StimulusType_Backstab);
        if (Vulnerability.m_Damage != 0.0f)
        {
            int MaxLevel = m_Brain->m_Pawn->GetModels()->GetBehaviorByte(PROP_BackstabKill_AlertMax);
            State_Alert* Alert = m_Brain->GetAlertState();
            switch (MaxLevel)
            {
            case ALERTLEVEL_None:
                if (Alert)
                {
                    if (Alert->GetType() == STATE_GREEN_ALERT || Alert->GetType() == STATE_YELLOW_ALERT ||
                        Alert->GetType() == STATE_RED_ALERT)
                        return false;
                }
                break;
            case ALERTLEVEL_Green:
                if (Alert)
                {
                    if (Alert->GetType() == STATE_YELLOW_ALERT || Alert->GetType() == STATE_RED_ALERT)
                        return false;
                }
                break;
            case ALERTLEVEL_Yellow:
                if (Alert)
                {
                    if (Alert->GetType() == STATE_RED_ALERT)
                        return false;
                }
                break;
            }
            if (m_Brain->IsInCombat())
                return false;
            PawnWrapper* Pawn = m_Brain->m_Pawn;
            if (Pawn->CanSee(GEngineSystems->m_PlayerPawn, 0.0f, true))
                return false;
            State* Current = m_Brain->GetCurrentState();
            if (Current)
            {
                int Type = Current->GetType();
                if (Type == STATE_FLEE)
                    return false;
                if (Type == STATE_BLINDED)
                    return false;
                if (Type == STATE_SIT)
                    return false;
            }
            return true;
        }
    }
    return false;
}

// FUNCTION: 0x10BC4B80
bool State::GetMotionMovement(FVector* Movement, int Motion, int Stance)
{
    cMotionController* Controller = m_Brain->m_Movement->GetMotionController();
    int Anim = Controller->FindAnim(Motion, Stance, 1);
    if (!Anim)
        return false;
    *Movement = Controller->GetAnimMovement(Anim);
    return true;
}

// FUNCTION: 0x10BC4BE0
void cStateBarkListener::OnBarkFinished(cBarkRequest* Request)
{
    m_State->NotifySpeechEnded(Request->m_Tags);
}

// FUNCTION: 0x10BC4BF0
cMotionController* State::GetMotionController()
{
    if (!m_Brain->m_Movement)
        return 0;
    return m_Brain->m_Movement->GetMotionController();
}

// FUNCTION: 0x10BC4C10
void State::NotifyBumped(AActor* Other, FVector* Direction)
{
    if (Other)
        Flinch(&Other->Location, Direction);
}

// FUNCTION: 0x10BC4C30
void State::UpdateLookTarget()
{
    if (GetMotionController() && (GMotions[GetMotionController()->GetCurrentMotion()].m_Flags & MOTIONFLAG_NoHeadTurning))
        m_Brain->ClearLookTarget();
}

// FUNCTION: 0x10BC4E30
void State::FaceThreat(float Tolerance)
{
    if (GetMotionController())
    {
        FVector Location = GetThreatLocation();
        if (!Extra(Location).IsNearlyZero())
            GetMotionController()->FaceLocation(Location, Tolerance);
    }
}

// FUNCTION: 0x10BC4E90
void State::FaceActor(AActor* Actor, float Tolerance)
{
    if (GetMotionController())
        GetMotionController()->FaceLocation(Actor->Location, Tolerance);
}

// FUNCTION: 0x10BC4EE0
void State::FaceLocation(const FVector& Location, float Tolerance)
{
    if (GetMotionController())
        GetMotionController()->FaceLocation(Location, Tolerance);
}

// FUNCTION: 0x10BC5020
BarkLine GetReprimandBark(int Reason)
{
    switch (Reason)
    {
    case WARN_BUMPED:
        return BarkLine("bumped");
    case WARN_HITBYJUNK:
        return BarkLine("thrownobj");
    case WARN_STAREDAT:
        return BarkLine("stared_at");
    case WARN_THREATENED:
        return BarkLine("threatened");
    case WARN_DAMAGED:
        return BarkLine("damage");
    case WARN_HACKING:
        return BarkLine("lockpicking");
    case WARN_STEALING:
        return BarkLine("theft");
    case WARN_VANDALISM:
        return BarkLine("vandalism");
    case WARN_INTRUSION:
        return BarkLine("trespassing");
    case WARN_DAMAGEANOTHER:
        return BarkLine("damageother");
    default:
        return BarkLine("odd_behavior");
    }
}

// FUNCTION: 0x10BC54F0
bool State::CanInform()
{
    if (!m_Brain->GetTarget())
        return false;
    double Time = GetTimeSeconds();
    if (GAIGlobals->m_Timers->GetEndTime(cAITimers::TIMER_Alert) > Time)
        return false;
    cAIBrain* Brain = m_Brain;
    int Property = GetInformingProperty();
    if (Property == 0)
        return false;
    if (!(Brain->m_Pawn->GetModels()->GetBehaviorFloat(Property) > 0.0f))
        return false;
    return true;
}

// FUNCTION: 0x10BC5560
void DeleteBarkHandles(cPtrArray<cBarkHandle>* Barks)
{
    for (int i = 0; i < Barks->m_Count; i++)
        delete (*Barks)[i];
    Barks->m_Count = 0;
}

// FUNCTION: 0x10BC55A0
State::State(cAIBrain* Brain, cAIStateFactory* Factory)
    : m_Brain(Brain), m_Factory(Factory), m_StartTime(GetTimeSeconds()), m_PreviousState(STATE_NONE),
      m_Active(false), m_BarkListener(0), m_Transition(0), Unknown20(0), Unknown24(0)
{
    EnterMemoryScope();
    m_BarkListener = GAME_NEW cStateBarkListener(this);
    LeaveMemoryScope();
    AcquireNpcGreetings();
}

// FUNCTION: 0x10BC5B50
void State::PopState()
{
    EnterMemoryScope();
    SetTransition(GAME_NEW cPopTransition);
    LeaveMemoryScope();
}

// FUNCTION: 0x10BC5BC0
bool State::WantsWeaponDrawn()
{
    if (m_Brain->UsesTensePatrol())
        return true;

    int AlwaysDrawn = 0;
    PawnWrapper* Pawn = m_Brain->m_Pawn;
    if (!Pawn->GetPawn()->GetPropertyValue(PROP_WeaponAlwaysSelected, &AlwaysDrawn) || !AlwaysDrawn)
    {
        bool Drawn = m_Brain->m_Pawn->GetModels()->GetBehaviorByte(PROP_FirstWeaponSelectionState) == ALERTLEVEL_None;
        return Drawn;
    }
    return true;
}

// FUNCTION: 0x10BC6A80
State::~State()
{
    m_Active = false;
    ReleaseNpcGreetings();
    DeleteBarkHandles(&m_Barks);
    DeleteBarkHandles(&Unknown34);
    if (m_BarkListener)
    {
        PawnWrapper* Pawn = m_Brain->m_Pawn;
        Pawn->GetSpeech()->RemoveListener(m_BarkListener);
        delete m_BarkListener;
        m_BarkListener = 0;
    }
    if (m_Brain->m_Movement->GetCommand())
    {
        if (m_Brain->m_Movement->GetCommand()->GetOwner() == this)
            m_Brain->m_Movement->SetCommand(0, 0);
    }
    if (m_Transition)
        delete m_Transition;
}

// FUNCTION: 0x10BC6F60
void RemoveBarkHandle(const cString& Tags, const cString& OtherTags, cPtrArray<cBarkHandle>* Barks)
{
    for (int i = 0; i < Barks->m_Count; i++)
    {
        cBarkHandle* Bark = (*Barks)[i];
        const cString& BarkTags = Bark->GetTags();
        if (strcmp(*BarkTags, *Tags) == 0 || IsSameText(Bark->GetTags(), OtherTags))
        {
            delete Bark;
            Barks->Erase(i);
            return;
        }
    }
}

// FUNCTION: 0x10BC7050
void State::NotifySpeechEnded(const cString& Tags)
{
    RemoveBarkHandle(Tags, Tags, &m_Barks);
    RemoveBarkHandle(Tags, Tags, &Unknown34);
    if (GMessageRouter)
    {
        cSpeechKey Key(Tags);
        PawnWrapper* Pawn = m_Brain->m_Pawn;
        GMessageRouter->Send(MSG_SpeechEnded, Pawn->GetPawn(), &Key, 0);
    }
}

// FUNCTION: 0x10BC7D70
cBarkHandle* State::Speak(BarkLine* Line, int Priority, int Flags, cString* Unknown10, bool Unknown14)
{
    if (!m_Brain->m_Pawn->GetLOD()->IsAtLeastBasic())
    {
        if (!(Flags & BARK_FarAway))
            return 0;
    }
    State* Base = m_Brain->GetBaseState();
    if (Base != 0 && Base != this)
        return Base->Speak(Line, Priority, Flags, Unknown10, true);

    cString Tags(Line->GetTags());
    if (Tags.m_Text)
    {
        char* Plus = strchr(Tags.m_Text, '+');
        if (Plus && (int)(Plus - Tags.m_Text) != -1)
        {
            AddSpeakerTags(&Tags);
            AddInferenceTags(&Tags);
            AddAllyTags(&Tags);
            AddTargetTags(&Tags);
        }
    }

    if (Unknown14)
    {
        int IsTelepathic = 0;
        PawnWrapper* Speaker = m_Brain->m_Pawn;
        Speaker->GetPawn()->GetPropertyValue(PROP_IsTelepathic, &IsTelepathic);
        if (IsTelepathic)
            Flags |= BARK_Telepathic;
    }
    PawnWrapper* Pawn = m_Brain->m_Pawn;
    cBarkHandle* Bark = Pawn->GetSpeech()->Say(Tags, Pawn->GetPawn(), Pawn->GetPlayerProximity(), Priority, Flags,
        m_BarkListener, *Unknown10);
    if (Bark)
        m_Barks.Append(Bark);
    return Bark;
}

// FUNCTION: 0x10BC7F30
void State::Unknown64()
{
    if (m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_UseCreatureFlee) > 0.0)
    {
        cString Text("");
        Speak(&BarkLine("+death:grunt"), 10, BARK_IfMoreImportant, &Text, true);
    }
}
