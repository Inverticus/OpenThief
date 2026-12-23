#include <string.h>

#include "Game/AI/PawnWrapper.h"
#include "Game/AI/State_ConversationIdle.h"
#include "Game/AI/State_OnHardpoint.h"
#include "Game/AI/State_Patrol.h"
#include "Game/AI/State_ScriptedConversation.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/cAIStateFactory.h"
#include "Game/AI/cMotionInfo.h"
#include "Game/AI/AudioController.h"
#include "Game/AI/cStateKey.h"
#include "Game/AI/cStateStack.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/GameTime.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Core/cMessageRouter.h"
#include "Game/World/NamedLinks.h"
#include "Game/World/eStimulusType.h"

// How long an AI stays gassed or shocked after it last was.
const float GExposureTime = 2.0f;

// The gamesys properties of the behavior model that decide how an AI falls.
enum
{
    PROP_ChanceToPlayDeathAnimBeforeRagdoll = 0x100835,
    PROP_MinDamageToAlwaysRagdoll = 0x100837
};

// FUNCTION: 0x10B9C9C0
void cStateStack::SetFactory(cAIStateFactory* Factory)
{
    if (m_Factory)
        ::operator delete(m_Factory);
    m_Factory = Factory;
}

// FUNCTION: 0x10B9C9F0
PawnWrapper* cStateStack::GetAIPawn()
{
    return m_Brain->m_Pawn;
}

// FUNCTION: 0x10B9CA00
void cStateStack::FUN_10b9ca00()
{
    if (m_Brain->IsInforming())
        m_Brain->StopInforming(false);
}

// FUNCTION: 0x10B9CA20
void DeleteStates(cPtrArray<State>* States)
{
    for (int i = 0; i < States->m_Count; i++)
        delete (*States)[i];
    States->m_Count = 0;
}

// FUNCTION: 0x10B9CA60
cMessageKey* cStateKey::Clone()
{
    return GAME_NEW cStateKey(m_Type);
}

// FUNCTION: 0x10B9CAA0
int cStateKey::IsEqual(cMessageKey* Other)
{
    return ((cStateKey*)Other)->m_Type - m_Type == 0;
}

// FUNCTION: 0x10B9CAC0
State* cStateStack::GetCurrentState()
{
    return Top();
}

// FUNCTION: 0x10B9CAD0
void cStateStack::ActivateState(State* NewState, int PreviousType, bool Resumed)
{
    NewState->SetPreviousState(PreviousType);
    NewState->SetActive(true);
    NewState->NotifyActivated(Resumed);

    cStateKey Key(NewState->GetType());
    cStateChange Change;
    Change.m_Resumed = Resumed;
    Change.m_PreviousType = PreviousType;
    GMessageRouter->Send(MSG_AIStateChanged, GetPawnWrapper()->GetPawn(), &Key, &Change);
}

// FUNCTION: 0x10B9CB80
bool cStateStack::CanConverse(APawn* Other)
{
    if (m_Brain->m_Pawn->GetLOD()->IsAtLeastMinimal())
    {
        State* Current = Top();
        if (Current && Current->CanConverse(Other))
            return CanStartConversation(m_Brain) ? true : false;
    }
    return false;
}

// FUNCTION: 0x10B9CBE0
void cStateStack::FUN_10b9cbe0()
{
    if (Top())
        Top()->Unknown80();
}

// The motion a dying or fainting AI plays, or 0 to let the ragdoll fall at once.
// FUNCTION: 0x10B9CC00
int cStateStack::GetFallMotion(cHitInfo* Hit)
{
    if (Hit)
    {
        switch (Hit->m_StimulusType)
        {
        case StimulusType_Backstab:
            return MOTION_Backstabbed;
        case StimulusType_UnbindingBlackjack:
            return MOTION_Unbinded;
        case StimulusType_Fall:
        case StimulusType_T3Explosive:
            break;
        case StimulusType_Blunt:
            if (m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_MinDamageToAlwaysRagdoll) < Hit->m_Damage)
                return 0;
        default:
            {
                PawnWrapper* Pawn = m_Brain->m_Pawn;
                if (appFrand() < Pawn->GetModels()->GetBehaviorFloat(PROP_ChanceToPlayDeathAnimBeforeRagdoll))
                    return MOTION_DieBackward;
            }
            break;
        }
    }
    return 0;
}

