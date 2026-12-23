// Game/cFactionPane_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10B78260_Virtual103
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 37);
    virtual int Virtual39();
};

class Class_10B78260_Virtual41
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 37);
    virtual void Virtual39();
    virtual void Virtual40();
    virtual void Virtual41();
    UNKNOWN_VIRTUALS(42, 61);
    virtual Class_10B78260_Virtual103* Virtual103();
};

class Class_10B78260_Unknown188
{
public:
    virtual void Virtual0();
    virtual bool Virtual1(int A, int B, bool C);
};

class cFactionPane
{
public:
    virtual void Virtual0();
    virtual bool FUN_10b78260(int A, int B, bool C);
    UNKNOWN_VIRTUALS(2, 37);
    virtual void Virtual39();
    virtual void Virtual40();
    virtual Class_10B78260_Virtual41* Virtual41();

    char Pad04[0xC0];
    Class_10B78260_Unknown188* UnknownC4;
    char PadC8[0xB0];
    int Unknown178;
    int Unknown17C;
    int Unknown180;
    char Pad184[0x4];
    Class_10B78260_Unknown188* Unknown188;
};

// FUNCTION: 0x10B78260 ?FUN_10b78260@cFactionPane@@UAE_NHH_N@Z
bool cFactionPane::FUN_10b78260(int A, int B, bool C)
{
    if (C && UnknownC4 == Unknown188 && Unknown188 != 0)
    {
        Unknown178 = A;
        Unknown17C = 0;
        Unknown180 = 0;
    }
    else
    {
        Unknown178 = 0x40;
    }
    if (Virtual41() && Virtual41()->Virtual103() && Virtual41()->Virtual103()->Virtual39() == 0x99)
        return false;
    if (Unknown188 && Unknown188->Virtual1(A, B, C))
        return true;
    return false;
}
