// Game/Unsorted_10BD1C00.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BB89D0.h"

double GetTimeSeconds();

class Class_10E939E0
{
public:
    UNKNOWN_VIRTUALS(0, 77);
    virtual void FUN_10bd1c50();

    Class_10BB89D0* Unknown04;
};

// FUNCTION: 0x10BD1C50 ?FUN_10bd1c50@Class_10E939E0@@UAEXXZ
void Class_10E939E0::FUN_10bd1c50()
{
    float Deadline = Unknown04->Unknown33C;
    if (GetTimeSeconds() > Deadline)
        Unknown04->FUN_10bbc0f0(0x807fb);
}
