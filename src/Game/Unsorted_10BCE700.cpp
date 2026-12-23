// Game/Unsorted_10BCE700.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10AA6080.h"
#include "Game/Class_10AA82D0.h"
#include "Game/Class_10BB8360.h"
#include "Game/Class_10C7D570.h"

void __stdcall FUN_109e3c90(int p1);

class Class_10E92D60
{
public:
    UNKNOWN_VIRTUALS(0, 21);
    virtual void FUN_10bce8b0();
    UNKNOWN_VIRTUALS(22, 49);
    virtual void Virtual71();
};

class FVector
{
public:
    float X;
    float Y;
    float Z;
};

class AActor
{
public:
    char Unknown00[0x2C];
    FVector Location;
};

struct Struct_10E91CB8_Unknown04
{
    char Unknown00[8];
    Class_10C7D570* Unknown08;
};

int FUN_10aa6040();

class Class_10BF7F90 : public Class_10AA82D0
{
};

class Class_10BC4160
{
public:
    virtual void Virtual0();

    Class_10BF7F90* FUN_10bc4160();
};

class cTacticMoveToPoint : public Class_10BC4160
{
public:
    void PopState();
};

class Class_10E91CB8 : public cTacticMoveToPoint
{
public:
    virtual void Virtual1();
    virtual void FUN_10bce760();

    void FUN_10bce210();

    Struct_10E91CB8_Unknown04* Unknown04;
};

struct Struct_10AA3520
{
    char Unknown00[0x8];
    int Unknown08;
};

extern Struct_10AA3520* DAT_10f35dec;

class Class_10E8BE68
{
public:
    UNKNOWN_VIRTUALS(0, 48);
    virtual void FUN_10bce700(int A, int B);

    void FUN_10bce0d0(int A);
    void PopState();

    Class_10BB8360* Unknown04;
};

// FUNCTION: 0x10BCE700 ?FUN_10bce700@Class_10E8BE68@@UAEXHH@Z
void Class_10E8BE68::FUN_10bce700(int A, int B)
{
    if (A == 4)
    {
        if (B == 1)
        {
            FUN_10bce0d0(B);
            Unknown04->FUN_10bb8360(DAT_10f35dec->Unknown08, 0.0f, 0);
            return;
        }
        int Limit = Unknown04->FUN_10bbac00(4);
        if (B > Limit)
            PopState();
        else
            FUN_10bce0d0(B);
    }
}

// FUNCTION: 0x10BCE760 ?FUN_10bce760@Class_10E91CB8@@UAEXXZ
void Class_10E91CB8::FUN_10bce760()
{
    if (!FUN_10bc4160()->GetLinkedObject())
    {
        if (!((Class_10AA6080*)FUN_10aa6040())->FUN_10aa6080(&((AActor*)Unknown04->Unknown08->FUN_10c7d570())->Location, 80.0f))
            PopState();
        else
            FUN_10bce210();
    }
}

// FUNCTION: 0x10BCE8B0 ?FUN_10bce8b0@Class_10E92D60@@UAEXXZ
void Class_10E92D60::FUN_10bce8b0()
{
    FUN_109e3c90(0);
    Virtual71();
}
