// Game/Class_10E88AF8.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Object_10B60F60.h"

class Class_10E67FD0
{
public:
    UNKNOWN_VIRTUALS(0, 46);
    virtual void Virtual46();
    UNKNOWN_VIRTUALS(47, 8);
    virtual void FUN_10a52a90(int A);

    char Unknown04[0x114];
};

class Class_10E88AF8 : public Class_10E67FD0
{
public:
    virtual void FUN_10b7a7d0(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 46);
    virtual Object_10B60F60* Virtual117();

    char Unknown118[0x3C];
    Object_10B60F60* Unknown154;
};

// FUNCTION: 0x10B7A7D0 ?FUN_10b7a7d0@Class_10E88AF8@@UAEXH@Z
void Class_10E88AF8::FUN_10b7a7d0(int A)
{
    Class_10E67FD0::FUN_10a52a90(A);
    if (Unknown154)
    {
        Unknown154->Virtual56(A);
        Unknown154->Virtual70(0);
    }
    if (A)
    {
        Object_10B60F60* Obj = Virtual117();
        if (Obj)
            Obj->Virtual46();
    }
}
