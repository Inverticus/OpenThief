// Game/Class_10E84BB8_9.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B76190.h"
#include "Game/Class_10E67FD0.h"

class Class_10E6B078_Member;

class Class_10E67FD0;

class Class_10B76190;

class Class_10B66CB0_Unknown184;

class Class_10B66CB0_Unknown188;

class Class_10B66CB0_Unknown198;

class Class_10B66CB0_Unknown1AC;

// Copy of include/Game/cTextWindow.h with the fields this handler reads: the header
// leaves 0xEC..0x1B8 as padding, and the slots 0x150..0x1AC are named here.
class cTextWindow
{
public:
    virtual ~cTextWindow();
    virtual bool HandleKey(int A, bool B, bool C);
    UNKNOWN_VIRTUALS(2, 14);
    virtual void Virtual16();
    UNKNOWN_VIRTUALS(17, 39);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 7);
    virtual bool Virtual64(int A);

    cTextWindow();

    char Unknown04[0xC0];
    Class_10E6B078_Member* Unknown0C4;
    char PadC8[0x20];
    int Unknown0E8;
    char Unknown0EC[0x64];
    int Unknown150;
    char Unknown154[0x30];
    Class_10B66CB0_Unknown184* Unknown184;
    Class_10B66CB0_Unknown188* Unknown188;
    Class_10B76190* Unknown18C;
    char Unknown190[0x8];
    Class_10B66CB0_Unknown198** Unknown198;
    int Unknown19C;
    int Unknown1A0;
    int Unknown1A4;
    Class_10B66CB0_Unknown198* Unknown1A8;
    Class_10B66CB0_Unknown1AC* Unknown1AC;
    char Unknown1B0[0x8];
};

class Class_10B66CB0_Unknown184
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual void Virtual16(int A);
};

class Class_10B66CB0_Unknown188
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual void Virtual16();
    UNKNOWN_VIRTUALS(17, 39);
    virtual void Virtual56(int A);
};

class Class_10B66CB0_Unknown1AC
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual void Virtual16();
    UNKNOWN_VIRTUALS(17, 39);
    virtual void Virtual56(int A);
};

class Class_10B66CB0_Unknown198
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual void Virtual16();
    UNKNOWN_VIRTUALS(17, 39);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 7);
    virtual void Virtual64();
    UNKNOWN_VIRTUALS(65, 37);
    virtual void Virtual102();
    UNKNOWN_VIRTUALS(103, 18);
    virtual void Virtual121(int A);
    virtual void Virtual122();
};

class Class_10E84BB8 : public cTextWindow
{
public:
    virtual bool FUN_10b66090(int A, bool B, bool C);
    UNKNOWN_VIRTUALS(66, 36);
    virtual void Virtual102(void* A);
    virtual void FUN_10b66cb0(int A);
    void FUN_10b66770(int A);
};

// FUNCTION: 0x10B66CB0 ?FUN_10b66cb0@Class_10E84BB8@@UAEXH@Z
void Class_10E84BB8::FUN_10b66cb0(int A)
{
    ((Class_10E67FD0*)this)->Class_10E67FD0::FUN_10a52a90(A);
    if (Unknown188)
        Unknown188->Virtual56(A);
    for (int i = 0; i < 4; i++)
    {
        Class_10B66CB0_Unknown198* Element = Unknown198[i];
        if (Element)
        {
            Element->Virtual56(A);
            Unknown198[i]->Virtual122();
        }
    }
    if (Unknown1A8)
    {
        Unknown1A8->Virtual56(A);
        Unknown1A8->Virtual122();
        Unknown1A8->Virtual121(Unknown150);
    }
    if (A)
    {
        for (int i = 0; i < 4; i++)
            FUN_10b66770(i);
    }
    if (Unknown198[0])
    {
        if (Unknown18C)
            Unknown18C->FUN_10b76190(0);
        if (A)
            Virtual102(Unknown198[0]);
    }
    if (Unknown1AC)
    {
        Unknown1AC->Virtual56(A);
        if (A)
            Virtual102(Unknown1AC);
    }
    if (Unknown184 && !A)
        Unknown184->Virtual16(1);
}
