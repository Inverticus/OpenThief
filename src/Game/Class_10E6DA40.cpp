// Game/Class_10E6DA40.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

void WriteInt(void* Writer, int Value);

class Class_10E6DA40
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void FUN_10aab570(void* Writer, int Unused1, int Unused2);

    char Unknown04[4];
    int Unknown08;
};

// FUNCTION: 0x10AAB570 ?FUN_10aab570@Class_10E6DA40@@UAEXPAXHH@Z
void Class_10E6DA40::FUN_10aab570(void* Writer, int Unused1, int Unused2)
{
    WriteInt(Writer, Unknown08);
}
