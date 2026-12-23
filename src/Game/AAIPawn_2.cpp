// Game/AAIPawn_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BAA6F0.h"
#include "Game/Class_10BB8540.h"
#include "Game/Class_10BAA6B0_Param.h"
#include "Game/Class_10BABED0.h"

Class_10BABED0* FUN_10baa6b0(Class_10BAA6B0_Param* Obj);

extern float DAT_10e499a4;

class AAIPawn
{
public:
    UNKNOWN_VIRTUALS(0, 110);
    virtual float Virtual110();
};

// FUNCTION: 0x10BC2FB0 ?Virtual110@AAIPawn@@UAEMXZ
float AAIPawn::Virtual110()
{
    Class_10BABED0* Obj = FUN_10baa6b0((Class_10BAA6B0_Param*)this);
    if (Obj && Obj->FUN_10baa6f0())
    {
        Class_10BB8540* Model = (Class_10BB8540*)Obj->FUN_10baa6f0();
        float Value = Model->FUN_10bb8540();
        return Value;
    }
    return DAT_10e499a4;
}
