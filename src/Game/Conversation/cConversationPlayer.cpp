// cConversationPlayer: plays one conversation, one event after the other.
#include "Game/Conversation/ConversationPlayers.h"
#include "Game/AI/AIEnums.h"
#include "Game/Audio/CadenceManager.h"
#include "Game/Camera/cConCameraController.h"
#include "Game/Camera/cT3Camera.h"
#include "Game/Conversation/cConTriggerEvent.h"
#include "Game/Conversation/cConversation.h"
#include "Game/Conversation/cConversationCast.h"
#include "Game/Conversation/cConversationManager.h"
#include "Game/Core/Class_10E79488.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10A84D10
cConversationPlayer::~cConversationPlayer()
{
    GMessageRouter->UnregisterAll(this);
    if (Unknown24)
    {
        delete Unknown24;
        Unknown24 = 0;
    }
    if (m_Camera)
    {
        delete m_Camera;
        m_Camera = 0;
    }
    if (m_Cast)
    {
        delete m_Cast;
        m_Cast = 0;
    }
}

// FUNCTION: 0x10A84D70
void cConversationPlayer::Reset()
{
    m_State = 0;
    m_Conversation = 0;
    Unknown0C = 0;
    m_Waiting = false;
    m_StartPending = false;
    m_EventIndex = 0;
    m_Speaker = 0;
    Unknown30 = -1;
    GMessageRouter->Unregister(this, MSG_ActorDeleted, ANY_SENDER, ANY_KEY);
}

// FUNCTION: 0x10A84DB0
bool cConversationPlayer::CanBeInterruptedBy(cConversation* Conversation)
{
    if (!m_Conversation)
        return true;
    if (m_Conversation == Conversation)
        return false;
    bool Result = false;
    if ((char)Conversation->FUN_10a80c40())
    {
        if ((m_Conversation->GetFlags() & 1) || (m_Conversation->GetFlags() & 4))
            Result = true;
    }
    else if (Conversation->GetFlags() & 1)
    {
        if (!(char)m_Conversation->FUN_10a80c40())
            Result = true;
    }
    else if (Conversation->GetFlags() & 0x10)
    {
        if (!(char)m_Conversation->FUN_10a80c40() && !(m_Conversation->GetFlags() & 1))
            Result = true;
    }
    return Result;
}

// FUNCTION: 0x10A84E60
void cConversationPlayer::TakeCamera()
{
    if (!m_Camera->HasCamera())
    {
        m_Camera->TakeCamera(GEngineSystems->m_Camera);
        m_Camera->ClearShotChanged();
    }
}

// FUNCTION: 0x10A84E90
void cConversationPlayer::Virtual10()
{
    Unknown30 = -1;
    if (m_Waiting)
        m_Waiting = false;
}

// FUNCTION: 0x10A84EB0
void cConversationPlayer::NextEvent()
{
    if (GetConversation())
    {
        m_EventIndex++;
        GetConversation()->GetEventCount();
        if (m_EventIndex >= GetConversation()->GetEventCount())
        {
            if (!GEngineSystems->UnknownBC->Virtual17(this))
                End();
        }
    }
}

// FUNCTION: 0x10A84F00
int cConversationPlayer::Virtual15(cConversation* Conversation)
{
    if (Conversation->GetFlags() & 0x400)
        return 4;
    if (Conversation->GetFlags() & 1)
        return 1;
    if (!(Conversation->GetFlags() & 4) && !(Conversation->GetFlags() & 0x200))
        return 3;
    return 2;
}

// FUNCTION: 0x10A84F60
void cConversationPlayer::SetState(int State)
{
    m_State = State;
    if (State == STATE_TakesCamera)
    {
        delete m_Cast;
        m_Cast = CreateCast(GetConversation(), 0);
        m_Camera->TakeCamera(GEngineSystems->m_Camera);
        Virtual20();
    }
    else
    {
        delete m_Cast;
        m_Cast = CreateCast(GetConversation(), 0);
    }
}

// FUNCTION: 0x10A84FD0
void cConversationPlayer::DuckVolumes()
{
    m_SavedVolumes[0] = GetCadenceManager()->GetVolume(0) * 0.01f;
    m_SavedVolumes[1] = GetCadenceManager()->GetVolume(1) * 0.01f;
    m_SavedVolumes[2] = GetCadenceManager()->GetVolume(2) * 0.01f;
    m_SavedVolumes[3] = GetCadenceManager()->GetVolume(3) * 0.01f;
    GetCadenceManager()->SetVolume(0, m_SavedVolumes[0] - m_VolumeDuck);
    GetCadenceManager()->SetVolume(1, m_SavedVolumes[1] - m_VolumeDuck);
    GetCadenceManager()->SetVolume(2, m_SavedVolumes[2] - m_VolumeDuck);
    GetCadenceManager()->SetVolume(3, m_SavedVolumes[3] - m_VolumeDuck);
}