// FUNCTION: 0x10B9CCD0
void cStateStack::NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType, float Damage)
{
    if (Top())
        Top()->NotifyDamaged(Location, Direction, Unknown, StimulusType, Damage);
}

// FUNCTION: 0x10B9CCF0
void cStateStack::NotifyBumped(AActor* Other, FVector* Unknown)
{
    if (Top())
        Top()->NotifyBumped(Other, Unknown);
}

// FUNCTION: 0x10B9CD10
void cStateStack::NotifyHitWall(FVector* Unknown)
{
    if (Top())
        Top()->NotifyHitWall(Unknown);
}

// FUNCTION: 0x10B9CD30
void cStateStack::FUN_10b9cd30()
{
    if (Top())
        Top()->Unknown84();
}

// FUNCTION: 0x10B9CD50
bool cStateStack::Contains(int Type)
{
    if (!Type)
        return false;
    for (int i = 0; i < m_States.m_Count; i++)
    {
        if (m_States[i]->GetType() == Type)
            return true;
    }
    return false;
}

// FUNCTION: 0x10B9CDA0
void cStateStack::FUN_10b9cda0(int Unknown)
{
    if (Top())
        Top()->Unknown74(Unknown);
}

// FUNCTION: 0x10B9CDC0
void cStateStack::NotifyAnimNote(const cString* Name, const cString* First, const cString* Second, int Unknown)
{
    if (Top())
        Top()->NotifyAnimNote(Name, First, Second, Unknown);
}

// FUNCTION: 0x10B9CDE0
void cStateStack::EndConversation()
{
    for (int i = m_States.m_Count - 1; i >= 0; i--)
    {
        State_ScriptedConversation* Conversation = (State_ScriptedConversation*)m_States[i];
        if (Conversation->GetType() == STATE_SCRIPTED_CONVERSATION && !Conversation->m_Ended)
            Conversation->m_Ended = true;
    }
}

// FUNCTION: 0x10B9CE20
void cStateStack::EndConversationIdle()
{
    for (int i = m_States.m_Count - 1; i >= 0; i--)
    {
        State_ConversationIdle* Idle = (State_ConversationIdle*)m_States[i];
        if (Idle->GetType() == STATE_CONVERSATION_IDLE && !Idle->m_Ended)
            Idle->m_Ended = true;
    }
}

// FUNCTION: 0x10B9CE60
void cStateStack::SetConversationFocus(AActor* Other)
{
    if (m_Brain->m_Pawn->GetLOD()->IsAtLeastMinimal())
    {
        for (int i = 0; i < m_States.m_Count; i++)
        {
            State* Item = m_States[i];
            if (Item && Item->GetType() == STATE_SCRIPTED_CONVERSATION)
                Item->SetConversationFocus(Other);
        }
    }
}

// FUNCTION: 0x10B9CEC0
void cStateStack::SetSpeaking(bool Speaking)
{
    if (m_Brain->m_Pawn->GetLOD()->IsAtLeastMinimal())
    {
        for (int i = 0; i < m_States.m_Count; i++)
        {
            State* Item = m_States[i];
            if (Item && Item->GetType() == STATE_SCRIPTED_CONVERSATION)
                Item->SetSpeaking(Speaking);
        }
    }
}

// FUNCTION: 0x10B9CF20
void cStateStack::FUN_10b9cf20()
{
    if (Top() && Top()->GetType() == STATE_PATROL)
        ((State_Patrol*)Top())->FUN_10bef060();
}

// FUNCTION: 0x10B9CF60
void cStateStack::EndGassed()
{
    m_LastGassedTime = 0.0f;
    if (Top()->GetType() == STATE_GASSED)
        Top()->NotifyExposureEnded();
}

