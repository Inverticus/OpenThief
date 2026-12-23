// Game/Unsorted_10C06560.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10963740.h"
#include "Game/Class_10C065F0.h"
#include "Game/Class_10C066A0.h"
#include "Game/Class_10C06F30.h"
#include "Game/Class_10E8C008.h"
#include "Game/FArchive.h"

class Class_10C06F80
{
public:
    UNKNOWN_VIRTUALS(0, 85);
    virtual int Virtual85();
};

// FUNCTION: 0x10C06750 ?Serialize@Class_10E8C008@@UAEXAAVFArchive@@@Z
void Class_10E8C008::Serialize(FArchive& Ar)
{
    int Version = 3;
    Ar.Serialize(&Version, 4);
    Unknown10.FUN_10c065f0(Ar);
    Unknown1C.FUN_10c066a0(Ar);
}

// FUNCTION: 0x10C06F30 ?FUN_10c06f30@Class_10C06F30@@QAEPAVClass_10963740@@PAV2@H@Z
Class_10963740* Class_10C06F30::FUN_10c06f30(Class_10963740* Out, int Index)
{
    int X = 0;
    int Y = 0;
    int Z = FUN_10c06d30(Index, &Y, &X);
    Out->FUN_10963740(Z, Y, X);
    return Out;
}

// FUNCTION: 0x10C06F80 ?FUN_10c06f80@@YAHPAVClass_10C06F80@@@Z
int FUN_10c06f80(Class_10C06F80* Obj)
{
    int Value = Obj->Virtual85();
    if (Value == 1 || Value == 2)
        return 0;
    return 1;
}
