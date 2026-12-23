// Game/Class_10E95AC8_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BA9EC0.h"
#include "Game/Class_10C01CE0.h"

struct Struct_10BE1E00_Unknown04
{
    char Unknown00[8];
    Class_10BA9EC0* Unknown08;
};

class cTacticMoveToPoint
{
public:
    virtual void Virtual0();

    void PopState();
};

class Class_10E95AC8 : public cTacticMoveToPoint
{
public:
    UNKNOWN_VIRTUALS(0, 44);
    virtual void FUN_10be1e00();

    Struct_10BE1E00_Unknown04* Unknown04;
};

// FUNCTION: 0x10BE1E00 ?FUN_10be1e00@Class_10E95AC8@@UAEXXZ
void Class_10E95AC8::FUN_10be1e00()
{
    static_cast<Class_10C01CE0*>(Unknown04->Unknown08->FUN_10ba9ec0())->RemoveAll();
    PopState();
}
