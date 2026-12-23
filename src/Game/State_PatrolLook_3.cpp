// Game/State_PatrolLook_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10E8BE68.h"
#include "Game/FArchive.h"
#include "Game/Class_10FF667C.h"
#include "Game/Class_10FF667C_Unknown18.h"

FArchive& FUN_10b052a0(FArchive& Ar, void* Data);

void FUN_10c11ff0(FArchive& Ar, int* Value);

void* FUN_10b232e0(void* A, void* B);

extern Class_10FF667C* DAT_10ff667c;

class State_PatrolLook
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 62);
    virtual void FUN_10bee900(FArchive& Ar);

    char Pad04[0x3C];
    bool Unknown40;
    char Pad41[0x3];
    int Unknown44;
    int Unknown48;
    char Unknown4C[0xC];
    int Unknown58;
    int Unknown5C;
    int Unknown60;
    int Unknown64;
    int Unknown68;
    int Unknown6C;
};

// FUNCTION: 0x10BEE900 ?FUN_10bee900@State_PatrolLook@@UAEXAAVFArchive@@@Z
void State_PatrolLook::FUN_10bee900(FArchive& Ar)
{
    ((Class_10E8BE68*)this)->Class_10E8BE68::Serialize(Ar);
    Ar.Serialize(&Unknown40, 1);
    Ar.Serialize(&Unknown44, 4);
    Ar.Serialize(&Unknown48, 4);
    FUN_10b052a0(Ar, &Unknown4C);
    Ar.Serialize(&Unknown58, 4);
    Ar.Serialize(&Unknown5C, 4);
    FUN_10c11ff0(Ar, &Unknown60);
    Ar.Serialize(&Unknown64, 4);
    FUN_10b232e0(&Ar, &Unknown68);
    DAT_10ff667c->Unknown18->Virtual1(Ar, &Unknown6C);
}
