// Game/Class_10E96810_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E96810
{
public:
    UNKNOWN_VIRTUALS(0, 77);
    virtual bool Virtual77();
    UNKNOWN_VIRTUALS(78, 3);
    virtual bool Virtual81();
    UNKNOWN_VIRTUALS(82, 7);
    virtual int FUN_10be4b00();
};

// FUNCTION: 0x10BE4B00 ?FUN_10be4b00@Class_10E96810@@UAEHXZ
int Class_10E96810::FUN_10be4b00()
{
    if (Virtual77())
        return 0;
    return Virtual81() ? 0x2D : 0x33;
}
