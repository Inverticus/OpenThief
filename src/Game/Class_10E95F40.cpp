// Game/Class_10E95F40.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10C1AC00.h"
#include "Game/Class_10FF667C.h"
#include "Game/Class_10C88610.h"

struct Struct_10BE57C0
{
    char Unknown00[0x30];
    Class_10C88610 Unknown30;
};

extern Class_10FF667C* DAT_10ff667c;

class Class_10E95F40
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 76);
    virtual bool FUN_10be57c0();

    Struct_10BE57C0* Unknown04;
};

// FUNCTION: 0x10BE57C0 ?FUN_10be57c0@Class_10E95F40@@UAE_NXZ
bool Class_10E95F40::FUN_10be57c0()
{
    int Local;
    Class_10C1AC00* Object = (Class_10C1AC00*)Unknown04->Unknown30.FUN_10c88610();
    if (Object && Object->Virtual0() == 7)
    {
        int* Field = &DAT_10ff667c->Unknown78;
        if (*Object->FUN_10c1ac00(&Local) == *Field)
            return true;
    }
    return false;
}
