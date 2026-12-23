// Game/Unsorted_10B215B0_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B1D1B0.h"
#include "Game/Class_10B228E0.h"
#include "Game/Class_10B22910.h"

struct Struct_10B215B0_Member
{
    char Unknown00[0x2c4];
    Class_10B1D1B0 Unknown2C4;
};

class AGarrett
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 118);
    virtual bool FUN_10b215b0();

    char Unknown04[0xBC];
    Struct_10B215B0_Member* UnknownC0;
};

struct Struct_10B21820_Data
{
    char Unknown00[0x24];
    float Unknown24;
};

struct Struct_10B21820_Object
{
    char Unknown00[0x3a4];
    Struct_10B21820_Data* Unknown3A4;
};

class Class_10B21820
{
public:
    float FUN_10b21820();
    Struct_10B21820_Object* FUN_10991e10();
};

class cLockPickController
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual int Virtual4();

    void ResetIfPending();
};

class PlayerStateController
{
public:
    void SetSlots();
    void SetSlot(void** A, int B);

    char Unknown00[0x90];
    void* Unknown90;
    void* Unknown94;
};

// FUNCTION: 0x10B215B0 ?FUN_10b215b0@AGarrett@@UAE_NXZ
bool AGarrett::FUN_10b215b0()
{
    return UnknownC0->Unknown2C4.FUN_10b1d1b0()->FUN_10b228e0();
}

// FUNCTION: 0x10B21820 ?FUN_10b21820@Class_10B21820@@QAEMXZ
float Class_10B21820::FUN_10b21820()
{
    return FUN_10991e10()->Unknown3A4->Unknown24;
}

// FUNCTION: 0x10B22910 ?CheckPendingReset@Class_10B22910@@QAEXXZ
void Class_10B22910::CheckPendingReset()
{
    if (Unknown90->Virtual4() == 0xB)
        Unknown90->ResetIfPending();
}

// FUNCTION: 0x10B22C10 ?SetSlots@PlayerStateController@@QAEXXZ
void PlayerStateController::SetSlots()
{
    SetSlot(&Unknown90, 0x11);
    SetSlot(&Unknown94, 0x17);
}
