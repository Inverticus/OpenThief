// Game/cTacticMoveToPoint_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BC4160.h"
#include "Game/Class_10BB8600.h"
#include "Game/cString.h"
#include "Game/Class_10E97B00.h"

class Class_10E90C5C;

class FArchive;

class cTacticMoveToPoint : public Class_10BC4160
{
public:
    virtual void FUN_10bdaf10();
    virtual void FUN_10bdb0f0();
    UNKNOWN_VIRTUALS(2, 20);
    virtual void FUN_10bcac50(int A, int B, int C, int D, int E);
    UNKNOWN_VIRTUALS(23, 4);
    virtual void FUN_10bdaf20(int Param);

    void PopState();
    void FUN_10bcb850(FArchive& Ar);
    bool FUN_10bc40e0();
    void InformArrival();
    void FUN_10bc7d70(Class_10E97B00* Name, int Flags, int Count, cString* Out, bool Flag);

    char Pad04[0x18];
    Class_10E90C5C* Unknown1C;
};

// FUNCTION: 0x10BCA4F0 ?InformArrival@cTacticMoveToPoint@@QAEXXZ
void cTacticMoveToPoint::InformArrival()
{
    if (!((Class_10BB8600*)Unknown04)->FUN_10bb8600())
    {
        cString Text("redalert");
        FUN_10bc7d70(&Class_10E97B00("+Inform:arrive,+ArrivalStatus:present"), 0x28, 4, &Text, true);
    }
}
