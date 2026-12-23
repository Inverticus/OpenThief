// Game/Unsorted_10A80C90.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10A80C90.h"
#include "Game/Class_10A810F0.h"
#include "Game/TimeManager.h"
#include "Game/cString.h"

class cConversation
{
public:
    UNKNOWN_VIRTUALS(0, 23);
    virtual int IndexOfConEvent(int Value);

    int m_ConEvents;
    int Unknown08;
    int* Unknown0C;
};

class cConEvent : public Class_10A810F0
{
public:
    cConEvent();

    virtual ~cConEvent();
};

// FUNCTION: 0x10A80C90 ?StoreGameTime@Class_10A80C90@@QAEXXZ
void Class_10A80C90::StoreGameTime()
{
    m_GameTime = (float)TimeManager::Instance()->GetGameTime();
}

// FUNCTION: 0x10A80E30 ?IndexOfConEvent@cConversation@@UAEHH@Z
int cConversation::IndexOfConEvent(int Value)
{
    for (int i = 0; i < m_ConEvents; i++)
    {
        if (Unknown0C[i] == Value)
            return i;
    }
    return -1;
}

// FUNCTION: 0x10A810D0 ??_GcConEvent@@UAEPAXI@Z
// Compiler-generated: emitted with the class's vtable by 0x10A810F0's definition in this unit.

// FUNCTION: 0x10A810F0 ??0cConEvent@@QAE@XZ
cConEvent::cConEvent()
{
}
