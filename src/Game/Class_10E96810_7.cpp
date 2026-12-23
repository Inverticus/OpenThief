// Game/Class_10E96810_7.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E96810
{
public:
    UNKNOWN_VIRTUALS(0, 50);
    virtual int Virtual50();
    UNKNOWN_VIRTUALS(51, 23);
    virtual bool FUN_10be4c20();
};

// FUNCTION: 0x10BE4C20 ?FUN_10be4c20@Class_10E96810@@UAE_NXZ
bool Class_10E96810::FUN_10be4c20()
{
    int Value = Virtual50();
    if (Value == 0x17 || Value == 0)
        return false;
    return true;
}
