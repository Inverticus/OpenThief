// Game/Class_10E894C8_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B8AC50.h"

class Class_10E894C8
{
public:
    UNKNOWN_VIRTUALS(0, 7);
    virtual Class_10B8AC50* Virtual7();
    virtual void Virtual8();
    virtual void FUN_10b8ac30();
};

// FUNCTION: 0x10B8AC30 ?FUN_10b8ac30@Class_10E894C8@@UAEXXZ
void Class_10E894C8::FUN_10b8ac30()
{
    Class_10B8AC50* Target = Virtual7();
    if (Target)
        Target->Virtual11(0);
}
