// Game/Unsorted_10B7AC50.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B7AC50.h"

class Class_10F46DA0
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5(int A, void* B, int C, int* D);
};

extern Class_10F46DA0* DAT_10f46da0;

// FUNCTION: 0x10B7AC50 ?FUN_10b7ac50@Class_10B7AC50@@QAEXXZ
void Class_10B7AC50::FUN_10b7ac50()
{
    if (Unknown20)
    {
        int Value = Unknown0C;
        DAT_10f46da0->Virtual5(0x3e, Unknown00, -1, &Value);
    }
}
