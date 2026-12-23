// Game/Unsorted_10B97C40.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10B9BCA0.h"
#include "Game/Class_10B9CAC0.h"
#include "Game/Class_10BC9D40.h"
#include "Game/Class_10E4CCD0.h"
#include "Game/Class_10E90D70.h"
#include "Game/State_PlayAnim.h"
#include "Game/Class_10FF667C.h"
#include "Game/Struct_10B9BCA0.h"
#include "Game/Class_10B9BDA0_Member.h"

extern Class_10FF667C* DAT_10ff667c;

class AAIPawnController
{
public:
    UNKNOWN_VIRTUALS(0, 60);
    virtual void FUN_10b9bda0();
};

// FUNCTION: 0x10B9BCA0 ?FUN_10b9bca0@Class_10B9BCA0@@QAE_NH@Z
bool Class_10B9BCA0::FUN_10b9bca0(int A)
{
    if (Unknown118 == 0)
        return false;
    return Unknown118->Unknown08->GetCurrent(A)->FUN_10bc9d40();
}

// FUNCTION: 0x10B9BDA0 ?FUN_10b9bda0@AAIPawnController@@UAEXXZ
void AAIPawnController::FUN_10b9bda0()
{
    DAT_10ff667c->Unknown14->F1();
}
