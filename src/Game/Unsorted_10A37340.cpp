// Game/Unsorted_10A37340.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Struct_10AA3520.h"
#include "Game/Struct_10AA3520_Unknown78.h"

class Class_10992030
{
public:
    void FUN_10992030(int A, int B, int C);

    char Unknown00[0xB0];
    int UnknownB0;
};

extern Struct_10AA3520* DAT_10f35dec;

class UPhysicsSubsystem
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual void Virtual16();
    UNKNOWN_VIRTUALS(17, 25);
    virtual void Virtual42(Class_10992030* A);
};

class UEngine
{
public:
    virtual void Virtual0();

    char Unknown04[0x3C];
    UPhysicsSubsystem* Physics;
};

extern UEngine* GEngine;

// FUNCTION: 0x10A37340 ?FUN_10a37340@@YA_NPAVClass_10992030@@@Z
bool FUN_10a37340(Class_10992030* Obj)
{
    Obj->FUN_10992030(0, 0, 0);
    DAT_10f35dec->Unknown78->Virtual16(Obj);
    if (!Obj->UnknownB0)
        return false;
    GEngine->Physics->Virtual42(Obj);
    return true;
}
