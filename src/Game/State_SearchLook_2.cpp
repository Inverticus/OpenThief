// Game/State_SearchLook_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BB8960.h"
#include "Game/Class_10bb8960_Result.h"
#include "Game/Class_10BE3FF0.h"

class Class_10BB89D0 : public Class_10BB8960
{
public:
    Class_10BE3FF0* FUN_10bb89d0();
};

double GetTimeSeconds();

class State_SearchLook
{
public:
    UNKNOWN_VIRTUALS(0, 20);
    virtual void NotifyActivated(int A);

    void FUN_10bd5860();

    Class_10BB89D0* Unknown04;
    char Unknown08[0x3C];
    float m_EndTime;
};

// FUNCTION: 0x10BD7DE0 ?NotifyActivated@State_SearchLook@@UAEXH@Z
void State_SearchLook::NotifyActivated(int A)
{
    Class_10bb8960_Result* Result = Unknown04->FUN_10bb8960();
    Result->FUN_10bd46e0();
    if (Unknown04->FUN_10bb89d0())
        Unknown04->FUN_10bb89d0()->FUN_10be7ae0();
    double Value = Result->Virtual88();
    m_EndTime = (float)(GetTimeSeconds() + Value);
    FUN_10bd5860();
}