// FUNCTION: 0x10A850C0
void cConversationPlayer::RestoreVolumes()
{
    GetCadenceManager()->SetVolume(0, m_SavedVolumes[0]);
    GetCadenceManager()->SetVolume(1, m_SavedVolumes[1]);
    GetCadenceManager()->SetVolume(2, m_SavedVolumes[2]);
    GetCadenceManager()->SetVolume(3, m_SavedVolumes[3]);
}

// FUNCTION: 0x10A85110
void cConversationPlayer::Save(FArchive& Ar)
{
    int State = m_State;
    Ar.Serialize(&State, sizeof(State));
    bool HasConversation = m_Conversation != 0;
    Ar.Serialize(&HasConversation, sizeof(HasConversation));
    if (m_Conversation)
    {
        int EventCount = m_Conversation->GetEventCount();
        Ar.Serialize(&EventCount, sizeof(EventCount));
        int Key = m_Conversation->GetKey();
        Ar.Serialize(&Key, sizeof(Key));
    }
    bool HasOther = Unknown0C != 0;
    Ar.Serialize(&HasOther, sizeof(HasOther));
    if (Unknown0C)
    {
        int EventCount = Unknown0C->GetEventCount();
        Ar.Serialize(&EventCount, sizeof(EventCount));
        int Key = Unknown0C->GetKey();
        Ar.Serialize(&Key, sizeof(Key));
    }
    Ar.Serialize(&m_EventIndex, sizeof(m_EventIndex));
    Ar.Serialize(&m_Waiting, sizeof(m_Waiting));
    Ar.Serialize(&m_StartPending, sizeof(m_StartPending));
    bool HasWaitingEvent = m_WaitingEvent != 0;
    Ar.Serialize(&HasWaitingEvent, sizeof(HasWaitingEvent));
    if (m_WaitingEvent)
    {
        int Index = m_Conversation->IndexOfConEvent(m_WaitingEvent);
        Ar.Serialize(&Index, sizeof(Index));
    }
    m_Camera->Serialize(Ar);
    Ar << Unknown28;
    Ar << (UObject*&)m_Speaker;
    Ar.Serialize(&Unknown30, sizeof(Unknown30));
    Ar.Serialize(&Unknown34, sizeof(Unknown34));
    Ar.Serialize(&Unknown38, sizeof(Unknown38));
    Ar.Serialize(&m_SavedVolumes[0], sizeof(float));
    Ar.Serialize(&m_SavedVolumes[1], sizeof(float));
    Ar.Serialize(&m_SavedVolumes[2], sizeof(float));
    Ar.Serialize(&m_SavedVolumes[3], sizeof(float));
    Ar.Serialize(&m_VolumeDuck, sizeof(m_VolumeDuck));
    Ar.Serialize(&Unknown55, sizeof(Unknown55));
}

// FUNCTION: 0x10A852E0
void cConversationPlayer::Load(FArchive& Ar)
{
    int State;
    Ar.Serialize(&State, sizeof(State));
    m_State = State;
    bool HasConversation = false;
    Ar.Serialize(&HasConversation, sizeof(HasConversation));
    if (HasConversation)
    {
        int EventCount;
        Ar.Serialize(&EventCount, sizeof(EventCount));
        int Key;
        Ar.Serialize(&Key, sizeof(Key));
        m_Conversation = GConversationManager->FindByKey(Key);
    }
    bool HasOther = Unknown0C != 0;
    Ar.Serialize(&HasOther, sizeof(HasOther));
    if (HasOther)
    {
        int EventCount;
        Ar.Serialize(&EventCount, sizeof(EventCount));
        int Key;
        Ar.Serialize(&Key, sizeof(Key));
        Unknown0C = GConversationManager->FindByKey(Key);
    }
    Ar.Serialize(&m_EventIndex, sizeof(m_EventIndex));
    Ar.Serialize(&m_Waiting, sizeof(m_Waiting));
    m_Waiting = false;
    Ar.Serialize(&m_StartPending, sizeof(m_StartPending));
    bool HasWaitingEvent = m_WaitingEvent != 0;
    Ar.Serialize(&HasWaitingEvent, sizeof(HasWaitingEvent));
    if (HasWaitingEvent)
    {
        int Index;
        Ar.Serialize(&Index, sizeof(Index));
        m_WaitingEvent = (cConTriggerEvent*)m_Conversation->GetConEvent(Index);
    }
    if (m_Conversation)
        m_Cast = CreateCast(GetConversation(), 0);
    m_Camera->Serialize(Ar);
    Ar << Unknown28;
    Ar << (UObject*&)m_Speaker;
    Ar.Serialize(&Unknown30, sizeof(Unknown30));
    Ar.Serialize(&Unknown34, sizeof(Unknown34));
    Ar.Serialize(&Unknown38, sizeof(Unknown38));
    Ar.Serialize(&m_SavedVolumes[0], sizeof(float));
    Ar.Serialize(&m_SavedVolumes[1], sizeof(float));
    Ar.Serialize(&m_SavedVolumes[2], sizeof(float));
    Ar.Serialize(&m_SavedVolumes[3], sizeof(float));
    Ar.Serialize(&m_VolumeDuck, sizeof(m_VolumeDuck));
    Ar.Serialize(&Unknown55, sizeof(Unknown55));
}

