// Game/Class_10E96810_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E96810
{
public:
    UNKNOWN_VIRTUALS(0, 77);
    virtual bool Virtual77();
    UNKNOWN_VIRTUALS(78, 3);
    virtual bool Virtual81();
    UNKNOWN_VIRTUALS(82, 6);
    virtual int FUN_10be4ad0();
};

// FUNCTION: 0x10BE4AD0 ?FUN_10be4ad0@Class_10E96810@@UAEHXZ
int Class_10E96810::FUN_10be4ad0()
{
    if (Virtual77())
        return 0;
    return Virtual81() ? 0x2c : 0x30;
}
