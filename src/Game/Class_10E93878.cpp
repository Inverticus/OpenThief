// Game/Class_10E93878.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BE3FF0.h"
#include "Game/Class_10BB89D0.h"

double GetTimeSeconds();

class Class_10E93878
{
public:
    UNKNOWN_VIRTUALS(0, 77);
    virtual void CheckDeadline();

    Class_10BB89D0* Unknown04;
};

// FUNCTION: 0x10BD1A60 ?CheckDeadline@Class_10E93878@@UAEXXZ
void Class_10E93878::CheckDeadline()
{
    float Deadline = Unknown04->Unknown33C;
    if (GetTimeSeconds() > Deadline)
        Unknown04->FUN_10bbc0f0(0x807fa);
}
