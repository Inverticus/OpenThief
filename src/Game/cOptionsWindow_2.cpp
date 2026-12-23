// Game/cOptionsWindow_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

extern void* DAT_10e82058;

extern void* DAT_10e7edb8[];

class Class_10E67BD8
{
public:
    Class_10E67BD8();

    void* vtable;
};

class Class_10E82058 : public Class_10E67BD8
{
public:
    char Unknown04[0x114];
    void** Unknown118;

    Class_10E82058* FUN_10b592a0();
};

class Class_10E81DE8_Unknown1D0
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70(int A);
    UNKNOWN_VIRTUALS(71, 50);
    virtual void Virtual121(int A);
    virtual void Virtual122();
};

class cOptionsWindow
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void FUN_10b57cb0(int A);

    void FUN_10b45af0(int A);
    void FUN_10b56980();

    char Unknown04[0x1CC];
    Class_10E81DE8_Unknown1D0* Unknown1D0;
    int Unknown1D4;
};

// FUNCTION: 0x10B57CB0 ?FUN_10b57cb0@cOptionsWindow@@UAEXH@Z
void cOptionsWindow::FUN_10b57cb0(int A)
{
    FUN_10b45af0(A);
    if (Unknown1D0)
    {
        Unknown1D0->Virtual56(A);
        Unknown1D0->Virtual70(0);
        Unknown1D0->Virtual122();
        Unknown1D4 = 0;
        Unknown1D0->Virtual121(0);
    }
    if (A == 2)
        FUN_10b56980();
}

// FUNCTION: 0x10B592A0 ?FUN_10b592a0@Class_10E82058@@QAEPAV1@XZ
Class_10E82058* Class_10E82058::FUN_10b592a0()
{
    this->Class_10E67BD8::Class_10E67BD8();
    vtable = &DAT_10e82058;
    Unknown118 = DAT_10e7edb8;
    return this;
}