// FUNCTION: 0x10A854C0
void DestroyConversationPlayer()
{
    if (GConversationPlayer)
    {
        delete GConversationPlayer;
        GConversationPlayer = 0;
    }
}

// FUNCTION: 0x10A857A0
cConversationCast* cConversationPlayer::CreateCast(cConversation* Conversation, int Flags)
{
    GMessageRouter->Unregister(this, MSG_ActorDeleted, ANY_SENDER, ANY_KEY);
    EnterMemoryScope();
    cConversationCast* Cast = GAME_NEW cConversationCast;
    LeaveMemoryScope();
    if (m_State == STATE_TakesCamera)
        Cast->Resolve(Conversation, 0, 0, Flags);
    else
        Cast->Resolve(Conversation, 0, 0, Flags);
    cPtrArray<AActor>* Actors = Cast->GetActors();
    for (int i = 0; i < Actors->m_Count; i++)
    {
        if ((*Actors)[i])
            GMessageRouter->Register(this, MSG_ActorDeleted, (*Actors)[i], ANY_KEY);
    }
    return Cast;
}

// FUNCTION: 0x10A85890
void cConversationPlayer::Serialize(FArchive& Ar)
{
    if (Ar.IsLoading())
        Load(Ar);
    else if (Ar.IsSaving())
        Save(Ar);
}

// FUNCTION: 0x10A858C0
bool IsConversationPlaying(cConversation* Conversation)
{
    for (int i = 0; i < GConversationPlayers.m_Count; i++)
    {
        if (GConversationPlayers[i]->GetConversation() == Conversation)
            return true;
    }
    return false;
}

// FUNCTION: 0x10A85900
void EndConversation(cConversation* Conversation)
{
    for (int i = 0; i < GConversationPlayers.m_Count; i++)
    {
        if (GConversationPlayers[i]->GetConversation() == Conversation)
        {
            GConversationPlayers[i]->End();
            return;
        }
    }
}

// FUNCTION: 0x10A85DB0
void cConversationPlayer::Update(float DeltaTime)
{
    if (IsPlaying())
    {
        cPtrArray<AActor>* Actors = m_Cast->GetActors();
        for (int i = 0; i < Actors->m_Count; i++)
        {
            AActor* Actor = (*Actors)[i];
            if (Actor && Actor->bIsPawn &&
                (Virtuals(Actor)->GetHealthState() == HealthState_Dead ||
                 Virtuals(Actor)->GetHealthState() == HealthState_Disabled))
            {
                if (!GEngineSystems->UnknownBC->Virtual17(this))
                {
                    End();
                    break;
                }
            }
        }
    }
    if (GEngineSystems->UnknownBC->Virtual18(DeltaTime))
        return;
    m_Camera->Virtual4(DeltaTime);
    if (!m_Waiting)
    {
        if (GetConversation() && m_EventIndex < GetConversation()->GetEventCount())
            PlayEvent();
    }
    else if (m_WaitingEvent)
    {
        char Running = m_WaitingEvent->IsRunning();
        if (!Running)
        {
            m_Waiting = false;
            m_WaitingEvent->ResetInstance();
            m_WaitingEvent = 0;
            NextEvent();
        }
    }
    else if (m_StartPending)
    {
        m_Waiting = false;
        m_StartPending = false;
        if (GetConversation() && FUN_10a85c90(GetConversation()) == 2)
        {
            m_Waiting = true;
            m_StartPending = true;
        }
    }
}
