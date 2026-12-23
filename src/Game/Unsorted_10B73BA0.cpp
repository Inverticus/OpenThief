// Game/Unsorted_10B73BA0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10B717E0.h"

class Class_10E67FD0;

class Class_10B73C30_Unknown1E4
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

class Class_10B73C30 : public Class_10B717E0
{
public:
    void FUN_10b73a00(int A);
    void FUN_10b71240(int A);
    void FUN_10b73c30(int Mode);
};

class Class_10B73BA0_Unknown1C4;

class Class_10B73BA0_Unknown1C8;

class Class_10B73BA0_Unknown1CC;

void __stdcall FUN_10b78080(int A);

class cT3OptionsWindow
{
public:
    void FUN_10b73ba0(int A);
    void FUN_10b739c0();
    void FUN_10b73b40(int A);

    char Pad00[0x1C4];
    Class_10B73BA0_Unknown1C4* Unknown1C4;
    Class_10B73BA0_Unknown1C8* Unknown1C8;
    Class_10B73BA0_Unknown1CC* Unknown1CC;
};

class Class_10B73BA0_Unknown1C4
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 23);
    virtual void Virtual80();
    UNKNOWN_VIRTUALS(81, 25);
    virtual void Virtual106(int A);
};

class Class_10B73BA0_Unknown1C8
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 23);
    virtual bool Virtual80();
    UNKNOWN_VIRTUALS(81, 25);
    virtual void Virtual106();
    UNKNOWN_VIRTUALS(107, 4);
    virtual void Virtual111(int A);

    char Pad04[0x1A0];
    bool Unknown1A4;
};

class Class_10B73BA0_Unknown1CC
{
public:
    char Pad00[0x12C];
    int Unknown12C;
};

// FUNCTION: 0x10B73BA0 ?FUN_10b73ba0@cT3OptionsWindow@@QAEXH@Z
void cT3OptionsWindow::FUN_10b73ba0(int A)
{
    FUN_10b78080(A);
    if (Unknown1C8 && Unknown1C8->Unknown1A4)
    {
        if (!Unknown1C8->Virtual80())
        {
            Unknown1C8->Virtual111(0);
            FUN_10b739c0();
        }
    }
    if (Unknown1CC)
    {
        switch (Unknown1CC->Unknown12C)
        {
        case 0:
            FUN_10b73b40(A);
            break;
        case 1:
            return;
        case 2:
            if (Unknown1C4)
            {
                Unknown1C4->Virtual106(A);
                return;
            }
            break;
        }
    }
}

// FUNCTION: 0x10B73C30 ?FUN_10b73c30@Class_10B73C30@@QAEXH@Z
void Class_10B73C30::FUN_10b73c30(int Mode)
{
    switch (Mode)
    {
    case 0:
        FUN_10b73a00(1);
        for (int i = 0; i < Unknown1DC; i++)
            Unknown1E4[i]->Virtual56(0);
        SetChildStates(false);
        break;
    case 1:
        FUN_10b73a00(0);
        FUN_10b71240(1);
        SetChildStates(false);
        break;
    case 2:
        FUN_10b73a00(0);
        for (int i = 0; i < Unknown1DC; i++)
            Unknown1E4[i]->Virtual56(0);
        SetChildStates(true);
        break;
    }
}
