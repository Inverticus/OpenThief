// Game/cT3OptionsWindow_7.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B73900_Unknown188.h"
#include "Game/Class_10B73900_Unknown1CC.h"

class Class_10B739C0_Unknown1C4
{
public:
    UNKNOWN_VIRTUALS(0, 114);
    virtual void Virtual114();
};

class Class_10B739C0_Unknown1CC
{
public:
    char Unknown00[0x12C];
    int Unknown12C;
};

class Class_10B73810
{
public:
    virtual void Virtual0();

    void FUN_10b73850();
};

class Class_10B78220 : public Class_10B73810
{
public:
    void Decrement();
};

class cT3OptionsWindow : public Class_10B78220
{
public:
    UNKNOWN_VIRTUALS(0, 114);
    virtual void Virtual114();
    UNKNOWN_VIRTUALS(115, 6);
    virtual void Virtual121();
    UNKNOWN_VIRTUALS(122, 4);
    virtual void FUN_10b73960();

    void FUN_10b739c0();
    void FUN_10b71740();
    void ResetToDefaults();

    char Unknown04[0x184];
    Class_10B73900_Unknown188* Unknown188;
    char Pad18C[0x38];
    Class_10B739C0_Unknown1C4* Unknown1C4;
    char Unknown1C8[4];
    Class_10B739C0_Unknown1CC* Unknown1CC;
};

// FUNCTION: 0x10B73960 ?FUN_10b73960@cT3OptionsWindow@@UAEXXZ
void cT3OptionsWindow::FUN_10b73960()
{
    if (Unknown1CC)
    {
        switch (Unknown1CC->Unknown12C)
        {
        case 0:
            FUN_10b73850();
            break;
        case 1:
            if (Unknown188)
            {
                Unknown188->Virtual121(0);
                Unknown188->Unknown1F4 = Unknown188->Unknown1F0;
            }
            break;
        case 2:
            Decrement();
            break;
        }
    }
}

// FUNCTION: 0x10B739C0 ?FUN_10b739c0@cT3OptionsWindow@@QAEXXZ
void cT3OptionsWindow::FUN_10b739c0()
{
    if (Unknown1CC)
    {
        switch (Unknown1CC->Unknown12C)
        {
        case 0:
            ResetToDefaults();
            break;
        case 1:
            FUN_10b71740();
            break;
        case 2:
            if (Unknown1C4)
                Unknown1C4->Virtual114();
            break;
        }
    }
}
