// Game/Unsorted_10BC55A0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/Class_1098E330.h"
#include "Game/Class_10BBA020.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10C7D570.h"
#include "Game/cString.h"

class Class_10E50610
{
public:
    virtual ~Class_10E50610() {}
};

class Class_10E90914 : public Class_10E50610
{
public:
    Class_10E90914(const cString& A);

    virtual void Virtual1();
    virtual bool FUN_10bb44f0(Class_10E90914* Other);

    cString Unknown04;
};

// Ion Storm's placement new (0x10905C10).
void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

extern void* DAT_10e90c5c[];

class Class_10E90C5C
{
public:
    Class_10E90C5C() : VTable(DAT_10e90c5c) {}

    void** VTable;
};

class cTacticMoveToPoint
{
public:
    void PopState();

    char Unknown00[0x1C];
    Class_10E90C5C* Unknown1C;
};

class Class_10E8BE68
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual void Virtual8();
    virtual void Virtual9();
    UNKNOWN_VIRTUALS(10, 51);
    virtual char FUN_10bc5bc0();

    Class_10BBA020* Unknown04;
};

// FUNCTION: 0x10BC5B50 ?PopState@Class_10E8BE68@@QAEXXZ
void cTacticMoveToPoint::PopState()
{
    GetAllocator()->Virtual8(0, 0);
    Class_10E90C5C* Result = new(0, 0, 0, 0, 0) Class_10E90C5C;
    if (Unknown1C)
        delete Unknown1C;
    Unknown1C = Result;
    GetAllocator()->Virtual9();
}

// FUNCTION: 0x10BC5BC0 ?FUN_10bc5bc0@Class_10E8BE68@@UAEDXZ
char Class_10E8BE68::FUN_10bc5bc0()
{
    if (Unknown04->FUN_10bba020())
        return true;
    int Value = 0;
    Class_10C7D570* Props = Unknown04->Unknown08;
    if (!((Class_1098E330*)Props->FUN_10c7d570())->GetPropertyValue(0x4080069f, &Value) || !Value)
        return Unknown04->Unknown08->FUN_10dbd510(0x4200057f)->FUN_10bbdb80() == 0;
    return true;
}

// FUNCTION: 0x10BC6A30 ??0Class_10E90914@@QAE@ABVcString@@@Z
Class_10E90914::Class_10E90914(const cString& A) : Unknown04(A)
{
}
