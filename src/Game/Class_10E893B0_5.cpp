// Game/Class_10E893B0_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B8CF10.h"

class Class_10E893B0
{
public:
    UNKNOWN_VIRTUALS(0, 12);
    virtual void FUN_10b87e80();

    char Unknown04[0x74];
    Class_10B8CF10* Unknown78;
};

// FUNCTION: 0x10B87E80 ?FUN_10b87e80@Class_10E893B0@@UAEXXZ
void Class_10E893B0::FUN_10b87e80()
{
    Class_10B8CF10* Item = Unknown78;
    if (Item && Item->Unknown19)
        Item->FUN_10b8cf10();
}
