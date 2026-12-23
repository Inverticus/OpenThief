// Game/Unsorted_10BCC1E0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BB8400.h"
#include "Game/FArchive.h"

class Class_Field04 : public Class_10BB8400
{
public:
    void FUN_10bb83e0();
};

class Class_10E8BE68
{
public:
    UNKNOWN_VIRTUALS(0, 21);
    virtual void FUN_10bcc220();

    Class_Field04* Unknown04;
};

class cTacticMoveToPoint
{
public:
    UNKNOWN_VIRTUALS(0, 23);
    virtual void FUN_10bcac50(int A, int B, int C, int D, int E);

    void PopState();
    void FUN_10bcb850(FArchive& Ar);
};

class State_Choking : public cTacticMoveToPoint
{
public:
    virtual void FUN_10bcc1e0(int A, int B, int C, int D, int E);
    UNKNOWN_VIRTUALS(25, 39);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x58];
    bool Unknown5C;
    bool Unknown5D;
};

// FUNCTION: 0x10BCC1E0 ?FUN_10bcc1e0@State_Choking@@UAEXHHHHH@Z
void State_Choking::FUN_10bcc1e0(int A, int B, int C, int D, int E)
{
    cTacticMoveToPoint::FUN_10bcac50(A, B, C, D, E);
    if (D != 0x17)
    {
        Unknown5C = true;
        PopState();
    }
}

// FUNCTION: 0x10BCC220 ?FUN_10bcc220@Class_10E8BE68@@UAEXXZ
void Class_10E8BE68::FUN_10bcc220()
{
    if (Unknown04->FUN_10bb8400())
        Unknown04->FUN_10bb83e0();
}