// FUNCTION: 0x10B9CFA0
void cStateStack::EndShocked()
{
    m_LastShockedTime = 0.0f;
    if (Top()->GetType() == STATE_SHOCKED)
        Top()->NotifyExposureEnded();
}

// FUNCTION: 0x10B9CFE0
void cStateStack::RestartSearch()
{
    Top()->RestartSearch();
}

// FUNCTION: 0x10B9D000
bool cStateStack::IsSearching()
{
    for (int i = 0; i < m_States.m_Count; i++)
    {
        if (m_States[i]->IsSearching())
            return true;
    }
    return false;
}

// FUNCTION: 0x10B9D040
cBarkHandle* cStateStack::Say(const cString& Speech, bool Unknown)
{
    if (Top())
        return Top()->Say(Speech, Unknown);
    return 0;
}

// FUNCTION: 0x10B9D060
bool cStateStack::GreetCustomer()
{
    return Top()->GreetCustomer();
}

// FUNCTION: 0x10B9D080
bool cStateStack::SayTransaction(int Amount, bool Unknown)
{
    return Top()->SayTransaction(Amount, Unknown);
}

// FUNCTION: 0x10B9D0A0
bool cStateStack::ShopOwnerNoCash()
{
    return Top()->ShopOwnerNoCash();
}

// FUNCTION: 0x10B9D0C0
bool cStateStack::CanBeTakenDownBy(cHitInfo* Hit)
{
    if (Top())
        return Top()->CanBeTakenDownBy(Hit);
    return false;
}

// FUNCTION: 0x10B9D0E0
bool cStateStack::IsKilledByBackstab(cHitInfo* Hit)
{
    if (Top())
        return Top()->IsKilledByBackstab(Hit);
    return false;
}

// FUNCTION: 0x10B9D100
void cStateStack::ReprimandPlayer(int Reason)
{
    if (Top() && Top()->CanReprimand())
        Top()->Reprimand(Reason, 20, GEngineSystems->m_PlayerPawn);
}

// FUNCTION: 0x10B9D150
void cStateStack::NotifyActorDestroyed(AActor* Actor)
{
    for (int i = 0; i < m_States.m_Count; i++)
        m_States[i]->NotifyActorDestroyed(Actor);
}

// FUNCTION: 0x10B9D180
void cStateStack::NotifyFrobbed(AActor* Other)
{
    if (Top())
        Top()->NotifyFrobbed(Other);
}

// FUNCTION: 0x10B9D1A0
void cStateStack::SayBarkLine(cBarkLine* Line)
{
    if (Top())
        Top()->SayBarkLine(Line);
}

// FUNCTION: 0x10B9D1C0
void cStateStack::HearBarkLine(cBarkLine* Line)
{
    if (Top())
        Top()->HearBarkLine(Line);
}

// FUNCTION: 0x10B9D1E0
void cStateStack::EndBarkScript()
{
    if (Top())
        Top()->EndBarkScript();
}

// FUNCTION: 0x10B9D200
void cStateStack::InformArrival()
{
    if (Top())
        Top()->InformArrival();
}

// FUNCTION: 0x10B9D2B0
void cStateStack::CheckExposure()
{
    if (m_LastGassedTime != 0.0f)
    {
        double EndTime = m_LastGassedTime + GExposureTime;
        if (GetTimeSeconds() > EndTime)
            EndGassed();
    }
    if (m_LastShockedTime != 0.0f)
    {
        double EndTime = m_LastShockedTime + GExposureTime;
        if (GetTimeSeconds() > EndTime)
            EndShocked();
    }
}

// FUNCTION: 0x10B9D330
void cStateStack::NotifyAllyKilled(AActor* Ally)
{
    if (m_Brain->IsInCombat())
        Top()->Say("+combatwitness:ally_killed", true);
}

// FUNCTION: 0x10B9D3C0
void cStateStack::NotifyAllyFleeing(AActor* Ally)
{
    if (m_Brain->IsInCombat())
        Top()->Say("+combatwitness:ally_fleeing", true);
}

