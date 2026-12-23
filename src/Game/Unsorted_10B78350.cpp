// Game/Unsorted_10B78350.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/Class_10B78380.h"
#include "Game/Class_10B79150.h"

class Object_10B79150
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 50);
    virtual void Virtual56(int Mode);
};

Class_10905A90_Member* GetAllocator();

class FArray
{
public:
    FArray() : Data(0), ArrayNum(0), ArrayMax(0) {}

    void* Data;
    int ArrayNum;
    int ArrayMax;
};

class Class_10E88AF8
{
public:
    Class_10E88AF8();

    virtual ~Class_10E88AF8();

    char Unknown04[0xE4];
    int Unknown0E8;
    char Unknown0EC[0x74];
};

class Class_10E886D0 : public Class_10E88AF8
{
public:
    Class_10E886D0();

    virtual ~Class_10E886D0();

    int Unknown160;
    int Unknown164;
    FArray Unknown168;
    int Unknown174;
    int Unknown178;
    int Unknown17C;
    int Unknown180;
    int Unknown184;
    int Unknown188;
    bool Unknown18C;
};

// FUNCTION: 0x10B78380 ?FreeArray@Class_10B78380@@QAEXXZ
void Class_10B78380::FreeArray()
{
    if (m_Array)
    {
        int* Obj = m_Array - 1;
        GetAllocator()->Virtual5(Obj);
        m_Array = 0;
    }
}

// FUNCTION: 0x10B78780 ??0Class_10E886D0@@QAE@XZ
Class_10E886D0::Class_10E886D0()
    : Unknown160(0), Unknown164(0), Unknown174(0), Unknown17C(0), Unknown180(0), Unknown184(0),
      Unknown188(0), Unknown18C(false)
{
    Unknown178 = 0x40;
    Unknown0E8 = 0x26;
}

// FUNCTION: 0x10B790C0 ??_GClass_10E886D0@@UAEPAXI@Z
// Compiler-generated: emitted with the class's vtable by 0x10B78780's definition in this unit.

// FUNCTION: 0x10B79150 ?FUN_10b79150@Class_10B79150@@QAEX_N@Z
void Class_10B79150::FUN_10b79150(bool Flag)
{
    if (Unknown158)
        Unknown158->Virtual56(Flag ? 2 : 0);
}
