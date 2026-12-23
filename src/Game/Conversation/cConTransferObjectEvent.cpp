// cConTransferObjectEvent: hands objects from one actor to another inside a conversation.
#include "Game/Conversation/cConTransferObjectEvent.h"
#include "Game/Conversation/cConversationStream.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10AA9D80
int cConTransferObjectEvent::GetType()
{
    return CONEVENT_TransferObject;
}

// FUNCTION: 0x10AA9D90
UClass* cConTransferObjectEvent::GetObjectClass() const
{
    return m_Class;
}

// FUNCTION: 0x10AA9DA0
const cString& cConTransferObjectEvent::GetReceiverPath() const
{
    return m_ReceiverPath;
}

// FUNCTION: 0x10AA9DB0
int cConTransferObjectEvent::GetFlagValue() const
{
    return m_FlagValue;
}

// FUNCTION: 0x10AA9DC0
int cConTransferObjectEvent::GetCount() const
{
    return m_Count;
}

// FUNCTION: 0x10AA9DD0
void cConTransferObjectEvent::SerializeObjects(FArchive& Ar)
{
    UObject*& Object = (UObject*&)m_Class;
    if (Object)
        Ar << Object;
}

// FUNCTION: 0x10AA9DF0
cConTransferObjectEvent::cConTransferObjectEvent()
    : Unknown08(GEmptyText), Unknown0C(GEmptyText), m_ReceiverPath(GEmptyText), m_Receiver(GEmptyText), m_ObjectPath(GEmptyText), m_Object(GEmptyText),
      m_FlagName(GEmptyText), m_FlagValue(-1), m_Class(0), m_Count(1)
{
}

// FUNCTION: 0x10AAA050
int cConTransferObjectEvent::Write(cConversationStream* Stream)
{
    Stream->WriteString(GetLabel());
    Stream->WriteString(Unknown08);
    Stream->WriteString(m_ReceiverPath);
    Stream->WriteString(m_ObjectPath);
    Stream->WriteString(Unknown0C);
    Stream->WriteString(m_Receiver);
    Stream->WriteString(m_Object);
    Stream->WriteString(m_FlagName);
    Stream->WriteInt(m_FlagValue);
    Stream->WriteInt(m_Count);
    return 1;
}

// FUNCTION: 0x10AAA130
cString cConTransferObjectEvent::GetFlagName() const
{
    return m_FlagName;
}

// FUNCTION: 0x10AAA150
int cConTransferObjectEvent::Read(cConversationStream* Stream)
{
    m_Label = Stream->ReadString();
    Unknown08 = Stream->ReadString();
    m_ReceiverPath = Stream->ReadString();
    m_ObjectPath = Stream->ReadString();
    Unknown0C = Stream->ReadString();
    m_Receiver = Stream->ReadString();
    m_Object = Stream->ReadString();
    m_FlagName = Stream->ReadString();
    m_FlagValue = Stream->ReadInt();
    m_Count = Stream->ReadInt();
    return 1;
}
