// Game/Class_10E83E20_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

extern float DAT_10eafbdc;

class Class_10E83E20
{
public:
    UNKNOWN_VIRTUALS(0, 71);
    virtual int Virtual71();
    UNKNOWN_VIRTUALS(72, 34);
    virtual void ProcessState(float A);

    void FUN_10b613c0();
    void FUN_10a58950(int A);

    char Unknown04[0x1CC];
    float m_Countdown;
};

// FUNCTION: 0x10B61680 ?ProcessState@Class_10E83E20@@UAEXM@Z
void Class_10E83E20::ProcessState(float A)
{
    if (Virtual71() == 1 && m_Countdown >= DAT_10eafbdc)
    {
        m_Countdown -= A;
        if (m_Countdown < DAT_10eafbdc)
            FUN_10b613c0();
    }
    FUN_10a58950(*(int*)&A);
}
