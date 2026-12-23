// Game/State_Sit_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class State_Sit
{
public:
    UNKNOWN_VIRTUALS(0, 10);
    virtual void FUN_10bdf7a0(int p1, int p2, int p3);

    char Unknown04[0x4C];
    int Unknown50;
    int Unknown54;
};

// FUNCTION: 0x10BDF7A0 ?FUN_10bdf7a0@State_Sit@@UAEXHHH@Z
void State_Sit::FUN_10bdf7a0(int p1, int p2, int p3)
{
    Unknown50 = p1;
    Unknown54 = p2;
}
