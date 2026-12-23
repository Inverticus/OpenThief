// Game/Unsorted_10A62710.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_1091AA50.h"
#include "Game/Class_10E6A9CC.h"

class Class_10E6A9F8
{
public:
    virtual void Virtual0();
    virtual bool SetTimerAction(unsigned int A, bool B, bool C);
    UNKNOWN_VIRTUALS(2, 133);
    virtual bool Virtual135(unsigned int A);

    char Unknown04[0x1DC];
    unsigned int m_TimerAction;
    int m_Timer;
};

// FUNCTION: 0x10A62A20 ?SetTimerAction@Class_10E6A9F8@@UAE_NI_N0@Z
bool Class_10E6A9F8::SetTimerAction(unsigned int A, bool B, bool C)
{
    if (C)
    {
        m_TimerAction = A;
        m_Timer = 0;
        if (B)
            return Virtual135(A);
    }
    m_TimerAction = 0x40;
    return false;
}

// FUNCTION: 0x10A62AA0 ??1Class_10E6A9CC@@QAE@XZ
Class_10E6A9CC::~Class_10E6A9CC()
{
    Class_1091AA50* Object = Unknown0C;
    if (Object)
    {
        Object->FUN_1091aa50();
        ::operator delete(Object);
    }
}
