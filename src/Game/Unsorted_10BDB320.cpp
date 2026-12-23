// Game/Unsorted_10BDB320.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10DBD510.h"
#include "Game/Struct_10BD2D10.h"

class Class_10E94B20
{
public:
    float FUN_10bdb320();
    float FUN_10bdb340();

    char Unknown00[4];
    Struct_10BD2D10* Unknown04;
};

void __stdcall FUN_109e3c90(int A);

class cTacticMoveToPoint
{
public:
    virtual void Virtual0();

    void PopState();
};

class Class_10E94C58 : public cTacticMoveToPoint
{
public:
    UNKNOWN_VIRTUALS(0, 49);
    virtual void FUN_10bdb360(int A);

    char Unknown04[0x50];
    int m_Handle;
};

// FUNCTION: 0x10BDB320 ?FUN_10bdb320@Class_10E94B20@@QAEMXZ
float Class_10E94B20::FUN_10bdb320()
{
    float Value = Unknown04->Unknown08->FUN_10dbd510(0x100615)->FUN_10bbdc80();
    return Value;
}

// FUNCTION: 0x10BDB340 ?FUN_10bdb340@Class_10E94B20@@QAEMXZ
float Class_10E94B20::FUN_10bdb340()
{
    float Value = Unknown04->Unknown08->FUN_10dbd510(0x1006ca)->FUN_10bbdc80();
    return Value;
}

// FUNCTION: 0x10BDB360 ?FUN_10bdb360@Class_10E94C58@@UAEXH@Z
void Class_10E94C58::FUN_10bdb360(int A)
{
    FUN_109e3c90(A);
    if (A == m_Handle)
    {
        m_Handle = 0;
        PopState();
    }
}
