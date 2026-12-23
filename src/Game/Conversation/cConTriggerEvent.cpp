// cConTriggerEvent: runs a trigger script from inside a conversation.
#include "Game/Conversation/cConTriggerEvent.h"
#include "Game/Conversation/cConversationStream.h"
#include "Game/Core/Memory.h"
#include "Game/Core/Streams.h"
#include "Game/Triggers/Class_10E4EAC8.h"
#include "Game/Triggers/Class_10F46D9C.h"

// FUNCTION: 0x10AA7740
int cConTriggerEvent::GetType()
{
    return CONEVENT_Trigger;
}

// FUNCTION: 0x10AA7750
void cConTriggerEvent::SaveData(void* Stream, int Version, int Flags)
{
    WriteInt(Stream, m_Wait);
    WriteInt(Stream, m_ReleaseCamera);
    WriteInt(Stream, DAT_10f46d9c->GetVersion());
    WriteString(Stream, Unknown10);
    m_Script->SaveData(DAT_10f46d9c->GetVersion(), Stream);
}

// FUNCTION: 0x10AA77C0
int cConTriggerEvent::Write(cConversationStream* Stream)
{
    Stream->WriteString(m_Label);
    Stream->WriteString(m_Script->GetName());
    Stream->WriteInt(m_Wait);
    Stream->WriteInt(m_ReleaseCamera);
    m_Script->Write(Stream);
    return 1;
}

// FUNCTION: 0x10AA7810
void cConTriggerEvent::RemoveInstance(Class_10F46D9C* Manager, AActor* Actor)
{
    if (m_Script && m_Instance && m_Instance->GetActor() == Actor)
    {
        delete m_Instance;
        m_Instance = 0;
    }
}

// FUNCTION: 0x10AA7850
int cConTriggerEvent::IsRunning()
{
    return (m_Instance->Virtual7() & 2) && !(m_Instance->Virtual7() & 1);
}

// FUNCTION: 0x10AA7880
void cConTriggerEvent::Run()
{
    if (m_Instance)
        m_Instance->Run(DAT_10f46d9c);
}

// FUNCTION: 0x10AA78A0
void cConTriggerEvent::ResetInstance()
{
    if (m_Instance)
        m_Instance->Virtual1();
}

// FUNCTION: 0x10AA78B0
cConTriggerEvent::~cConTriggerEvent()
{
    delete m_Script;
    delete m_Instance;
    m_Script = 0;
    m_Instance = 0;
}

// FUNCTION: 0x10AA7960
void cConTriggerEvent::LoadData(void* Stream, int Version, int Flags)
{
    ReadInt(Stream, &m_Wait);
    if (Version >= 14)
        ReadInt(Stream, &m_ReleaseCamera);
    int ScriptVersion = 1;
    if (Version >= 7)
        ReadInt(Stream, &ScriptVersion);
    if (Version >= 26)
        ReadString(Stream, &Unknown10);
    else
        Unknown10 = "";
    m_Script = DAT_10f46d9c->CreateScript();
    m_Script->LoadData(ScriptVersion, Stream, DAT_10f46d9c);
}

// FUNCTION: 0x10AA79F0
cConTriggerEvent::cConTriggerEvent() : m_Script(0), m_Instance(0), m_Wait(0), m_ReleaseCamera(0)
{
}

// FUNCTION: 0x10AA7A20 ??_GcConTriggerEvent@@UAEPAXI@Z

// FUNCTION: 0x10AA7A40
int cConTriggerEvent::Read(cConversationStream* Stream)
{
    m_Label = Stream->ReadString();
    cString Name = Stream->ReadString();
    m_Script = DAT_10f46d9c->CreateScript();
    m_Script->SetName(Name);
    m_Wait = Stream->ReadInt();
    m_ReleaseCamera = Stream->ReadInt();
    m_Script->Read(Stream, DAT_10f46d9c);
    return 1;
}

// FUNCTION: 0x10AA7C60
void cConTriggerEvent::Instantiate(Class_10F46D9C* Manager, AActor* Actor)
{
    if (m_Script && !m_Instance)
        m_Instance = m_Script->Instantiate(Manager, GAME_NEW Class_10E4EAC8(Actor));
}
