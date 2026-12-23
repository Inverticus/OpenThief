// Game/Class_10BB8360.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10AAF570.h"
#include "Game/Struct_10FF66BC.h"

class Object_10AAF570
{
public:
    UNKNOWN_VIRTUALS(0, 38);
    virtual int Virtual38();
    UNKNOWN_VIRTUALS(39, 19);
    virtual void Virtual58(int A, float B, int C);
};

extern Struct_10FF66BC DAT_10ff66bc[];

class Class_10BB8360
{
public:
    void FUN_10bb8360(int A, float B, int C);

    char Unknown00[0xC];
    Class_10AAF570* Unknown0C;
};

// FUNCTION: 0x10BB8360 ?FUN_10bb8360@Class_10BB8360@@QAEXHMH@Z
void Class_10BB8360::FUN_10bb8360(int A, float B, int C)
{
    if (Unknown0C && (DAT_10ff66bc[((Object_10AAF570*)Unknown0C->GetLinkType())->Virtual38()].Flags & 4))
        return;
    ((Object_10AAF570*)Unknown0C->GetLinkType())->Virtual58(A, B, C);
}
