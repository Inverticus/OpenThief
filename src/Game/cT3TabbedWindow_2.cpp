// Game/cT3TabbedWindow_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10E822B0.h"

class cTabScreenMissionFailed;

class Class_10B79860_Unknown00;

class Class_10B79860_Unknown04;

class Class_10B79860_Unknown2B8;

class Class_10B79860_Virtual83;

struct Struct_10B59730;

struct Struct_10B79860;

class cTabScreenMissionFailed
{
public:
    void FUN_10b79240(int A);
};

class Class_10B79860_Virtual83
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual int Virtual3(char* A);
};

class Class_10B79860_Unknown00
{
public:
    char Unknown00[0x1A4];
    bool Unknown1A4;
};

class Class_10B79860_Unknown04
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Virtual3();
    virtual void Virtual4();
    virtual void Virtual5(int A);
    UNKNOWN_VIRTUALS(6, 50);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 23);
    virtual bool Virtual80();
    virtual void Virtual81();
    virtual void Virtual82();
    virtual Class_10B79860_Virtual83* Virtual83();
    UNKNOWN_VIRTUALS(84, 29);
    virtual void Virtual113(int A);

    char Unknown04[0x14C];
    int Unknown150;
};

class Class_10B79860_Unknown2B8
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Virtual3();
    virtual void Virtual4();
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 50);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 23);
    virtual bool Virtual80();

    char Unknown04[0x1A0];
    bool Unknown1A4;
};

struct Struct_10B79860
{
    Class_10B79860_Unknown00* Unknown00;
    Class_10B79860_Unknown04* Unknown04;
};

class cT3TabbedWindow
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Virtual3();
    virtual void Virtual4();
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 50);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 23);
    virtual void Virtual80();
    virtual void Virtual81();
    virtual void Virtual82();
    virtual void Virtual83();
    UNKNOWN_VIRTUALS(84, 29);
    virtual void Virtual113();
    UNKNOWN_VIRTUALS(114, 5);
    virtual void Virtual119();

    void FUN_10b79860(int A);
    void FUN_10b59730(int A);

    char Unknown04[0x14C];
    int Unknown150;
    char Unknown154[8];
    int Unknown15C;
    int Unknown160;
    char Unknown164[0x154];
    Class_10B79860_Unknown2B8* Unknown2B8;
    char Unknown2BC[4];
    int Unknown2C0;
    char Unknown2C4[4];
    Struct_10B79860* Unknown2C8;
    char Unknown2CC[4];
    Struct_10B59730* Unknown2D0;
};

// FUNCTION: 0x10B79860 ?FUN_10b79860@cT3TabbedWindow@@QAEXH@Z
void cT3TabbedWindow::FUN_10b79860(int A)
{
    char Buf[12];
    if (Unknown2B8 && Unknown2B8->Unknown1A4 && !Unknown2B8->Virtual80() && Unknown150 != 4)
        Virtual119();
    if (Unknown15C != -1)
    {
        Class_10B79860_Unknown04* E = Unknown2C8[Unknown15C].Unknown04;
        if (E && E->Virtual80())
        {
            Class_10B79860_Virtual83* T = E->Virtual83();
            E->Virtual5(T->Virtual3(Buf));
        }
        E = Unknown2C8[Unknown15C].Unknown04;
        if (E && E->Unknown150 == 0 && Unknown160 != -1)
        {
            Class_10B79860_Unknown04* F = Unknown2C8[Unknown160].Unknown04;
            Unknown15C = Unknown160;
            Unknown160 = -1;
            if (F)
            {
                F->Virtual113(1);
                F->Virtual56(2);
            }
        }
    }
    int Count = Unknown2C0;
    for (int I = 0; I < Count; I++)
    {
        Class_10B79860_Unknown00* Item = Unknown2C8[I].Unknown00;
        if (I != Unknown15C && I != Unknown160 && Item && Item->Unknown1A4)
            ((cTabScreenMissionFailed*)this)->FUN_10b79240(I);
    }
    ((Class_10E822B0*)this)->Class_10E822B0::UpdateState(A);
}
