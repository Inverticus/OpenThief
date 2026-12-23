// Game/Class_10E94698_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBB410.h"
#include "Game/Class_10BFF240.h"
#include "Game/Class_10BFF460.h"

class Class_10E94698
{
public:
    UNKNOWN_VIRTUALS(0, 21);
    virtual void FUN_10bdaf60();

    Class_10BBB410* Unknown04;
};

// FUNCTION: 0x10BDAF60 ?FUN_10bdaf60@Class_10E94698@@UAEXXZ
void Class_10E94698::FUN_10bdaf60()
{
    Class_10BFF460* Obj = Unknown04->GetCurrent();
    if (Obj && Obj->FUN_10bff460() && !Obj->FUN_10bff330())
        Obj->FUN_10bff240(1);
}
