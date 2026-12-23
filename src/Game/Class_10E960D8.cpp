// Game/Class_10E960D8.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BB8140.h"

double GetTimeSeconds();

class Class_10E960D8
{
public:
    UNKNOWN_VIRTUALS(0, 20);
    virtual void FUN_10be4250(bool A);
    UNKNOWN_VIRTUALS(21, 47);
    virtual int FUN_10be4170();
    UNKNOWN_VIRTUALS(69, 17);
    virtual bool Virtual86();

    Class_10BB8140* Unknown04;
};

// FUNCTION: 0x10BE4250 ?FUN_10be4250@Class_10E960D8@@UAEX_N@Z
void Class_10E960D8::FUN_10be4250(bool A)
{
    if (A || !Virtual86())
    {
        Class_10BB8140* Ctrl = Unknown04;
        Ctrl->FUN_10bb8140((float)GetTimeSeconds());
    }
}
