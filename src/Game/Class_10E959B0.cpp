// Game/Class_10E959B0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BFBC90.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10E959B0.h"
#include "Game/Class_10E959B0_Member.h"
#include "Game/Class_10BFC2B0.h"
#include "Game/Class_10D660B0.h"

class Class_10bf7f90
{
public:
    void FUN_10bf7f90(int A, int B);
};

class Object_10BE1CE0
{
public:
    UNKNOWN_VIRTUALS(0, 85);
    virtual int Virtual85();
};

// FUNCTION: 0x10BE1CE0 ?FUN_10be1ce0@Class_10E959B0@@UAEXH@Z
void Class_10E959B0::FUN_10be1ce0(int A)
{
    if (!static_cast<Object_10BE1CE0*>(Unknown04->Unknown08->FUN_10c7d570())->Virtual85())
    {
        if (Unknown04->Unknown0C)
            Unknown04->Unknown0C->FUN_10bf7f90(0, 1);
        Unknown04->Unknown30.StampTime();
    }
}

// FUNCTION: 0x10BE1D20 ?FUN_10be1d20@Class_10E959B0@@UAEXXZ
void Class_10E959B0::FUN_10be1d20()
{
    ((Class_10BFC2B0*)&Unknown04->Unknown30)->FUN_10bfc2b0();
    FUN_10d660b0();
}
