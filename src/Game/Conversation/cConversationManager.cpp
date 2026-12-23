#include "Game/Conversation/ConversationPlayers.h"

#include "Game/Conversation/cConversationManager.h"
#include "Game/Conversation/cFlagElementGroup.h"
#include "Game/Conversation/cFlagElementLogic.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/cMemoryReader.h"
#include <stdio.h>

// FUNCTION: 0x10A12DD0
cConversation* cConversationManager::CreateConversation()
{
    EnterMemoryScope();
    cConversation* Conversation = GAME_NEW cConversation(this);
    LeaveMemoryScope();
    return Conversation;
}

// FUNCTION: 0x10A12E60
cConversation* cConversationManager::CreateConversationWithKey(int Key)
{
    cConversation* Conversation = CreateConversation();
    Conversation->SetKey(Key);
    return Conversation;
}

// FUNCTION: 0x10A12E80
cFlagElementGroup* cConversationManager::CreateFlagGroup(int Operator)
{
    EnterMemoryScope();
    cFlagElementGroup* Group = GAME_NEW cFlagElementGroup;
    LeaveMemoryScope();
    Group->SetOperator(Operator);
    return Group;
}

// FUNCTION: 0x10A12F10
void DestroyConversationManager(cConversationManager* Manager)
{
    delete Manager;
}

// FUNCTION: 0x10A12FD0
void cConversationManager::SaveFiles(const cString& Directory)
{
    for (int i = 0; i < m_Names.m_Count; i++)
        FUN_10a14e10(Directory, m_Names.m_Items[i]);
}

// FUNCTION: 0x10A13000
bool cConversationManager::HasDuplicateKey(int Key)
{
    int Matches = 0;
    for (int i = 0; i < m_Conversations.m_Count; i++)
    {
        if (m_Conversations[i]->GetKey() == Key)
            Matches++;
    }
    return Matches > 1;
}

// FUNCTION: 0x10A13040
int cConversationManager::FindFreeKey()
{
    for (int Key = 0; Key < m_Conversations.m_Count; Key++)
    {
        bool Used = false;
        for (int i = 0; i < m_Conversations.m_Count; i++)
        {
            if (Key == m_Conversations[i]->GetKey())
            {
                Used = true;
                break;
            }
        }
        if (!Used)
            return Key;
    }
    return -1;
}

// FUNCTION: 0x10A13090
int cConversationManager::AttachOwner(AActor* Actor)
{
    for (int i = 0; i < m_Conversations.m_Count; i++)
        m_Conversations[i]->AttachOwner(Actor);
    return 1;
}

// FUNCTION: 0x10A130D0
int cConversationManager::DetachActor(AActor* Actor)
{
    for (int i = 0; i < m_Conversations.m_Count; i++)
    {
        m_Conversations[i]->DetachActor(Actor);
        m_Conversations[i]->DetachOwner(Actor);
    }
    return 1;
}

// FUNCTION: 0x10A13110
cKeyedStrings* cConversationManager::FindStringsByKey(int Key)
{
    for (int i = 0; i < m_KeyedStrings.m_Count; i++)
    {
        if (m_KeyedStrings.m_Items[i].m_Key == Key)
            return &m_KeyedStrings.m_Items[i];
    }
    return 0;
}

// FUNCTION: 0x10A13150
cConversation* cConversationManager::FindByKey(int Key)
{
    for (int i = 0; i < m_Conversations.m_Count; i++)
    {
        if (m_Conversations[i]->GetKey() == Key)
            return m_Conversations[i];
    }
    return 0;
}

// FUNCTION: 0x10A13480
void cConversationManager::SerializeObjects(FArchive& Ar)
{
    for (int i = 0; i < m_Conversations.m_Count; i++)
        m_Conversations[i]->SerializeObjects(Ar);
}

// FUNCTION: 0x10A13600
cFlagElementLogic* cConversationManager::CreateFlagElement(const cString& Name, int Value)
{
    EnterMemoryScope();
    cFlagElementLogic* Element = GAME_NEW cFlagElementLogic;
    LeaveMemoryScope();
    Element->SetFlagName(Name);
    Element->SetExpectedValue(Value);
    return Element;
}

// FUNCTION: 0x10A13660
int cConversationManager::LoadText(const cString& Path)
{
    FILE* File = fopen(*Path, "rt");
    if (!File)
        return 0;
    int Version;
    fscanf(File, "%d\n", &Version);
    for (int i = 0; i < m_Conversations.m_Count; i++)
    {
        if (!m_Conversations[i]->ReadLines(File, Version))
        {
            fclose(File);
            return 0;
        }
    }
    fclose(File);
    return 1;
}

