// Game/cT3ReadBookWindow_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10A58FE0.h"

class Class_10E6B078_Member;

class Class_10B2F950_Unknown11C;

class Class_10B2F950_Unknown120;

class Class_10B2F950_Unknown124;

class cTextWindow
{
public:
    virtual ~cTextWindow();
    virtual bool HandleKey(int A, bool B, bool C);
    UNKNOWN_VIRTUALS(2, 51);
    virtual bool Virtual53();
    UNKNOWN_VIRTUALS(54, 10);
    virtual bool Virtual64(int A);

    cTextWindow();

    char Unknown04[0xC0];
    Class_10E6B078_Member* Unknown0C4;
    char PadC8[0x20];
    int Unknown0E8;
    char Unknown0EC[0x30];
    Class_10B2F950_Unknown11C* Unknown11C;
    Class_10B2F950_Unknown120* Unknown120;
    Class_10B2F950_Unknown124* Unknown124;
    char Unknown128[0x90];
};

class Class_10B2F950_Unknown11C
{
public:
    UNKNOWN_VIRTUALS(0, 53);
    virtual void Virtual53();
    UNKNOWN_VIRTUALS(54, 10);
    virtual void Virtual64();
    UNKNOWN_VIRTUALS(65, 5);
    virtual void Virtual70(int A);
};

class Class_10B2F950_Unknown120
{
public:
    UNKNOWN_VIRTUALS(0, 53);
    virtual bool Virtual53();
    UNKNOWN_VIRTUALS(54, 10);
    virtual void Virtual64();
    UNKNOWN_VIRTUALS(65, 5);
    virtual void Virtual70(int A);

    char Unknown04[0x1A0];
    bool Unknown1A4;
};

class Class_10B2F950_Unknown124
{
public:
    UNKNOWN_VIRTUALS(0, 53);
    virtual bool Virtual53();
    UNKNOWN_VIRTUALS(54, 10);
    virtual void Virtual64();
    UNKNOWN_VIRTUALS(65, 5);
    virtual void Virtual70(int A);

    char Unknown04[0x1A0];
    bool Unknown1A4;
};

class cT3ReadBookWindow : public cTextWindow
{
public:
    virtual bool HandleKey(int A, bool B, bool C);
};

// FUNCTION: 0x10B2F950 ?HandleKey@cT3ReadBookWindow@@UAE_NH_N0@Z
bool cT3ReadBookWindow::HandleKey(int A, bool B, bool C)
{
    if (A == 0x1e)
    {
        if (C && Unknown11C)
        {
            Unknown11C->Virtual70(2);
            return true;
        }
    }
    else if (A == 0x24)
    {
        if (Unknown124 && Unknown124->Virtual53() && !Unknown124->Unknown1A4)
            Unknown124->Virtual70(2);
        return true;
    }
    else if (A == 0x25)
    {
        if (Unknown120 && Unknown120->Virtual53() && !Unknown120->Unknown1A4)
            Unknown120->Virtual70(2);
        return true;
    }
    return cTextWindow::HandleKey(A, B, C);
}
