// Game/cTimer.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cTimer.h"
#include "Core/Core.h"
#include "Game/Class_10A174E0.h"
#include "Game/Class_10ACA550.h"
#include "Game/Class_10ACA600.h"

class Class_10F46DA0
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5(int A, int B, int C, int D);
};

extern float DAT_10eafbdc;

extern Class_10F46DA0* DAT_10f46da0;

// FUNCTION: 0x10ACA5B0 ?Tick@cTimer@@QAEXM@Z
void cTimer::Tick(float A)
{
    if (Remaining > DAT_10eafbdc)
    {
        Remaining -= A;
        if (Remaining <= DAT_10eafbdc)
        {
            Remaining = 0.0f;
            DAT_10f46da0->Virtual5(0xb, Unknown04, -1, 0);
        }
    }
}

// FUNCTION: 0x10ACA620 ?Fire@cTimer@@QAEXXZ
void cTimer::Fire()
{
    if (Remaining > DAT_10eafbdc)
    {
        Remaining = 0.0f;
        DAT_10f46da0->Virtual5(0xb, Unknown04, -1, 0);
    }
}
