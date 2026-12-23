// Game/Class_10E5B2C0_17.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cIntArray.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 38);
    virtual void FUN_109e5740(cIntArray* Array);

    char Unknown04[0x118];
    int Unknown11C;
};

// FUNCTION: 0x109E5740 ?FUN_109e5740@Class_10E5B2C0@@UAEXPAVcIntArray@@@Z
void Class_10E5B2C0::FUN_109e5740(cIntArray* Array)
{
    int Index = Array->Unknown00;
    Array->SetCount(Index + 1);
    Array->Unknown08[Index] = Unknown11C;
}
