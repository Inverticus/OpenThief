// Game/Class_10E95D00_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BB85E0.h"

class cTacticMoveToPoint
{
public:
    UNKNOWN_VIRTUALS(0, 23);
    virtual void FUN_10bcac50(int A, int B, int C, int D, int E);

    void PopState();
};

class Class_10E95D00 : public cTacticMoveToPoint
{
public:
    virtual void FUN_10be2ee0(int A, int B, int C, int D, int E);

    Class_10BB85E0* Unknown04;
};

// FUNCTION: 0x10BE2EE0 ?FUN_10be2ee0@Class_10E95D00@@UAEXHHHHH@Z
void Class_10E95D00::FUN_10be2ee0(int A, int B, int C, int D, int E)
{
    cTacticMoveToPoint::FUN_10bcac50(A, B, C, D, E);
    Unknown04->FUN_10bb8ee0(0);
    PopState();
}
