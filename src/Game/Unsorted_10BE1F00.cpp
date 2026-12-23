// Game/Unsorted_10BE1F00.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Engine/EngineClasses.h"
#include "Game/Class_10BE1F80.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10FF667C.h"
#include "Game/Class_10FF667C_Unknown18.h"
#include "Game/FArchive.h"

class Class_10E8BE68
{
public:
    virtual void Serialize(FArchive& Ar);
};

class Class_10E959B0 : public Class_10E8BE68
{
public:
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x3C];
    char Unknown40;
};

class cTacticMoveToPoint : public Class_10E8BE68
{
public:
    void PopState();
};

extern Class_10FF667C* DAT_10ff667c;

extern float DAT_10e49684;

double GetTimeSeconds();

class Class_10E95898 : public cTacticMoveToPoint
{
public:
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 6);
    virtual void CheckTimeout();
    UNKNOWN_VIRTUALS(9, 55);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x3C];
    float m_StartTime;
    int m_Handle;
    unsigned char Unknown48;
    unsigned char Unknown49;
};

class Class_10E95780 : public Class_10E8BE68
{
public:
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 62);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x3C];
    int Unknown40;
    int Unknown44;
    unsigned char Unknown48;
    unsigned char Unknown49;
    int Unknown4C;
};

class Object_10BE1F80
{
public:
    char Unknown00[8];
    Class_10C7D570* Unknown08;
};

// FUNCTION: 0x10BE1F20 ?Serialize@Class_10E95780@@UAEXAAVFArchive@@@Z
void Class_10E95780::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    DAT_10ff667c->Unknown18->Virtual1(Ar, &Unknown40);
    DAT_10ff667c->Unknown18->Virtual1(Ar, &Unknown44);
    Ar.Serialize(&Unknown48, 1);
    Ar.Serialize(&Unknown49, 1);
    Ar.Serialize(&Unknown4C, 4);
}

// FUNCTION: 0x10BE1F80 ?FUN_10be1f80@Class_10BE1F80@@QAEXPAVUObject@@@Z
void Class_10BE1F80::FUN_10be1f80(UObject* Obj)
{
    if (Obj->IsA(APawn::StaticClass()))
    {
        if (Obj == Unknown04->Unknown08->FUN_10c7d570())
        {
            Unknown40 = 0;
            return;
        }
    }
    Unknown40 = Obj;
}

// FUNCTION: 0x10BE2090 ?Serialize@Class_10E95898@@UAEXAAVFArchive@@@Z
void Class_10E95898::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    Ar.Serialize(&m_StartTime, 4);
    DAT_10ff667c->Unknown18->Virtual1(Ar, &m_Handle);
    Ar.Serialize(&Unknown48, 1);
    Ar.Serialize(&Unknown49, 1);
}

// FUNCTION: 0x10BE20E0 ?Serialize@Class_10E959B0@@UAEXAAVFArchive@@@Z
void Class_10E959B0::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    Ar.Serialize(&Unknown40, 1);
}
