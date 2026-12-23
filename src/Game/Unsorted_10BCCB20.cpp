// Game/Unsorted_10BCCB20.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Object_10BCE8D0.h"
#include "Game/Class_10E92D60.h"

class Class_10BCE6E0_Member
{
public:
    char Unknown00[0x1D0];
    unsigned char Unknown1D0;
};

class Class_10E8BE68
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 18);
    virtual void FUN_10bce6e0(int p1);

    void FUN_10bce0d0(int p1);

    Class_10BCE6E0_Member* Unknown04;
};

// FUNCTION: 0x10BCE6E0 ?FUN_10bce6e0@Class_10E8BE68@@UAEXH@Z
void Class_10E8BE68::FUN_10bce6e0(int p1)
{
    FUN_10bce0d0(Unknown04->Unknown1D0);
}

// FUNCTION: 0x10BCE8D0 ?Serialize@Class_10E92D60@@UAEXPAVObject_10BCE8D0@@@Z
void Class_10E92D60::Serialize(Object_10BCE8D0* A)
{
    FUN_10bce7b0(A);
    A->Virtual1(&Unknown54, 1);
}
