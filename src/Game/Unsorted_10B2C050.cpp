// Game/Unsorted_10B2C050.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B2E000.h"
#include "Game/Class_10B2E6F0.h"
#include "Game/Class_10B2E770.h"
#include "Game/Class_10B2E890.h"

class Class_10A51A40
{
public:
    void SetValueAt(int A, int B);
};

class Class_10B2E770_Field124
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 41);
    virtual void Virtual98();
};

class Struct_10B2E890
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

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

class Class_10E7B6E8 : public Class_10E67FD0
{
public:
    Class_10E7B6E8();

    virtual ~Class_10E7B6E8();

    int Unknown118;
    int Unknown11C;
    int Unknown120;
    int Unknown124;
    int Unknown128;
    int Unknown12C;
    int Unknown130;
    int Unknown134;
    bool Unknown138;
    FArray Unknown13C;
    bool Unknown148;
    bool Unknown149;
};

// FUNCTION: 0x10B2E000 ?FUN_10b2e000@Class_10B2E000@@QAEXHH@Z
void Class_10B2E000::FUN_10b2e000(int p1, int p2)
{
    Unknown11C = p2;
    FUN_10b2cb50(p1);
}

// FUNCTION: 0x10B2E6F0 ?FUN_10b2e6f0@Class_10B2E6F0@@QAEXXZ
void Class_10B2E6F0::FUN_10b2e6f0()
{
    Class_10A51A40* P = Unknown149 ? Unknown11C : Unknown118;
    if (P)
        P->SetValueAt(0, 0);
}

// FUNCTION: 0x10B2E770 ?FUN_10b2e770@Class_10B2E770@@QAEXXZ
void Class_10B2E770::FUN_10b2e770()
{
    if (Unknown124)
        Unknown124->Virtual98();
}

// FUNCTION: 0x10B2E890 ?SetVisible@Class_10B2E890@@QAEX_N@Z
void Class_10B2E890::SetVisible(bool A)
{
    if (Unknown120)
    {
        if (A)
            Unknown120->Virtual56(1);
        else
            Unknown120->Virtual56(0);
    }
}

// FUNCTION: 0x10B2E960 ??0Class_10E7B6E8@@QAE@XZ
Class_10E7B6E8::Class_10E7B6E8()
    : Unknown118(0), Unknown11C(0), Unknown120(0), Unknown124(0), Unknown128(0), Unknown12C(0), Unknown130(0),
      Unknown134(0), Unknown138(false), Unknown148(false), Unknown149(false)
{
}

// FUNCTION: 0x10B2EF90 ??_GClass_10E7B6E8@@UAEPAXI@Z
// Compiler-generated: emitted with the class's vtable by 0x10B2E960's definition in this unit.
