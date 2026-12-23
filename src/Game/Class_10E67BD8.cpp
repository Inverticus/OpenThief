// Game/Class_10E67BD8.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E67BD8
{
public:
    UNKNOWN_VIRTUALS(0, 36);
    virtual void FUN_10a51110();
    UNKNOWN_VIRTUALS(37, 73);
    virtual void Virtual110();

    char Unknown04[0x118];
    int Unknown11C;
};

// FUNCTION: 0x10A51110 ?FUN_10a51110@Class_10E67BD8@@UAEXXZ
void Class_10E67BD8::FUN_10a51110()
{
    if (Unknown11C == 0)
        Virtual110();
}
