// Game/Class_10E7BF50_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10B34090_Unknown19C
{
public:
    UNKNOWN_VIRTUALS(0, 80);
    virtual bool Virtual80();
    UNKNOWN_VIRTUALS(81, 30);
    virtual void Virtual111(int A);

    char Pad04[0x1A0];
    bool Unknown1A4;
};

class Class_10B34090_Unknown1A0
{
public:
    UNKNOWN_VIRTUALS(0, 80);
    virtual bool Virtual80();
    UNKNOWN_VIRTUALS(81, 30);
    virtual void Virtual111(int A);

    char Pad04[0x1A0];
    bool Unknown1A4;
};

class Class_10E7BF50
{
public:
    UNKNOWN_VIRTUALS(0, 80);
    virtual void Virtual80();
    UNKNOWN_VIRTUALS(81, 25);
    virtual void FUN_10b34090(int A);

    void FUN_10b45b90(int A);
    void FUN_10b332d0();
    void UpdateEndStyles();
    void Next();

    char Pad04[0x188];
    int Unknown18C;
    char Pad190[0xC];
    Class_10B34090_Unknown19C* Unknown19C;
    Class_10B34090_Unknown1A0* Unknown1A0;
};

// FUNCTION: 0x10B34090 ?FUN_10b34090@Class_10E7BF50@@UAEXH@Z
void Class_10E7BF50::FUN_10b34090(int A)
{
    FUN_10b45b90(A);
    if (Unknown19C && Unknown19C->Unknown1A4 && !Unknown19C->Virtual80())
    {
        Unknown19C->Virtual111(0);
        if (Unknown18C > 0)
        {
            Unknown18C--;
            FUN_10b332d0();
            UpdateEndStyles();
        }
    }
    if (Unknown1A0 && Unknown1A0->Unknown1A4 && !Unknown1A0->Virtual80())
    {
        Unknown1A0->Virtual111(0);
        Next();
    }
}
