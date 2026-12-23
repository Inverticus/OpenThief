// Game/Class_10E6A9F8_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E6A9F8
{
public:
    UNKNOWN_VIRTUALS(0, 111);
    virtual float Virtual111();

    void FUN_10a56b10(float Value);
    void MarkDirty();

    char Unknown04[0x138];
    float Unknown13C;
};

// FUNCTION: 0x10A56B10 ?FUN_10a56b10@Class_10E6A9F8@@QAEXM@Z
void Class_10E6A9F8::FUN_10a56b10(float Value)
{
    if (Value != Virtual111())
    {
        Unknown13C = Value;
        MarkDirty();
    }
}
