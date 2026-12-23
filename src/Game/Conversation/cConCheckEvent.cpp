// cConCheckEvent: jumps to another event when a trigger script's conditions hold.
#include "Game/Conversation/cConCheckEvent.h"
#include "Game/Conversation/cConversationStream.h"
#include "Game/Core/Streams.h"
#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerSystem.h"

// FUNCTION: 0x10AA7B30
int cConCheckEvent::GetType()
{
    return CONEVENT_Check;
}

// FUNCTION: 0x10AA7B40
void cConCheckEvent::LoadData(void* Stream, int Version, int Flags)
{
    ReadString(Stream, &m_TargetLabel);
    int ScriptVersion = 1;
    if (Version >= 7)
        ReadInt(Stream, &ScriptVersion);
    m_Script = GTriggerSystem->CreateScript();
    m_Script->LoadData(ScriptVersion, Stream, GTriggerSystem);
}

// FUNCTION: 0x10AA7BA0
void cConCheckEvent::SaveData(void* Stream, int Version, int Flags)
{
    WriteString(Stream, m_TargetLabel);
    WriteInt(Stream, GTriggerSystem->GetVersion());
    m_Script->SaveData(GTriggerSystem->GetVersion(), Stream);
}

// FUNCTION: 0x10AA7BF0
int cConCheckEvent::Write(cConversationStream* Stream)
{
    Stream->WriteString(m_Label);
    Stream->WriteString(m_TargetLabel);
    Stream->WriteString(m_Script->GetName());
    m_Script->Write(Stream);
    return 1;
}

// FUNCTION: 0x10AA7C30
int cConCheckEvent::Check()
{
    if (m_Instance)
    {
        m_Instance->RunIfMet(CONDITION_Count, 0);
        return m_Instance->HasStarted();
    }
    return 0;
}

// FUNCTION: 0x10AA7CC0
cConCheckEvent::~cConCheckEvent()
{
    delete m_Script;
    delete m_Instance;
    m_Script = 0;
    m_Instance = 0;
}

// FUNCTION: 0x10AA7D70
cConCheckEvent::cConCheckEvent() : m_Script(0), m_Instance(0)
{
}

// FUNCTION: 0x10AA7D90 ??_GcConCheckEvent@@UAEPAXI@Z

// FUNCTION: 0x10AA7DB0
int cConCheckEvent::Read(cConversationStream* Stream)
{
    m_Label = Stream->ReadString();
    m_TargetLabel = Stream->ReadString();
    cString Name = Stream->ReadString();
    m_Script = GTriggerSystem->CreateScript();
    m_Script->SetName(Name);
    m_Script->Read(Stream, GTriggerSystem);
    return 1;
}
