// Game/Class_10E94100_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class cTacticMoveToPoint
{
public:
    UNKNOWN_VIRTUALS(0, 22);
    virtual void FUN_10bcac50(int A, int B, int C, int D, int E);
};

class Class_10E94100 : public cTacticMoveToPoint
{
public:
    virtual void FUN_10bdb410(int A, int B, int C, int D, int E);
    UNKNOWN_VIRTUALS(24, 27);
    virtual bool Virtual51();

    int FUN_10bc68a0(int A);
    void FUN_10bc4360(int A);
};

// FUNCTION: 0x10BDB410 ?FUN_10bdb410@Class_10E94100@@UAEXHHHHH@Z
void Class_10E94100::FUN_10bdb410(int A, int B, int C, int D, int E)
{
    cTacticMoveToPoint::FUN_10bcac50(A, B, C, D, E);
    if (Virtual51())
    {
        int Result = FUN_10bc68a0(2);
        if (Result)
            FUN_10bc4360(Result);
    }
}
