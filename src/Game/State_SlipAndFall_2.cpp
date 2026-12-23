// Game/State_SlipAndFall_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10BBC0F0
{
public:
    void FUN_10bbc0f0(int A);
};

class Class_10BF7F90
{
public:
    void FUN_10bf7f90(int A, int B);
};

class State_SlipAndFall
{
public:
    UNKNOWN_VIRTUALS(0, 20);
    virtual void FUN_10bcc000(int A);

    Class_10BF7F90* FUN_10bc4160();

    Class_10BBC0F0* Unknown04;
};

// FUNCTION: 0x10BCC000 ?FUN_10bcc000@State_SlipAndFall@@UAEXH@Z
void State_SlipAndFall::FUN_10bcc000(int A)
{
    Unknown04->FUN_10bbc0f0(0x807ff);
    Class_10BF7F90* Target = FUN_10bc4160();
    Target->FUN_10bf7f90(0, 1);
}
