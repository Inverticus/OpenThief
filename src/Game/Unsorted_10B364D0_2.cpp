// Game/Unsorted_10B364D0_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Game/cString.h"
#include "Game/Class_10B396A0.h"
#include "Game/Class_10B3A470.h"
#include "Game/Class_10B3AC50.h"
#include "Game/Class_10B42340.h"
#include "Game/Class_10B42640.h"
#include "Game/Class_10B429A0.h"
#include "Game/Class_10B43D40.h"
#include "Game/Class_10E7C428.h"
#include "Game/Class_10E7E6A0.h"
#include "Game/Class_10E80C78.h"

extern void* DAT_10e7c428[];

void Reset();

class Class_Field04
{
public:
    void Reset();
};

struct Static_10B3AC60
{
    int Unknown00;
    Static_10B3AC60() : Unknown00(0) {}
};

// Return float constant from data

extern float DAT_10e7e4b4;

// Return float constant from data

extern float DAT_10e7e4b8;

// OR field of parameter with immediate value

class Object_10B3ADC0 {
public:
    char Unknown00[0x450];
    int Field450;
};

struct Info_10B3E210
{
    int Unknown00;
    int Unknown04;
    int Unknown08;
    int Unknown0C;
    int Unknown10;
};

void FUN_10a58e50();

void FUN_10a51620();

class FArray
{
public:
    FArray() : Data(0), ArrayNum(0), ArrayMax(0) {}

    void* Data;
    int ArrayNum;
    int ArrayMax;
};

class Class_10E67FD0
{
public:
    Class_10E67FD0();

    virtual ~Class_10E67FD0();

    char Unknown04[0x114];
};

class Class_10E7FED0 : public Class_10E67FD0
{
public:
    virtual ~Class_10E7FED0();
    Class_10E7FED0();

    FArray Unknown118;
};

void FUN_10b2bd00();

extern void* DAT_10e7fb00[];

struct Class_10E7FB00
{
    void* Unknown00;
    Class_10E7FB00() { Unknown00 = DAT_10e7fb00; }
};

void FUN_10b40820();

extern const char DAT_10e80e74[];

class Class_10E81300 : public Class_10E67FD0
{
public:
    Class_10E81300();

    virtual ~Class_10E81300();

    char m_Duration[0x08];
    int Unknown120;
    int Unknown124;
    int Unknown128;
};

void FUN_10a53400();

// FUNCTION: 0x10B364D0 ?Init@Class_10E7C428@@QAEPAV1@XZ
Class_10E7C428* Class_10E7C428::Init()
{
    *(void**)this = DAT_10e7c428;
    return this;
}

// FUNCTION: 0x10B405A0 ?FUN_10b405a0@@YAXXZ
void FUN_10b405a0()
{
    FUN_10a58e50();
}

// FUNCTION: 0x10B40610 ?FUN_10b40610@@YAXXZ
void FUN_10b40610()
{
    FUN_10a51620();
}

// FUNCTION: 0x10B40780 ??0Class_10E7FED0@@QAE@XZ
Class_10E7FED0::Class_10E7FED0()
{
}

// FUNCTION: 0x10B40810 ?FUN_10b40810@@YAXXZ
void FUN_10b40810()
{
    FUN_10b2bd00();
}

// FUNCTION: 0x10B408A0 ?FUN_10b408a0@@YAPAUClass_10E7FB00@@XZ
Class_10E7FB00* FUN_10b408a0()
{
    static Class_10E7FB00 Instance;
    return &Instance;
}

// FUNCTION: 0x10B40A40 ??_GClass_10E7FED0@@UAEPAXI@Z
// Compiler-generated: emitted with the class's vtable by 0x10B40780's definition in this unit.

// FUNCTION: 0x10B40A80 ?FUN_10b40a80@@YAXXZ
void FUN_10b40a80()
{
    FUN_10b40820();
}

// FUNCTION: 0x10B42340 ?Init@Class_10B42340@@QAEPAV1@HH@Z
Class_10B42340* Class_10B42340::Init(int A, int B)
{
    m_Count = 0;
    Unknown0C = 0;
    m_Entries = 0;
    Unknown00 = A;
    Unknown04 = B;
    Unknown14 = 0.03f;
    return this;
}

// FUNCTION: 0x10B42640 ?Clear@Class_10B42640@@QAEXXZ
void Class_10B42640::Clear()
{
    Field1C = 0;
}

// FUNCTION: 0x10B429A0 ?FUN_10b429a0@Class_10B429A0@@QAEXH@Z
void Class_10B429A0::FUN_10b429a0(int param)
{
    Field120 = param;
}

// FUNCTION: 0x10B43D40 ?FUN_10b43d40@Class_10B43D40@@QAEXPAX@Z
void Class_10B43D40::FUN_10b43d40(void* p1)
{
    Field150 = p1;
}

// FUNCTION: 0x10B43D50 ?GetPaneFileName@Class_10E80C78@@QAE?AVcString@@XZ
cString Class_10E80C78::GetPaneFileName()
{
    return cString(DAT_10e80e74);
}

// FUNCTION: 0x10B460F0 ??0Class_10E81300@@QAE@XZ
Class_10E81300::Class_10E81300()
{
    Unknown120 = 0;
    Unknown124 = 0;
    Unknown128 = 0;
}

// FUNCTION: 0x10B461A0 ??_GClass_10E81300@@UAEPAXI@Z
// Compiler-generated: emitted with the class's vtable by 0x10B460F0's definition in this unit.

// FUNCTION: 0x10B461C0 ?FUN_10b461c0@@YAXXZ
void FUN_10b461c0()
{
    FUN_10a53400();
}
