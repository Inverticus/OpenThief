// Game/Class_10E95170_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10bf7f90
{
public:
    void FUN_10bf7f90(int A, int B);
};

class Class_10BC4160
{
public:
    virtual void Virtual0();

    int FUN_10bc4160();
};

class Class_10E95170 : public Class_10BC4160
{
public:
    UNKNOWN_VIRTUALS(1, 19);
    virtual void FUN_10be02b0(int A);

    void FUN_10bdfef0();

    char Unknown04[0x3C];
    int m_State;
};

// FUNCTION: 0x10BE02B0 ?FUN_10be02b0@Class_10E95170@@UAEXH@Z
void Class_10E95170::FUN_10be02b0(int A)
{
    Class_10bf7f90* P = (Class_10bf7f90*)FUN_10bc4160();
    if (P)
    {
        P->FUN_10bf7f90(0, 1);
        m_State = 0;
        FUN_10bdfef0();
    }
}
