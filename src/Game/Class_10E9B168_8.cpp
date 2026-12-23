// Game/Class_10E9B168_8.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E9B168
{
public:
    UNKNOWN_VIRTUALS(0, 15);
    virtual Class_10E9B168* FUN_10c3e170();

    char Unknown04[8];
    int Unknown0c;
};

// FUNCTION: 0x10C3E170 ?FUN_10c3e170@Class_10E9B168@@UAEPAV1@XZ
Class_10E9B168* Class_10E9B168::FUN_10c3e170()
{
    return Unknown0c == 2 ? this : 0;
}
