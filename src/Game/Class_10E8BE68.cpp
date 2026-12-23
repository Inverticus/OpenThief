// Game/Class_10E8BE68.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BA9EC0.h"
#include "Game/Class_10C00C70.h"

double GetTimeSeconds();

class Class_10BB8300
{
public:
    char Unknown00[8];
    Class_10BA9EC0* m_Owner;
};

class Class_10E8BE68
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual bool CanExit();
    UNKNOWN_VIRTUALS(6, 59);
    virtual float Virtual65();

    Class_10BB8300* Unknown04;
    char Unknown08[4];
    float Unknown0C;
};

// FUNCTION: 0x10BC3FC0 ?CanExit@Class_10E8BE68@@UAE_NXZ
bool Class_10E8BE68::CanExit()
{
    double Limit = Virtual65() + Unknown0C;
    if (GetTimeSeconds() < Limit)
        return false;
    if (static_cast<Class_10C00C70*>(Unknown04->m_Owner->FUN_10ba9ec0())->FUN_10c00c70() == 1)
        return false;
    return true;
}
