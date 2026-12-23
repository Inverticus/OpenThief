// Game/Unsorted_109E3770.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Struct_109E3770.h"
#include "Game/Struct_109E3790.h"
#include "Game/Class_109E3790.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 32);
    virtual void FUN_109e3770(const Struct_109E3770* In);

    char Unknown04[0x30];
    Struct_109E3770 Unknown34;
};

// FUNCTION: 0x109E3770 ?FUN_109e3770@Class_10E5B2C0@@UAEXPBUStruct_109E3770@@@Z
void Class_10E5B2C0::FUN_109e3770(const Struct_109E3770* In)
{
    Unknown34 = *In;
}

// FUNCTION: 0x109E3790 ?FUN_109e3790@Class_109E3790@@QAEXXZ
void Class_109E3790::FUN_109e3790()
{
    Unknown34 = Unknown28;
}
