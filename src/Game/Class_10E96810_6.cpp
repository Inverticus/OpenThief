// Game/Class_10E96810_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BA9EE0.h"
#include "Game/Class_10BB95C0.h"

class Class_10E96810
{
public:
    UNKNOWN_VIRTUALS(0, 91);
    virtual int FUN_10be4b50();

    Class_10BB95C0* Unknown04;
};

// FUNCTION: 0x10BE4B50 ?FUN_10be4b50@Class_10E96810@@UAEHXZ
int Class_10E96810::FUN_10be4b50()
{
    Class_10BB95C0* Item = Unknown04;
    return Item->Contains(Item->Unknown08->FUN_10ba9ee0()) ? 0 : 0x39;
}
