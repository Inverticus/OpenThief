// Game/Class_10E95050.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/FArchive.h"

class Class_10E8BE68
{
public:
    virtual void Serialize(FArchive& Ar);
};

class Class_10E95050 : public Class_10E8BE68
{
public:
    UNKNOWN_VIRTUALS(1, 63);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x3C];
    int Unknown40;
    int Unknown44;
};

// FUNCTION: 0x10BDF140 ?Serialize@Class_10E95050@@UAEXAAVFArchive@@@Z
void Class_10E95050::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    if (Ar.Unknown0C >= 0x37)
    {
        Ar.Serialize(&Unknown40, 4);
        Ar.Serialize(&Unknown44, 4);
    }
}
