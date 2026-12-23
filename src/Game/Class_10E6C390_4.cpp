// Game/Class_10E6C390_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

struct Struct_10AA3520
{
    char Unknown00[0x10];
    int Unknown10;
};

extern Struct_10AA3520* DAT_10f35dec;

class Class_10A84F60_Field1C
{
public:
    virtual ~Class_10A84F60_Field1C();
};

class Class_10A84F60_Field20
{
public:
    virtual void Virtual0();
    virtual void Virtual1(int A);
};

class Class_10E6C390
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 14);
    virtual int Virtual16(int A);
    UNKNOWN_VIRTUALS(17, 3);
    virtual void Virtual20();
    UNKNOWN_VIRTUALS(21, 7);
    virtual Class_10A84F60_Field1C* Virtual28(int A);

    void FUN_10a84f60(int State);

    int Unknown04;
    char Pad08[0x14];
    Class_10A84F60_Field1C* Unknown1C;
    Class_10A84F60_Field20* Unknown20;
};

// FUNCTION: 0x10A84F60 ?FUN_10a84f60@Class_10E6C390@@QAEXH@Z
void Class_10E6C390::FUN_10a84f60(int State)
{
    Class_10A84F60_Field1C* Old = Unknown1C;
    Unknown04 = State;
    if (State == 3)
    {
        delete Old;
        Unknown1C = Virtual28(Virtual16(0));
        Unknown20->Virtual1(DAT_10f35dec->Unknown10);
        Virtual20();
    }
    else
    {
        delete Old;
        Unknown1C = Virtual28(Virtual16(0));
    }
}
