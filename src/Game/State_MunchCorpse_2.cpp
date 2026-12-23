// Game/State_MunchCorpse_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10FF667C.h"
#include "Game/Class_10FF667C_Unknown18.h"
#include "Game/FArchive.h"

class Class_10E8BE68
{
public:
    virtual void Serialize(FArchive& Ar);
};

extern Class_10FF667C* DAT_10ff667c;

class State_MunchCorpse : public Class_10E8BE68
{
public:
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 62);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x3C];
    int Unknown40;
    int Unknown44;
    int Unknown48;
    int Unknown4C;
};

// FUNCTION: 0x10BDF930 ?Serialize@State_MunchCorpse@@UAEXAAVFArchive@@@Z
void State_MunchCorpse::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    if (Ar.Unknown0C >= 0x37)
    {
        Ar.Serialize(&Unknown40, 4);
        Ar.Serialize(&Unknown44, 4);
    }
    DAT_10ff667c->Unknown18->Virtual1(Ar, &Unknown48);
    Ar.Serialize(&Unknown4C, 4);
}
