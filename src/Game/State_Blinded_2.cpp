// Game/State_Blinded_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10C17360.h"
#include "Game/FArchive.h"
#include "Game/Struct_10BCBD10.h"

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

// FUNCTION: 0x10BCBCC0 ?Serialize@State_Blinded@@UAEXAAVFArchive@@@Z
void State_Blinded::Serialize(FArchive& Ar)
{
    FUN_10bcb850(Ar);
    Ar.Serialize(&Unknown5C, 1);
    Ar.Serialize(&Unknown64, 4);
    if (Ar.Unknown0C >= 0x72)
        Ar.Serialize(&Unknown60, 4);
}
