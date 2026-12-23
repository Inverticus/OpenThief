// Game/Class_10E92D60_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BA9FE0.h"

struct Struct_10BCE890
{
    char Unknown00[8];
    Class_10BA9FE0* Unknown08;
};

class Class_10E92D60
{
public:
    UNKNOWN_VIRTUALS(0, 71);
    virtual void FUN_10bce890();
    virtual bool Virtual72();

    Struct_10BCE890* Unknown04;
};

// FUNCTION: 0x10BCE890 ?FUN_10bce890@Class_10E92D60@@UAEXXZ
void Class_10E92D60::FUN_10bce890()
{
    if (Virtual72())
        Unknown04->Unknown08->FUN_10ba9fe0(0);
}
