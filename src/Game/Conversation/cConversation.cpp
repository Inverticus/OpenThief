#include "Game/Conversation/cConversation.h"

#include <string.h>

#include "Engine/EngineClasses.h"
#include "Game/Conversation/cConAddGoalEvent.h"
#include "Game/Conversation/ConversationText.h"
#include "Game/Conversation/cConSpeechEvent.h"
#include "Game/Conversation/cConversationManager.h"
#include "Game/Conversation/cFlagElementGroup.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/FNameExtra.h"
#include "Game/Core/TimeManager.h"

// FUNCTION: 0x10919B80
void cConversation::SetKey(int Key)
{
    m_Key = Key;
}

// FUNCTION: 0x10A80BC0
int cConversation::CanStart(int SkipOwnerCheck)
{
    if (TimeManager::Instance()->IsPaused())
        return 0;
    int Result = MayPlayAgain();
    if (Result)
    {
        Result = m_Condition->Evaluate();
        if (Result && !SkipOwnerCheck)
            Result = Virtual11();
    }
    return Result;
}

// FUNCTION: 0x10A80C10
int cConversation::MayPlayAgain()
{
    if ((GetFlags() & FLAG_PlaysOnce) && HasPlayed())
        return 0;
    return 1;
}

// FUNCTION: 0x10A80C40
int cConversation::FUN_10a80c40()
{
    if (!(GetFlags() & 4) && !(GetFlags() & 1))
        return 1;
    return 0;
}

// FUNCTION: 0x10A80C90
void cConversation::StoreGameTime()
{
    m_PlayedTime = (float)TimeManager::Instance()->GetGameTime();
}

// FUNCTION: 0x10A80D30
bool cConversation::WriteLines(FILE* File, int Version)
{
    fprintf(File, "%s=%s\n", "Subject", m_Subject.m_Text);
    for (int i = 0; i < m_Events.m_Count; i++)
    {
        if (!m_Events[i]->WriteLines(File, Version))
            return false;
    }
    return true;
}

// FUNCTION: 0x10A80D90
bool cConversation::DetachOwner(AActor* Actor)
{
    if (Actor && Actor == m_Owner)
    {
        while (m_Actors.m_Count != 0)
            DetachActor(m_Actors[0]);
        m_Owner = 0;
        return true;
    }
    return false;
}

// FUNCTION: 0x10A80DE0
void cConversation::RenameClass(const cString& Old, const cString& New)
{
    for (int i = 0; i < m_Events.m_Count; i++)
    {
        if (m_Events[i]->GetType() == CONEVENT_Speech)
            ((cConSpeechEvent*)m_Events[i])->RenameClass(Old, New);
    }
}

// FUNCTION: 0x10A80E30
int cConversation::IndexOfConEvent(cConEvent* Event)
{
    for (int i = 0; i < m_Events.m_Count; i++)
    {
        if (m_Events[i] == Event)
            return i;
    }
    return -1;
}

// FUNCTION: 0x10A80E60
void cConversation::SerializeObjects(FArchive& Ar)
{
    for (int i = 0; i < m_Events.m_Count; i++)
        m_Events[i]->SerializeObjects(Ar);
}

// FUNCTION: 0x10A81A10
cConEvent* cConversation::FindGoalEvent(FName Goal)
{
    for (int i = 0; i < m_Events.m_Count; i++)
    {
        if (m_Events[i]->GetType() == CONEVENT_AddGoal)
        {
            cConAddGoalEvent* Event = (cConAddGoalEvent*)m_Events[i];
            if (Event)
            {
                bool Equal = appStricmp(*Extra(Goal).GetText(), *Event->GetName()) == 0;
                if (Equal)
                    return Event;
            }
        }
    }
    return 0;
}

// FUNCTION: 0x10A81FC0
int cConversation::FUN_10a81fc0()
{
    return ((unsigned int)GetFlags() >> 10) & 1;
}

