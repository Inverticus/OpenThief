// Game/Class_10E5B2C0_28.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void FUN_10a52920(int A);
    UNKNOWN_VIRTUALS(71, 30);
    virtual void Virtual101(int A);
    UNKNOWN_VIRTUALS(102, 5);
    virtual void Virtual107(int A, int B);

    char Unknown04[0xE0];
    int UnknownE4;
};

// FUNCTION: 0x10A52920 ?FUN_10a52920@Class_10E5B2C0@@UAEXH@Z
void Class_10E5B2C0::FUN_10a52920(int A)
{
    Virtual107(A, UnknownE4);
    Virtual101(A);
}
