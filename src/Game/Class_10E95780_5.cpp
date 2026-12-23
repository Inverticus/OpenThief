// Game/Class_10E95780_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10E4AB88.h"
#include "Game/Class_10E6C390.h"
#include "Game/Struct_10BE1AD0.h"

class Class_10E95780
{
public:
    UNKNOWN_VIRTUALS(0, 13);
    virtual bool FUN_10be1b30(int A);
    UNKNOWN_VIRTUALS(14, 9);
    virtual void FUN_10be1b00(int A, int B, int C, int D, int E);
    UNKNOWN_VIRTUALS(24, 13);
    virtual void FUN_10be2780(int A);
    virtual void FUN_10be1ad0();

    void FUN_10be1a70();
    bool FUN_10be2380(void* Object, int A);

    Struct_10BE1AD0* Unknown04;
};

// FUNCTION: 0x10BE2780 ?FUN_10be2780@Class_10E95780@@UAEXH@Z
void Class_10E95780::FUN_10be2780(int A)
{
    void* Object = Unknown04->Unknown08->FUN_10baa3a0();
    if (Object && FUN_10be2380(Object, A))
        FUN_10be1a70();
}
