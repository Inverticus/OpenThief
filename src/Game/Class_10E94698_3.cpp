// Game/Class_10E94698_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/FArchive.h"

FArchive& FUN_10b052a0(FArchive& Ar, void* V);

class Class_10E8BE68
{
public:
    virtual void Serialize(FArchive& Ar);
};

class Class_10E94698 : public Class_10E8BE68
{
public:
    UNKNOWN_VIRTUALS(1, 63);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x50];
    int Unknown54;
    bool Unknown58;
    char Unknown59[7];
    float Unknown60[3];
    int Unknown6C;
};

// FUNCTION: 0x10BDB670 ?Serialize@Class_10E94698@@UAEXAAVFArchive@@@Z
void Class_10E94698::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    Ar.Serialize(&Unknown54, 4);
    Ar.Serialize(&Unknown58, 1);
    FUN_10b052a0(Ar, Unknown60);
    Ar.Serialize(&Unknown6C, 4);
}
