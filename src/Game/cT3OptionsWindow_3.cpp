// Game/cT3OptionsWindow_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B717E0.h"
#include "Game/cIntArray.h"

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

class cT3OptionsWindow : public Class_10E886D0
{
public:
    cT3OptionsWindow();

    virtual ~cT3OptionsWindow();

    cIntArray Unknown190;
    cIntArray m_OptionCount;
    cIntArray Unknown1A8;
    int Unknown1B4;
    int Unknown1B8;
    int Unknown1BC;
    int Unknown1C0;
    int Unknown1C4;
    char Unknown1C8[4];
    int Unknown1CC;
    cIntArray Unknown1D0;
    cIntArray Unknown1DC;
    cIntArray Unknown1E8;
    int Unknown1F4;
};

class Class_10E67FD0
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void FUN_10a52a90(int A);
};

// FUNCTION: 0x10B717E0 ?SetChildStates@Class_10B717E0@@QAEX_N@Z
void Class_10B717E0::SetChildStates(bool Flag)
{
    int State = Flag ? 2 : 0;
    for (int i = 0; i < m_ItemCount; i++)
        m_Items[i]->FUN_10a52a90(State);
}

// FUNCTION: 0x10B71830 ??0cT3OptionsWindow@@QAE@XZ
cT3OptionsWindow::cT3OptionsWindow()
    : Unknown1B4(0), Unknown1B8(0), Unknown1BC(0), Unknown1C0(0), Unknown1C4(0), Unknown1CC(0), Unknown1F4(0)
{
    Unknown184 = 8;
}

// FUNCTION: 0x10B71AC0 ??_GcT3OptionsWindow@@UAEPAXI@Z
// Compiler-generated: emitted with the class's vtable by 0x10B71830's definition in this unit.
