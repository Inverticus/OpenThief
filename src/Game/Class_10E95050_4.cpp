// Game/Class_10E95050_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10E8BE68.h"
#include "Game/cRandomInterval.h"

class Class_10DBD510;

double GetTimeSeconds();

extern float DAT_10eafbdc;

class Class_10E95050
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void FUN_10bdf180();
    UNKNOWN_VIRTUALS(3, 66);
    virtual bool Virtual69();
    virtual void Virtual70();

    bool FUN_10bcb600();

    cRandomInterval* Unknown04;
    char Unknown08[0x3C];
    float Unknown44;
};

// FUNCTION: 0x10BDF180 ?FUN_10bdf180@Class_10E95050@@UAEXXZ
void Class_10E95050::FUN_10bdf180()
{
    if (Virtual69())
        return;
    Unknown04->FUN_10bb7ff0();
    if (Unknown04->FUN_10bb8070())
    {
        if (FUN_10bcb600())
            Unknown04->RollInterval();
    }
    Virtual70();
    if (Unknown44 > DAT_10eafbdc && GetTimeSeconds() - Unknown44 > 10.0)
    {
        Unknown04->FUN_10bb85b0(0);
        Unknown44 = 0.0f;
        ((Class_10E8BE68*)this)->FUN_10bc4af0();
    }
}
