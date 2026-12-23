// Game/State_Choking_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/FArchive.h"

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

// FUNCTION: 0x10BCC1A0 ?Serialize@State_Choking@@UAEXAAVFArchive@@@Z
void State_Choking::Serialize(FArchive& Ar)
{
    FUN_10bcb850(Ar);
    Ar.Serialize(&Unknown5C, 1);
    Ar.Serialize(&Unknown5D, 1);
}
