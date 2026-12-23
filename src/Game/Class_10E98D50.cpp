// Game/Class_10E98D50.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BAC050.h"

struct Struct_10C1AE10
{
    char Unknown00[0x2C];
    int Unknown2C;
};

class Class_10E98D50
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual bool Evaluate();

    int Unknown04;
    Class_10BAC050* Unknown08;
    char Unknown0C[0x3C];
    Struct_10C1AE10* m_Info;
    bool m_Disabled;
};

// FUNCTION: 0x10C1AE10 ?Evaluate@Class_10E98D50@@UAE_NXZ
bool Class_10E98D50::Evaluate()
{
    if (!m_Disabled && Unknown04)
    {
        char Found = Unknown08->FUN_10bac050(Unknown04);
        bool Result;
        if (m_Info->Unknown2C == 0x8000)
            Result = Found;
        else
            Result = !Found;
        return Result;
    }
    return false;
}
