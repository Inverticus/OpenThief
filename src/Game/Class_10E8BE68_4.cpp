// Game/Class_10E8BE68_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BABED0.h"

struct Struct_10BC4240_Param;

class Class_10BB8300
{
public:
    char Unknown00[8];
    Class_10BABED0* m_Owner;
};

class Class_10E8BE68
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual void Update();

    bool FUN_10bc40e0();
    void FUN_10bc4240(Struct_10BC4240_Param* Param, bool A);
    void PopState();
    Struct_10BC4240_Param* FUN_10bca700();

    Class_10BB8300* Unknown04;
};

// FUNCTION: 0x10BCC240 ?Update@Class_10E8BE68@@UAEXXZ
void Class_10E8BE68::Update()
{
    if (!Unknown04->m_Owner->FUN_10babed0(false))
    {
        PopState();
        return;
    }
    if (FUN_10bc40e0())
    {
        PopState();
        return;
    }
    Struct_10BC4240_Param* Param = FUN_10bca700();
    if (Param)
        FUN_10bc4240(Param, false);
}
