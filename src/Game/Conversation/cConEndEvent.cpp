// cConEndEvent: ends the conversation.
#include "Game/Conversation/cConEndEvent.h"
#include "Game/Conversation/cConversationStream.h"

// FUNCTION: 0x10AA8220
int cConEndEvent::Write(cConversationStream* Stream)
{
    Stream->WriteString(m_Label);
    return 1;
}

// FUNCTION: 0x10AA8240
int cConEndEvent::Read(cConversationStream* Stream)
{
    m_Label = Stream->ReadString();
    return 1;
}
