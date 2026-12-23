// Game/Class_10E894C8.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10CAFD00.h"
#include "Game/Class_10D9B090.h"

Class_10D9B090* FUN_10d9dcb0();

class Class_10E89AA0
{
public:
    UNKNOWN_VIRTUALS(0, 15);
    virtual void FUN_10d9fd80();
};

class Class_10E894C8 : public Class_10E89AA0
{
public:
    virtual void FUN_10b8a7f0();

    char Unknown04[0x30];
    bool Unknown34;
    char Unknown35[0x1B];
    int Unknown50;
};

// FUNCTION: 0x10B8A7F0 ?FUN_10b8a7f0@Class_10E894C8@@UAEXXZ
void Class_10E894C8::FUN_10b8a7f0()
{
    if (Unknown34)
    {
        Class_10E89AA0::FUN_10d9fd80();
        return;
    }
    Class_10D9B090* Manager = FUN_10d9dcb0();
    Manager->Unknown04->FUN_10cafd00(Unknown50);
}
