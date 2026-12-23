// Game/Class_10E83E20.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Object_10B60F60.h"

class Class_10E67FD0
{
public:
    UNKNOWN_VIRTUALS(0, 55);
    virtual void FUN_10a52a90(int A);

    char Unknown04[0x114];
};

class Class_10E83E20 : public Class_10E67FD0
{
public:
    virtual void FUN_10b60f60(int A);

    char Unknown118[0xC4];
    Object_10B60F60* Unknown1DC;
};

// FUNCTION: 0x10B60F60 ?FUN_10b60f60@Class_10E83E20@@UAEXH@Z
void Class_10E83E20::FUN_10b60f60(int A)
{
    Class_10E67FD0::FUN_10a52a90(A);
    if (Unknown1DC)
    {
        Unknown1DC->Virtual56(A);
        if (A)
            Unknown1DC->Virtual70(0);
    }
}
