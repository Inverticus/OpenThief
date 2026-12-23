// Game/Unsorted_10BA9FB0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BA9FB0.h"

class Class_10BA9FB0_Member
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void Virtual4(int A);
};

struct Struct_10AA3520
{
    char Unknown00[0xB0];
    Class_10BA9FB0_Member* UnknownB0;
};

extern Struct_10AA3520* DAT_10f35dec;

// FUNCTION: 0x10BA9FB0 ?FUN_10ba9fb0@Class_10BA9FB0@@QAEXXZ
void Class_10BA9FB0::FUN_10ba9fb0()
{
    DAT_10f35dec->UnknownB0->Virtual4(Unknown34);
}
