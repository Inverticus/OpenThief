// Game/cGarrettLockPickController_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class cLockPickController
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual int Virtual4();

    void Reset();
};

class cGarrettLockPickController : public cLockPickController
{
public:
    UNKNOWN_VIRTUALS(5, 6);
    virtual void FUN_10b3efe0(int p1);
};

// FUNCTION: 0x10B3EFE0 ?FUN_10b3efe0@cGarrettLockPickController@@UAEXH@Z
void cGarrettLockPickController::FUN_10b3efe0(int p1)
{
    Reset();
    Virtual4();
}
