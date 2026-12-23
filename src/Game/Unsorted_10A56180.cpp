// Game/Unsorted_10A56180.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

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

    char Unknown04[0xE4];
    int Unknown0E8;
    char Unknown0EC[0x2C];
};

class cRadioWindow : public Class_10E67FD0
{
public:
    cRadioWindow();

    virtual ~cRadioWindow();

    int Unknown118;
    FArray Unknown11C;
    FArray m_Children;
    bool Unknown134;
};

class Class_10A52BE0
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual void FUN_10a52be0(bool Param);
};

class Class_10E69080 : public Class_10A52BE0
{
public:
    virtual void FUN_10a56180(bool Param);
    UNKNOWN_VIRTUALS(18, 36);
    virtual bool Virtual54();
    UNKNOWN_VIRTUALS(55, 16);
    virtual int Virtual71();
    UNKNOWN_VIRTUALS(72, 46);
    virtual void Virtual118(int A);
};

// FUNCTION: 0x10A56180 ?FUN_10a56180@Class_10E69080@@UAEX_N@Z
void Class_10E69080::FUN_10a56180(bool Param)
{
    if (Virtual54())
        Virtual118(Virtual71());
    Class_10A52BE0::FUN_10a52be0(Param);
}

// FUNCTION: 0x10A56620 ??0cRadioWindow@@QAE@XZ
cRadioWindow::cRadioWindow() : Unknown118(0), Unknown134(false)
{
    Unknown0E8 = 6;
}

// FUNCTION: 0x10A568A0 ??_GcRadioWindow@@UAEPAXI@Z
// Compiler-generated: emitted with the class's vtable by 0x10A56620's definition in this unit.
