// Game/State_MunchCorpse.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BC4BF0.h"

struct Struct_10BC4240_Param;

class Class_10BC4BF0Obj
{
public:
    UNKNOWN_VIRTUALS(0, 62);
    virtual void Virtual62();
};

class Class_10E8BE68 : public Class_10BC4BF0
{
public:
    Struct_10BC4240_Param* FUN_10bca700();
    void FUN_10bc4240(Struct_10BC4240_Param* Param, bool A);
};

class State_MunchCorpse : public Class_10E8BE68
{
public:
    virtual void FUN_10bdf8e0();

    Struct_10BC4240_Param* FUN_10bc58f0(int A, int B, int C);
    void FUN_10bc4f20();
};

// FUNCTION: 0x10BDF8E0 ?FUN_10bdf8e0@State_MunchCorpse@@UAEXXZ
void State_MunchCorpse::FUN_10bdf8e0()
{
    Struct_10BC4240_Param* Param = FUN_10bc58f0(1, 1, 1);
    if (Param)
    {
        ((Class_10BC4BF0Obj*)GetTargetLinkType())->Virtual62();
        FUN_10bc4f20();
    }
    else
    {
        Param = FUN_10bca700();
    }
    if (Param)
        FUN_10bc4240(Param, false);
}
