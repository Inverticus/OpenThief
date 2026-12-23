// Game/Class_10E93878_7.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BB85E0.h"
#include "Game/Class_10BB8640.h"

class Class_10BB89D0;

class Class_10E93878
{
public:
    UNKNOWN_VIRTUALS(0, 50);
    virtual int FUN_10bd1b40();

    Class_10BB89D0* Unknown04;
    char Unknown08[0x48];
    unsigned char Unknown50;
    char Unknown51[0x55];
    unsigned char UnknownA6;
};

// FUNCTION: 0x10BD1B40 ?FUN_10bd1b40@Class_10E93878@@UAEHXZ
int Class_10E93878::FUN_10bd1b40()
{
    if (!Unknown50)
        return 0x1a;
    if (UnknownA6)
    {
        Unknown50 = 1;
        UnknownA6 = 0;
    }
    if (reinterpret_cast<Class_10BB85E0*>(Unknown04)->FUN_10bb85e0())
    {
        if ((int)reinterpret_cast<Class_10BB8640*>(Unknown04)->FUN_10bb8640() == 2)
            return 0x1c;
        if ((int)reinterpret_cast<Class_10BB8640*>(Unknown04)->FUN_10bb8640() == 3)
            return 0x1c;
    }
    switch (Unknown50 % 3)
    {
    case 0:
        return 0x1c;
    case 1:
        return 0x19;
    case 2:
        return 0x1a;
    }
    return 0;
}
