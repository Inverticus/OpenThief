// Game/Class_10E98EB8_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E98EB8
{
public:
    UNKNOWN_VIRTUALS(0, 13);
    virtual void FUN_10c1ac30(void* p1);

    char Unknown04[0x50];
    void* Unknown54;
};

// FUNCTION: 0x10C1AC30 ?FUN_10c1ac30@Class_10E98EB8@@UAEXPAX@Z
void Class_10E98EB8::FUN_10c1ac30(void* p1)
{
    if (p1 == Unknown54)
        Unknown54 = 0;
}
