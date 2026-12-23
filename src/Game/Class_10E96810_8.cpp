// Game/Class_10E96810_8.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B255F0.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10C88610.h"
#include "Game/Class_10DBD510.h"

class Class_10E96810_Unknown04
{
public:
    char Unknown00[8];
    Class_10DBD510* Unknown08;
    char Unknown0C[0x24];
    Class_10C88610 Unknown30;
};

class Class_10E96810
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 82);
    virtual bool FUN_10be4d70();

    Class_10E96810_Unknown04* Unknown04;
};

// FUNCTION: 0x10BE4D70 ?FUN_10be4d70@Class_10E96810@@UAE_NXZ
bool Class_10E96810::FUN_10be4d70()
{
    int Value = Unknown04->Unknown08->FUN_10dbd510()->FUN_10bbdb80(0x42000585);
    if (Value <= 0 || Value > 3)
        return false;
    Class_10B255F0* Obj = (Class_10B255F0*)Unknown04->Unknown30.FUN_10c88610();
    if (Obj && Obj->Virtual0() == 10 && Obj->FUN_10dc1760() == 0x1b)
        return false;
    return true;
}
