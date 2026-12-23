// Game/Class_10E822B0_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10B7B910.h"

class Class_10E822B0;

class Class_10E822B0
{
public:
    UNKNOWN_VIRTUALS(0, 77);
    virtual void Virtual77(int A);
    virtual void Virtual78(int A);
    virtual void Virtual79();
    virtual bool Virtual80();
    virtual bool Virtual81();
    UNKNOWN_VIRTUALS(82, 24);
    virtual void UpdateState(int A);
    UNKNOWN_VIRTUALS(107, 7);
    virtual void Virtual114();
    virtual void Virtual115();

    void FUN_10a53560(int A);

    char Unknown04[0x14C];
    Class_10B7B910 m_StateMachine;
};

// FUNCTION: 0x10B7AA50 ?UpdateState@Class_10E822B0@@UAEXH@Z
void Class_10E822B0::UpdateState(int A)
{
    int State = m_StateMachine.Field00;
    bool Hold = false;
    switch (State)
    {
    case 1:
        if (Virtual81() || Virtual80())
        {
            if (m_StateMachine.FUN_10b7b920(this))
            {
                m_StateMachine.Field00 = 2;
                Virtual115();
            }
        }
        else
        {
            Hold = true;
        }
        break;
    case 4:
        if (Virtual81() || Virtual80())
        {
            if (m_StateMachine.FUN_10b7b920(this))
            {
                m_StateMachine.Field00 = 0;
                Virtual114();
            }
        }
        else
        {
            Hold = true;
        }
        break;
    }
    if (Hold)
    {
        Virtual77(m_StateMachine.FUN_10b7b980(this, State));
        Virtual78(m_StateMachine.FUN_10b7bd10(this, State));
    }
    FUN_10a53560(A);
}
