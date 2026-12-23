// Game/Class_10E960D8_7.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BFD210.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10BB8A30.h"

class Class_10BC9D40
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 52);
    virtual bool Virtual58();
};

class Class_10E960D8
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual bool Virtual5();
    UNKNOWN_VIRTUALS(6, 52);
    virtual void Virtual58();
    UNKNOWN_VIRTUALS(59, 16);
    virtual bool FUN_10be4420();

    Class_10BB8A30* Unknown04;
};

// FUNCTION: 0x10BE4420 ?FUN_10be4420@Class_10E960D8@@UAE_NXZ
bool Class_10E960D8::FUN_10be4420()
{
    if (!Unknown04->GetCurrent()->Virtual58())
        return false;
    if (!Virtual5())
        return false;
    Class_10BB8A30* Owner = Unknown04;
    float L = Owner->Unknown30.FUN_10bfc3a0();
    float Y = Unknown04->Unknown08->FUN_10dbd510(0x40100577)->GetFloat();
    if (Y > L)
        return true;
    return false;
}
