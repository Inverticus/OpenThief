// Game/Class_10E94B20.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/FArchive.h"

class Class_10E8BE68
{
public:
    virtual void Serialize(FArchive& Ar);
};

class Class_10E94B20 : public Class_10E8BE68
{
public:
    UNKNOWN_VIRTUALS(1, 63);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x50];
    bool Unknown54;
    bool Unknown55;
};

// FUNCTION: 0x10BDBC30 ?Serialize@Class_10E94B20@@UAEXAAVFArchive@@@Z
void Class_10E94B20::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    Ar.Serialize(&Unknown54, 1);
    if (Ar.Unknown0C >= 0x4F)
        Ar.Serialize(&Unknown55, 1);
}
