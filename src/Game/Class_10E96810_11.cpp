// Game/Class_10E96810_11.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E96810
{
public:
    UNKNOWN_VIRTUALS(0, 50);
    virtual int FUN_10be4d10();
    UNKNOWN_VIRTUALS(51, 18);
    virtual bool Virtual69();
    virtual bool Virtual70();
    virtual bool Virtual71();
    virtual bool Virtual72();
    UNKNOWN_VIRTUALS(73, 3);
    virtual bool Virtual76();
};

// FUNCTION: 0x10BE4D10 ?FUN_10be4d10@Class_10E96810@@UAEHXZ
int Class_10E96810::FUN_10be4d10()
{
    if (Virtual69())
        return 0;
    else
    {
        if (Virtual76())
            return 0;
        if (Virtual70())
            return 0x17;
        if (Virtual72())
            return 0x33;
        return Virtual71() ? 8 : 0;
    }
}
