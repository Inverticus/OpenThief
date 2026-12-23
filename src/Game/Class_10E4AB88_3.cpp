// Game/Class_10E4AB88_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

struct Struct_1094E9F0
{
    char Unknown00[4];
    int Unknown04;
};

class Class_10E4AB88
{
public:
    UNKNOWN_VIRTUALS(0, 11);
    virtual void FUN_1094e9f0(int p1, int p2);

    char Unknown04[0xF0];
    int m_NumEntries;
    char Unknown0F8[4];
    Struct_1094E9F0** Unknown0FC;
};

// FUNCTION: 0x1094E9F0 ?FUN_1094e9f0@Class_10E4AB88@@UAEXHH@Z
void Class_10E4AB88::FUN_1094e9f0(int p1, int p2)
{
    if (p1 >= m_NumEntries)
        return;
    Unknown0FC[p1]->Unknown04 = p2;
}
