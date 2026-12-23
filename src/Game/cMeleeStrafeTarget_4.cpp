// Game/cMeleeStrafeTarget_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10E8BE68.h"
#include "Game/FArchive.h"

class Class_10BBB410;

class Class_10BC4160
{
public:
    virtual void Virtual0();
};

// Copied whole from include/Game/cMeleeStrafeTarget.h with the member this function needs added: the
// header's base cTacticMoveToPoint is 0x20 bytes, and the fields of this class start at 0x04, so the base
// here is the vptr-only Class_10BC4160.
class cMeleeStrafeTarget : public Class_10BC4160
{
public:
    virtual void FUN_10bdb0a0();
    virtual void Virtual1();
    virtual void FUN_10bdf080();
    UNKNOWN_VIRTUALS(3, 3);
    virtual void FUN_10bdafa0();
    UNKNOWN_VIRTUALS(7, 14);
    virtual void FUN_10bdb090();
    UNKNOWN_VIRTUALS(22, 42);
    virtual void FUN_10bdb720(FArchive& Ar);

    void FUN_10bdb7c0();
    void FUN_10bdeda0();
    void FUN_10bdb860();
    void FUN_10bdbf70();

    Class_10BBB410* Unknown04;
    char Unknown08[0x4C];
    int Unknown54;
    int Unknown58;
    int Unknown5C;
    bool Unknown60;
    char Pad61[0x3];
    int m_WaitCount;
    float Unknown68;
    bool Unknown6C;
    char Pad6D[0x3];
    int Unknown70;
};

// FUNCTION: 0x10BDB720 ?FUN_10bdb720@cMeleeStrafeTarget@@UAEXAAVFArchive@@@Z
void cMeleeStrafeTarget::FUN_10bdb720(FArchive& Ar)
{
    ((Class_10E8BE68*)this)->Class_10E8BE68::Serialize(Ar);
    Ar.Serialize(&Unknown54, 4);
    Ar.Serialize(&Unknown58, 4);
    Ar.Serialize(&Unknown5C, 4);
    if (Ar.Unknown0C < 0x59)
    {
        bool Key;
        Ar.Serialize(&Key, 1);
    }
    if (Ar.Unknown0C >= 0x59)
    {
        Ar.Serialize(&Unknown60, 1);
        Ar.Serialize(&m_WaitCount, 4);
        Ar.Serialize(&Unknown68, 4);
    }
    if (Ar.Unknown0C >= 0x6a)
    {
        Ar.Serialize(&Unknown6C, 1);
        Ar.Serialize(&Unknown70, 4);
    }
}
