// Game/State_FrobAlarm_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10E95D00.h"

class FArchive
{
public:
    virtual ~FArchive();
    virtual void Serialize(void* V, int Length);
    UNKNOWN_VIRTUALS(2, 4);
    virtual void Virtual6(int* Value);

    char Unknown04[0x10];
    int Unknown14;
};

class Class_10E8BE68
{
public:
    virtual void Serialize(FArchive& Ar);
};

class State_FrobAlarm : public Class_10E8BE68
{
public:
    UNKNOWN_VIRTUALS(1, 5);
    virtual void Virtual6();
    UNKNOWN_VIRTUALS(7, 57);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x3C];
    int Unknown40;
    int Unknown44;
};

// FUNCTION: 0x10BE3010 ?Serialize@State_FrobAlarm@@UAEXAAVFArchive@@@Z
void State_FrobAlarm::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    Ar.Virtual6(&Unknown40);
    unsigned char Temp = Unknown44;
    Ar.Serialize(&Temp, 1);
    if (Ar.Unknown14)
        Unknown44 = Temp;
}

// FUNCTION: 0x10BE3E40 ?FUN_10be3e40@Class_10E95D00@@UAEXH@Z
void Class_10E95D00::FUN_10be3e40(int Param)
{
    FUN_10be38e0();
}