// FUNCTION: 0x10B9D740
void cStateStack::PushState(State* NewState)
{
    if (Top() && Top()->GetType() == NewState->GetType())
    {
        delete NewState;
        return;
    }
    int Previous = STATE_NONE;
    if (m_States.m_Count > 0)
    {
        State* Current = m_States[m_States.m_Count - 1];
        Current->NotifyDeactivated();
        Current->SetActive(false);
        Previous = Current->GetType();
    }
    m_States.Append(NewState);
    ActivateState(NewState, Previous, false);
}

// FUNCTION: 0x10B9D7E0
void cStateStack::ReplaceState(State* NewState, bool Force)
{
    if (!Force)
    {
        State* Current = Top();
        if (Current && Current->GetType() == NewState->GetType())
        {
            delete NewState;
            return;
        }
    }
    State* Current = Top();
    if (Current && Current->GetType() == NewState->GetType())
    {
        m_PendingState = NewState;
        return;
    }
    int Previous = STATE_NONE;
    if (m_States.m_Count > 0)
    {
        int Index = m_States.m_Count - 1;
        State* Old = m_States[Index];
        Old->NotifyDeactivated();
        Old->SetActive(false);
        Previous = Old->GetType();
        m_States.RemoveAt(Index);
        delete Old;
    }
    m_States.Append(NewState);
    ActivateState(NewState, Previous, false);
}

// FUNCTION: 0x10B9D8D0
void cStateStack::PopState()
{
    if (m_States.m_Count > 0)
    {
        int Index = m_States.m_Count - 1;
        State* Current = m_States[Index];
        Current->NotifyDeactivated();
        Current->SetActive(false);
        int Previous = Current->GetType();
        m_States.RemoveAt(Index);
        delete Current;
        if (m_States.m_Count > 0)
            ActivateState(m_States[m_States.m_Count - 1], Previous, true);
    }
}

// PopState until only the bottom state is left.
__forceinline void cStateStack::PopToBase()
{
    while (m_States.m_Count > 1)
    {
        if (m_States.m_Count > 0)
        {
            int Index = m_States.m_Count - 1;
            State* Current = m_States[Index];
            Current->NotifyDeactivated();
            Current->SetActive(false);
            int Previous = Current->GetType();
            m_States.Erase(Index);
            delete Current;
            if (m_States.m_Count > 0)
                ActivateState(m_States[m_States.m_Count - 1], Previous, true);
        }
    }
}

// FUNCTION: 0x10B9D9C0
void cStateStack::Die(AActor* Killer, cHitInfo* Hit)
{
    if (Top())
        Top()->NotifyKilled();
    PopToBase();
    PushState(GetFactory()->CreateDead(GetBrain(), 0, Killer, Hit, GetFallMotion(Hit)));
}

// FUNCTION: 0x10B9DAC0
void cStateStack::KnockOut(AActor* Attacker, cHitInfo* Hit, bool Unknown)
{
    PopToBase();
    PushState(GetFactory()->CreateUnconscious(GetBrain(), 0, Attacker, Hit, Unknown, GetFallMotion(Hit)));
}

// FUNCTION: 0x10B9DBB0
void cStateStack::SetDormant(bool Dormant)
{
    if (m_Brain->m_Pawn->GetLOD()->IsAtLeastMinimal())
    {
        if (Dormant)
        {
            while (m_States.m_Count > 1)
                PopState();
            PushState(GetFactory()->CreateDormant(GetBrain(), Top()));
        }
        else if (Top()->GetType() == STATE_DORMANT)
            PopState();
    }
}

// FUNCTION: 0x10B9DC40
void cStateStack::Sit(AActor* Seat)
{
    PushState(GetFactory()->CreateSit(GetBrain(), Top(), Seat));
}

// FUNCTION: 0x10B9DC80
void cStateStack::Sleep(AActor* Bed)
{
    PushState(GetFactory()->CreateSleeping(GetBrain(), Top(), Bed));
}

// FUNCTION: 0x10B9DCC0
void cStateStack::WakeUp()
{
    if (Top() && Top()->GetType() == STATE_UNCONSCIOUS)
        PopState();
}

