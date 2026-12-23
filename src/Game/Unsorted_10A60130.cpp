// Game/Unsorted_10A60130.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A62680.h"

class Class_10E67FD0
{
public:
    UNKNOWN_VIRTUALS(0, 53);
    virtual bool Virtual53();
    virtual void Virtual54();
    virtual void Virtual55();
    virtual void FUN_10a52a90(int A);
};

class Class_10E6A9F8 : public Class_10E67FD0
{
public:
    virtual void FUN_10a626c0(int A);
    UNKNOWN_VIRTUALS(58, 75);
    virtual void Virtual133();
};

// FUNCTION: 0x10A62680 ?FUN_10a62680@Class_10A62680@@QAEXMM@Z
void Class_10A62680::FUN_10a62680(float A, float B)
{
    if (A != Unknown14 || B != Unknown18)
    {
        Unknown14 = A;
        Unknown18 = B;
        Unknown0C = false;
    }
}

// FUNCTION: 0x10A626C0 ?FUN_10a626c0@Class_10E6A9F8@@UAEXH@Z
void Class_10E6A9F8::FUN_10a626c0(int A)
{
    if (A != 2 && Virtual53())
        Virtual133();
    Class_10E67FD0::FUN_10a52a90(A);
}
