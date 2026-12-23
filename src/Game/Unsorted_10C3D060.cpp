// Game/Unsorted_10C3D060.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Struct_10C05A50.h"
#include "Game/Struct_10C3D0A0.h"

extern float DAT_10eafbdc;

extern float DAT_10f069d8;

float Distance2D(const Struct_10C05A50* A, const Struct_10C05A50* B);

class Class_10E9B168
{
public:
    UNKNOWN_VIRTUALS(0, 24);
    virtual int IsInRange();

    Struct_10C3D0A0* Unknown04;
    char Unknown08[0x14];
    Struct_10C05A50 m_Position;
    char Unknown24[4];
    float m_Range;
};

// FUNCTION: 0x10C3D080 ?FUN_10c3d080@@YAXM@Z
void FUN_10c3d080(float Arg)
{
    if (Arg > DAT_10eafbdc)
        DAT_10f069d8 = Arg;
}

// FUNCTION: 0x10C3D0A0 ?IsInRange@Class_10E9B168@@UAEHXZ
int Class_10E9B168::IsInRange()
{
    if (Distance2D((const Struct_10C05A50*)&Unknown04->m_Position, &m_Position) < m_Range)
        return 1;
    return 0;
}
