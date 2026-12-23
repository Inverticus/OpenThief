// Game/AAIPawnController.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B9CBE0.h"

class Class_10B9BC60_Member
{
public:
    char Unknown00[8];
    Class_10B9CBE0* Unknown08;
};

class AAIPawnController
{
public:
    UNKNOWN_VIRTUALS(0, 105);
    virtual void FUN_10b9bc60();

    char Unknown04[0x114];
    Class_10B9BC60_Member* Unknown118;
};

// FUNCTION: 0x10B9BC60 ?FUN_10b9bc60@AAIPawnController@@UAEXXZ
void AAIPawnController::FUN_10b9bc60()
{
    if (Unknown118)
        Unknown118->Unknown08->FUN_10b9cbe0();
}
