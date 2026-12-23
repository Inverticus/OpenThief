#include "Game/Conversation/cConEvent.h"

#include "Game/Conversation/Class_10E6C1C8.h"
#include "Game/Conversation/cConCommentEvent.h"
#include "Game/Conversation/cConEndEvent.h"
#include "Game/Conversation/cConRandomEvent.h"
#include "Game/Conversation/cConSetFlagEvent.h"

// FUNCTION: 0x10A810D0 ??_GcConEvent@@UAEPAXI@Z

// FUNCTION: 0x10A810F0
cConEvent::cConEvent()
{
}

// FUNCTION: 0x10A81170
cConSetFlagEvent::cConSetFlagEvent()
{
}

// FUNCTION: 0x10A81190
cConCommentEvent::cConCommentEvent()
{
}

// FUNCTION: 0x10A811B0
cConEndEvent::cConEndEvent()
{
}

// FUNCTION: 0x10A81C10
Class_10E6C1C8::Class_10E6C1C8()
{
}

// FUNCTION: 0x10A81C40 ??_GClass_10E6C1C8@@UAEPAXI@Z

// FUNCTION: 0x10A821A0 ??1cConEvent@@UAE@XZ

// FUNCTION: 0x10A82E20
cConRandomEvent::cConRandomEvent() : m_Flags(0), m_LastLabel(-1)
{
}

// FUNCTION: 0x10A82E50 ??_GcConRandomEvent@@UAEPAXI@Z

// FUNCTION: 0x10B36120
cString Class_10A810F0::GetLabel() const
{
    return m_Label;
}