// FUNCTION: 0x10A823C0
void cConversation::AddConEvent(cConEvent* Event)
{
    cPtrArray<cConEvent>& Events = m_Events;
    int Index = Events.m_Count;
    Events.SetCountZeroed(Index + 1);
    Events[Index] = Event;
}

// FUNCTION: 0x10A823F0
void cConversation::InsertConEvent(cConEvent* Before, cConEvent* Event)
{
    if (!Before)
    {
        AddConEvent(Event);
        return;
    }
    for (int i = 0; i < m_Events.m_Count; i++)
    {
        if (Before == m_Events[i])
        {
            m_Events.InsertAt(i, (int*)&Event);
            return;
        }
    }
}

// FUNCTION: 0x10A824D0
bool cConversation::MatchesName(const cString& Name)
{
    if (m_Flags & FLAG_AnyName)
        return true;
    for (int i = 0; i < m_Names.m_Count; i++)
    {
        if (IsSameText(m_Names.m_Items[i], Name))
            return true;
    }
    for (int j = 0; j < m_NameListKeys.m_Count; j++)
    {
        cKeyedStrings* List = m_Manager->FindStringsByKey(m_NameListKeys.m_Items[j]);
        for (int k = 0; k < List->m_Strings.m_Count; k++)
        {
            const char* Want = *Name;
            const char* Have = *List->m_Strings.m_Items[k];
            if (strcmp(Have, Want) == 0)
                return true;
        }
    }
    return false;
}

// FUNCTION: 0x10A82680
bool cConversation::AttachOwner(AActor* Actor)
{
    if (!m_Owner)
    {
        bool Same = IsSameText(Extra(Actor->Class)->GetNameText(), GetOwnerName());
        if (Same)
        {
            m_Owner = Actor;
            return true;
        }
    }
    return false;
}

// FUNCTION: 0x10A82840
void cConversation::DeleteChild(cFlagElementGroup* Parent, cFlagElement* Child)
{
    if (!Parent)
        Parent = m_Condition;
    cPtrArray<cFlagElement>& Elements = Parent->m_Elements;
    for (int i = 0; i < Elements.m_Count; i++)
    {
        cFlagElement* Element = Parent->m_Elements[i];
        if (Element == Child)
        {
            delete Parent->m_Elements[i];
            Elements.EraseZeroed(i);
            return;
        }
        if (Element->GetType() == kFET_Logic)
            DeleteChild((cFlagElementGroup*)Parent->m_Elements[i], Child);
    }
}

// FUNCTION: 0x10A83AC0
void cConversation::GetSpeakersAndListeners(cStringArray& Names)
{
    Names.SetCount(0);
    for (int i = 0; i < m_Events.m_Count; i++)
    {
        if (m_Events[i]->GetType() == CONEVENT_Speech)
        {
            cConSpeechEvent* Event = (cConSpeechEvent*)m_Events[i];
            if (Names.FindIndex(Event->m_Speaker) == -1)
                Names.Append(Event->m_Speaker);
            if (Names.FindIndex(Event->m_Listener) == -1)
                Names.Append(Event->m_Listener);
        }
    }
}

// FUNCTION: 0x10A83B70
void cConversation::GetSpeakers(cStringArray& Names)
{
    Names.SetCount(0);
    for (int i = 0; i < m_Events.m_Count; i++)
    {
        if (m_Events[i]->GetType() == CONEVENT_Speech)
        {
            cConSpeechEvent* Event = (cConSpeechEvent*)m_Events[i];
            if (Names.FindIndex(Event->m_Speaker) == -1)
                Names.Append(Event->m_Speaker);
        }
    }
}

// FUNCTION: 0x10A83DA0
bool cConversation::ReadLines(FILE* File, int Version)
{
    cString Line = ReadTextLine(File, Version);
    cString Value = Line.TakeUntil('=');
    if (appStricmp(*Value, "Subject") != 0)
        return false;
    m_Subject = Line;
    for (int i = 0; i < m_Events.m_Count; i++)
    {
        if (!m_Events[i]->ReadLines(File, Version))
            return false;
    }
    return true;
}
