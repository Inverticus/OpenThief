// Game/Class_10E894C8_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10CAFE00.h"

class Class_10D9B090
{
public:
    char Unknown00[4];
    Class_10CAFE00* Unknown04;
};

Class_10D9B090* FUN_10d9dcb0();

class Class_10E89AA0
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual void FUN_10da0460();
};

class Class_10E894C8 : public Class_10E89AA0
{
public:
    virtual void FUN_10b8a820();

    char Unknown04[0x30];
    bool Unknown34;
    char Unknown35[0x1B];
    int Unknown50;
};

// FUNCTION: 0x10B8A820 ?FUN_10b8a820@Class_10E894C8@@UAEXXZ
void Class_10E894C8::FUN_10b8a820()
{
    if (Unknown34)
    {
        Class_10E89AA0::FUN_10da0460();
        return;
    }
    Class_10D9B090* Manager = FUN_10d9dcb0();
    Manager->Unknown04->FUN_10cafe00(Unknown50);
}
