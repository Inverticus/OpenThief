// Game/Class_10E96810_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BA9EE0.h"
#include "Game/Class_10BB95C0.h"

class Class_10E96810
{
public:
    UNKNOWN_VIRTUALS(0, 90);
    virtual int FUN_10be4b30();

    Class_10BB95C0* Unknown04;
};

// FUNCTION: 0x10BE4B30 ?FUN_10be4b30@Class_10E96810@@UAEHXZ
int Class_10E96810::FUN_10be4b30()
{
    Class_10BB95C0* Owner = Unknown04;
    if (Owner->Contains(Owner->Unknown08->FUN_10ba9ee0()))
        return 0;
    return 0x36;
}
