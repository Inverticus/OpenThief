// Game/Class_10E98D50_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

struct Struct_10C1AE50
{
    char Unknown00[0x30];
    int Unknown30;
};

class Class_10E98D50
{
public:
    UNKNOWN_VIRTUALS(0, 12);
    virtual bool Matches(int A);

    int Unknown04;
    char Unknown08[0x40];
    Struct_10C1AE50* m_Info;
};

// FUNCTION: 0x10C1AE50 ?Matches@Class_10E98D50@@UAE_NH@Z
bool Class_10E98D50::Matches(int A)
{
    if (m_Info && m_Info->Unknown30 == A)
        return true;
    return Unknown04 == A;
}