// FUNCTION: 0x10A13700
int cConversationManager::SaveText(const cString& Path)
{
    FILE* File = fopen(*Path, "wt");
    if (!File)
        return 0;
    fprintf(File, "%d\n", 1);
    for (int i = 0; i < m_Conversations.m_Count; i++)
    {
        if (!m_Conversations[i]->WriteLines(File, 1))
        {
            fclose(File);
            return 0;
        }
    }
    fclose(File);
    return 1;
}

// FUNCTION: 0x10A13990
void cConversationManager::QueueByName(const cString& Name)
{
    for (int i = 0; i < m_Conversations.m_Count; i++)
    {
        if (m_Conversations[i]->GetFlags() & 1)
        {
            cConversation* Conversation = m_Conversations[i];
            const char* Wanted = "";
            if (Name.m_Text)
                Wanted = Name.m_Text;
            if (appStricmp(*Conversation->GetName(), Wanted) == 0)
                QueueConversation(m_Conversations[i]);
        }
    }
}

// FUNCTION: 0x10A13BC0
void cConversationManager::ResolvePending()
{
    int Count = m_PendingConversations.m_Count;
    for (int i = 0; i < Count; i++)
    {
        cConversation** Target = m_PendingConversations[i].m_Target;
        *Target = FindByKey(m_PendingConversations[i].m_Key);
    }
    m_PendingConversations.SetCount(0);
}

// FUNCTION: 0x10A14270
int cConversationManager::AttachOwnerTo(AActor* Actor, const cString& Name)
{
    for (int i = 0; i < m_Conversations.m_Count; i++)
    {
        const cString& Current = m_Conversations[i]->GetName();
        const char* Text = "";
        if (Current.m_Text)
            Text = Current.m_Text;
        if (strcmp(*Name, Text) == 0)
            m_Conversations[i]->AttachOwner(Actor);
    }
    return 1;
}

// FUNCTION: 0x10A14300
int cConversationManager::DetachActorFrom(AActor* Actor, const cString& Name)
{
    for (int i = 0; i < m_Conversations.m_Count; i++)
    {
        const cString& Current = m_Conversations[i]->GetName();
        const char* Text = "";
        if (Current.m_Text)
            Text = Current.m_Text;
        if (strcmp(*Name, Text) == 0)
        {
            m_Conversations[i]->DetachActor(Actor);
            m_Conversations[i]->DetachOwner(Actor);
        }
    }
    return 1;
}

// FUNCTION: 0x10A143A0
cConversation* cConversationManager::FindByName(const cString& Name)
{
    for (int i = 0; i < m_Conversations.m_Count; i++)
    {
        const cString& Current = m_Conversations[i]->GetName();
        const char* Wanted = *Name;
        if (_stricmp(*Current, Wanted) == 0)
            return m_Conversations[i];
    }
    return 0;
}

// FUNCTION: 0x10A14400
void cConversationManager::FinishLoad()
{
    if (m_LoadPending)
    {
        if (m_PendingData && m_PendingSize)
        {
            cMemoryReader Reader(m_PendingData, m_PendingSize);
            Reader.Unknown10 = m_PendingVersion;
            SerializeConversationQueue(&Reader);
            SerializeConversationPlayers(&Reader);
            delete m_PendingData;
        }
        m_PendingData = 0;
        m_PendingSize = 0;
        m_PendingVersion = 0;
        ResolvePending();
    }
}

// FUNCTION: 0x10A14540
void cConversationManager::Clear()
{
    for (int i = 0; i < m_Conversations.m_Count; i++)
    {
        delete m_Conversations[i];
        m_Conversations[i] = 0;
    }
    m_Conversations.SetCountZeroed(0);
    m_Names.SetCount(0);
    m_Names.SetCount(0);
}

// FUNCTION: 0x10A14D90
void cConversationManager::FUN_10a14d90(int Param, cStringArray* Names)
{
    Names->SetCount(0);
    for (int i = 0; i < m_Conversations.m_Count; i++)
    {
        if (m_Conversations[i]->FUN_10a80c80(Param))
            Names->Append(m_Conversations[i]->GetName());
    }
}

// m_KeyedStrings
// FUNCTION: 0x10A15060 ?SetCount@?$cObjectArray@UcKeyedStrings@@@@QAEXH@Z

// FUNCTION: 0x10A151A0 ??1?$cObjectArray@UcKeyedStrings@@@@QAE@XZ
template class cObjectArray<cKeyedStrings>;

// FUNCTION: 0x10A15750
cConversationManager* CreateConversationManager()
{
    EnterMemoryScope();
    cConversationManager* Manager = GAME_NEW cConversationManager;
    LeaveMemoryScope();
    return Manager;
}