// FUNCTION: 0x10B9DCF0
void cStateStack::FleeTo(const cString& PathPoint)
{
    UObject* Point = FindNamedLink(GetPawnWrapper()->GetPawn(), PathPoint);
    if (Point && Point->IsA(AAIPathPoint::StaticClass()))
    {
        if (m_Factory && m_States.m_Count > 0)
        {
            State* Flee = m_Factory->CreateFlee(m_Brain, GEngineSystems->m_PlayerPawn, 0.0f, (AActor*)Point);
            if (Flee)
            {
                if (Top()->GetType() == STATE_FLEE)
                    PopState();
                PushState(Flee);
            }
        }
    }
}

// FUNCTION: 0x10B9DDB0
void cStateStack::PatrolFrom(const cString& PathPoint)
{
    UObject* Point = FindNamedLink(GetPawnWrapper()->GetPawn(), PathPoint);
    if (Point && Point->IsA(AAIPathPoint::StaticClass()))
    {
        if (m_Factory && m_States.m_Count > 0)
        {
            State* NewState = m_Factory->CreatePatrol(m_Brain);
            State* Patrol = NewState;
            if (NewState)
            {
                m_Brain->ForgetPost();
                ((State_Patrol*)NewState)->SetStart(Point);
                if (m_States.m_Count == 1)
                {
                    PushState(NewState);
                    return;
                }
                if (m_States.m_Count == 2
                    && (m_States[1]->GetType() == STATE_PATROL || m_States[1]->GetType() == STATE_WANDER))
                {
                    ReplaceState(NewState, true);
                    return;
                }
                // The new patrol goes under whatever the AI is busy with.
                if (m_States[1]->GetType() == STATE_PATROL)
                {
                    State* Old = m_States[1];
                    m_States.RemoveAt(1);
                    m_States.InsertPointerAt(1, &Patrol);
                    delete Old;
                    if (m_States[2]->GetType() == STATE_PATROL_LOOK || m_States[2]->GetType() == STATE_WANDER)
                    {
                        if (m_States.m_Count == 3)
                            PopState();
                        else
                            m_States.RemoveAt(2);
                    }
                }
                else
                    m_States.InsertPointerAt(1, &Patrol);
                for (int i = 0; i < m_States.m_Count; i++)
                {
                    if (m_States[i]->GetType() == STATE_SIT || m_States[i]->GetType() == STATE_SLEEPING)
                        ((State_OnHardpoint*)m_States[i])->GetUp();
                }
            }
        }
    }
}

// FUNCTION: 0x10B9DF70
void cStateStack::StartConversation()
{
    if (m_Brain->m_Pawn->GetLOD()->IsAtLeastMinimal())
    {
        State* Current = Top();
        if (Current)
        {
            if (Current->GetType() == STATE_SCRIPTED_CONVERSATION)
            {
                State_ScriptedConversation* Conversation = (State_ScriptedConversation*)Current;
                if (Conversation->m_Ended)
                    Conversation->m_Ended = false;
                return;
            }
            if (Current->GetType() == STATE_CONVERSATION_IDLE)
                PopState();
        }
        State* Conversation = m_Factory->CreateScriptedConversation(GetBrain());
        if (Conversation)
            PushState(Conversation);
    }
}

// FUNCTION: 0x10B9E410
void cStateStack::BecomeFatigued()
{
    PushState(GetFactory()->CreateFatigued(GetBrain()));
}

// FUNCTION: 0x10B9E660
void cStateStack::GuardPlayer()
{
    APlayerPawn* Player = m_Brain->m_Pawn->GetPlayer();
    if (Player)
    {
        State* Guard = m_Factory->CreateGuard(m_Brain, Player);
        if (Guard)
            PushState(Guard);
    }
}

// FUNCTION: 0x10B9E690
void cStateStack::PlayBarkScript(int Script)
{
    m_Brain->m_Pawn->GetSpeech()->StopAll();
    State* Bark = GetFactory()->CreateBarkScript(GetBrain(), Script);
    if (Bark)
        PushState(Bark);
}
