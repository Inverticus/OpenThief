// Game/Unsorted_10C1AFC0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10C1B0F0.h"
#include "Game/Class_10FF667C.h"
#include "Game/FArchive.h"
#include "Game/Class_10E98E70.h"
#include "Game/Class_10E98D08.h"

class Class_10BAC050
{
public:
    bool FUN_10bac050(int A);
};

class Class_10E98DE0
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual bool FUN_10c1afe0();

    int Unknown04;
    Class_10BAC050* Unknown08;
};

extern float DAT_10e49984;

// FUNCTION: 0x10C1AFE0 ?FUN_10c1afe0@Class_10E98DE0@@UAE_NXZ
bool Class_10E98DE0::FUN_10c1afe0()
{
    int Value = Unknown04;
    if (Value && !Unknown08->FUN_10bac050(Value))
        return true;
    return false;
}

// FUNCTION: 0x10C1B0F0 ?SetClampedValue@Class_10C1B0F0@@QAEXM@Z
void Class_10C1B0F0::SetClampedValue(float Value)
{
    float Clamped = Value <= DAT_10e49984 ? Value : DAT_10e49984;
    Unknown2C = Clamped;
    Unknown3C = Clamped;
    Unknown34 = Clamped;
}
