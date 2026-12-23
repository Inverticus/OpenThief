// Game/AAIPawnController_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B9CB80.h"

class Class_10B9BC40_Member
{
public:
    char Unknown00[8];
    Class_10B9CB80* Unknown08;
};

class AAIPawnController
{
public:
    UNKNOWN_VIRTUALS(0, 97);
    virtual bool FUN_10b9bc40(int p1);

    char Unknown04[0x114];
    Class_10B9BC40_Member* Unknown118;
};

// FUNCTION: 0x10B9BC40 ?FUN_10b9bc40@AAIPawnController@@UAE_NH@Z
bool AAIPawnController::FUN_10b9bc40(int p1)
{
    if (!Unknown118)
        return false;
    return Unknown118->Unknown08->FUN_10b9cb80(p1);
}
