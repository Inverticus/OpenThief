// Game/Unsorted_10C3DD70.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Arg_10A48720.h"
#include "Game/Class_109BBBA0.h"
#include "Game/Class_10E9B088.h"
#include "Game/Object_10C3D160.h"

class Class_10E9B370
{
public:
    UNKNOWN_VIRTUALS(0, 17);
    virtual void FUN_10c3dec0(int A);

    void FUN_10c3db00(int A);

    char Unknown04[0x18];
    Class_10E9B088 Unknown1C;
};

// FUNCTION: 0x10C3DEC0 ?FUN_10c3dec0@Class_10E9B370@@UAEXH@Z
void Class_10E9B370::FUN_10c3dec0(int A)
{
    FUN_10c3db00(A);
    Unknown1C.FUN_10c3da10(A);
}
