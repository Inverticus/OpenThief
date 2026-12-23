// Game/Class_10BF23A0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BEFA30.h"
#include "Game/Class_10BF0A60.h"
#include "Game/Struct_10BEFA30.h"
// Declarations first.
#include "Game/Class_10BBA020.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_1098E330.h"
#include "Game/Class_10971570.h"
#include "Game/Class_10BF23A0.h"
#include "Game/Class_10BF23A0_Unknown04.h"

class Class_10BF1550_Result
{
public:
    UNKNOWN_VIRTUALS(0, 98);
    virtual Class_10971570* Virtual98();
};

// FUNCTION: 0x10BF1550 ?FUN_10bf1550@Class_10BF23A0@@QAE_NXZ
bool Class_10BF23A0::FUN_10bf1550()
{
    Class_10971570* Found = ((Class_10BF1550_Result*)Unknown04->Unknown08->FUN_10c7d570())->Virtual98();
    if (Found)
    {
        bool Flag = false;
        int Value = 0;
        return (Found->FUN_10971570(0x20000bd, &Flag) && Flag == 0xc)
            && (((Class_1098E330*)Found)->GetPropertyValue(0x800602, &Value) == 0 || Value == 0);
    }
    return false;
}
