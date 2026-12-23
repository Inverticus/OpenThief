// Game/Unsorted_10B68E70.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/Class_10B695F0.h"
#include "Game/cIntArray.h"

class Class_10B695F0_Member
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 50);
    virtual void Virtual56(int A);
};

class Class_10E67FD0
{
public:
    Class_10E67FD0();

    virtual ~Class_10E67FD0();

    char Unknown04[0xE4];
    int Unknown0E8;
    char Unknown0EC[0x2C];
};

class Class_10E85AD8 : public Class_10E67FD0
{
public:
    Class_10E85AD8();

    virtual ~Class_10E85AD8();

    int Unknown118;
    int Unknown11C;
    int Unknown120;
    int Unknown124;
    int Unknown128;
    int Unknown12C;
    int Unknown130;
    int Unknown134;
    int Unknown138;
    int Unknown13C;
    int Unknown140;
    int Unknown144;
    int Unknown148;
    cIntArray Unknown14C;
    int m_CurrentIndex;
    int Unknown15C;
    int Unknown160;
    int Unknown164;
    int Unknown168;
    int Unknown16C;
    char Unknown170[0xC];
    int Unknown17C;
    int m_State;
};

Class_10905A90_Member* GetAllocator();

class Class_1090A780
{
public:
    Class_1090A780(const Class_1090A780& Other);

    char* Unknown00;
};

class cString : public Class_1090A780
{
public:
    ~cString()
    {
        if (Unknown00)
        {
            int* Obj = (int*)Unknown00 - 1;
            GetAllocator()->Virtual5(Obj);
        }
    }
};

cString FUN_1090a660(const char* Text);

class Class_10E858D0
{
public:
    cString GetMissionCompleteTitle();
};

// FUNCTION: 0x10B69050 ?GetMissionCompleteTitle@Class_10E858D0@@QAE?AVcString@@XZ
cString Class_10E858D0::GetMissionCompleteTitle()
{
    cString Local = FUN_1090a660("<string=T_TabScreenMissionCompleteTitle>");
    return Local;
}

// FUNCTION: 0x10B695F0 ?FUN_10b695f0@Class_10B695F0@@QAEXXZ
void Class_10B695F0::FUN_10b695f0()
{
    Unknown180 = 2;
    Unknown148->Virtual56(2);
    Unknown144->Virtual56(2);
    Unknown13C->Virtual56(0);
    Virtual102(Unknown148);
}

// FUNCTION: 0x10B69800 ??0Class_10E85AD8@@QAE@XZ
Class_10E85AD8::Class_10E85AD8()
    : Unknown118(0), Unknown11C(0), Unknown120(0), Unknown124(0), Unknown128(0), Unknown12C(0), Unknown130(0),
      Unknown134(0), Unknown138(0), Unknown13C(0), Unknown140(0), Unknown144(0), Unknown148(0), m_CurrentIndex(0),
      Unknown15C(0), Unknown160(0), Unknown164(0), Unknown168(0), Unknown16C(0), Unknown17C(0), m_State(0)
{
    Unknown0E8 = 6;
}

// FUNCTION: 0x10B6A380 ??_GClass_10E85AD8@@UAEPAXI@Z
// Compiler-generated: emitted with the class's vtable by 0x10B69800's definition in this unit.
