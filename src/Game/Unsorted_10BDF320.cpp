// Game/Unsorted_10BDF320.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

struct Struct_10BC4240_Param;

class Class_10BC4BF0Obj
{
public:
    UNKNOWN_VIRTUALS(0, 62);
    virtual void Virtual62();
};

// The helpers the MunchCorpse states share, declared as the accepted State_MunchCorpse unit
// (0x10BDF8E0) declares them, so the calls keep the names symbols.txt gives them.
class Class_10BC4BF0
{
public:
    UNKNOWN_VIRTUALS(0, 8);

    int GetTargetLinkType();
};

class Class_10E8BE68 : public Class_10BC4BF0
{
public:
    Struct_10BC4240_Param* FUN_10bca700();
    void FUN_10bc4240(Struct_10BC4240_Param* Param, bool A);
    bool FUN_10bc4af0();
};

class State_MunchCorpse : public Class_10E8BE68
{
public:
    Struct_10BC4240_Param* FUN_10bc58f0(int A, int B, int C);
    void FUN_10bc4f20();
};

// Class_10E95050 owns the vtable (0x10E95050) this function sits in, in slot 8: Class_10E95288
// inherits the slot, State_MunchCorpse (0x10BDF8E0) overrides it. The chain above is the one the
// accepted State_MunchCorpse unit declares, so the helper calls keep their names; the lead can
// move the helpers to the base they really live in.
class Class_10E95050 : public State_MunchCorpse
{
public:
    virtual void FUN_10bdf320();
};

// FUNCTION: 0x10BDF320 ?FUN_10bdf320@Class_10E95050@@UAEXXZ
void Class_10E95050::FUN_10bdf320()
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
    else
        FUN_10bc4af0();
}
