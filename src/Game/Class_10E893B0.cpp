// Game/Class_10E893B0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B8C810.h"

class Class_10E893B0
{
public:
    UNKNOWN_VIRTUALS(0, 15);
    virtual void FUN_10b876d0();

    char Unknown04[0x74];
    Class_10B8C810* Unknown78;
};

// FUNCTION: 0x10B876D0 ?FUN_10b876d0@Class_10E893B0@@UAEXXZ
void Class_10E893B0::FUN_10b876d0()
{
    if (Unknown78)
        Unknown78->Clear();
}
