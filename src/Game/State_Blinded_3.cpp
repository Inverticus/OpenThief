// Game/State_Blinded_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BB86B0.h"
#include "Game/Class_10C17360.h"
#include "Game/FArchive.h"
#include "Game/Struct_10BCBD10.h"

class Class_10E92230
{
public:
    UNKNOWN_VIRTUALS(0, 21);
    virtual void FUN_10bcbde0();

    Class_10BB86B0* Unknown04;
};

class cTacticMoveToPoint
{
public:
    UNKNOWN_VIRTUALS(0, 23);
    virtual void FUN_10bcac50(int A, int B, int C, int D, int E);

    void PopState();
    void FUN_10bcb850(FArchive& Ar);
};

class State_Blinded : public cTacticMoveToPoint
{
public:
    virtual void FUN_10bcbd10(int A, int B, int C, int D, int E);
    UNKNOWN_VIRTUALS(25, 39);
    virtual void Serialize(FArchive& Ar);

    Struct_10BCBD10* Unknown04;
    char Unknown08[0x54];
    bool Unknown5C;
    char Unknown5D[3];
    int Unknown60;
    int Unknown64;
};

// FUNCTION: 0x10BCBD10 ?FUN_10bcbd10@State_Blinded@@UAEXHHHHH@Z
void State_Blinded::FUN_10bcbd10(int A, int B, int C, int D, int E)
{
    cTacticMoveToPoint::FUN_10bcac50(A, B, C, D, E);
    if (D != 0x17)
    {
        Unknown04->UnknownAC.FUN_10c17360();
        Unknown5C = true;
        PopState();
    }
}

// FUNCTION: 0x10BCBDE0 ?FUN_10bcbde0@Class_10E92230@@UAEXXZ
void Class_10E92230::FUN_10bcbde0()
{
    Unknown04->FUN_10bb86b0(0.5f);
}
