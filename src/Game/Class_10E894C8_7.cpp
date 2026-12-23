// Game/Class_10E894C8_7.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B87EC0.h"

class Class_10E894C8
{
public:
    UNKNOWN_VIRTUALS(0, 11);
    virtual bool FUN_10b8ac70();

    char Unknown04[0x28];
    Class_10B87EC0* Unknown2C;
};

// FUNCTION: 0x10B8AC70 ?FUN_10b8ac70@Class_10E894C8@@UAE_NXZ
bool Class_10E894C8::FUN_10b8ac70()
{
    Class_10B87EC0* Item = Unknown2C;
    if (Item && Item->Unknown04 == 2)
        return Item->FUN_10b87ec0();
    return false;
}
