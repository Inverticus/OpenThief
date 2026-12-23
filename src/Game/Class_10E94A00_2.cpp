// Game/Class_10E94A00_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E94B20 {
public:
    virtual void Virtual0();

    void FUN_10bdeb10(int p1, float p2);
};

class Class_10E94A00 : public Class_10E94B20 {
public:
    UNKNOWN_VIRTUALS(1, 19);
    virtual void FUN_10bdeec0(int p1);

    char Unknown04[0x50];
    int Unknown54;
};

// FUNCTION: 0x10BDEEC0 ?FUN_10bdeec0@Class_10E94A00@@UAEXH@Z
void Class_10E94A00::FUN_10bdeec0(int p1)
{
    FUN_10bdeb10(Unknown54, 1.0f);
}
