// Game/Class_10E84BB8_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E6B078_Member;

class Class_10B66090_Unknown198;

class Class_10B66090_Unknown1A8;

class Class_10B66090_Unknown1AC;

// Copy of include/Game/cTextWindow.h with the fields this handler reads: the header
// leaves 0xEC..0x1B8 as padding, and the slots 0x198..0x1AC are named here.
class cTextWindow
{
public:
    virtual ~cTextWindow();
    virtual bool HandleKey(int A, bool B, bool C);
    UNKNOWN_VIRTUALS(2, 62);
    virtual bool Virtual64(int A);

    cTextWindow();

    char Unknown04[0xC0];
    Class_10E6B078_Member* Unknown0C4;
    char PadC8[0x20];
    int Unknown0E8;
    char Unknown0EC[0xAC];
    Class_10B66090_Unknown198** Unknown198;
    int Unknown19C;
    int Unknown1A0;
    int Unknown1A4;
    Class_10B66090_Unknown1A8* Unknown1A8;
    Class_10B66090_Unknown1AC* Unknown1AC;
    char Unknown1B0[0x8];
};

// The handler objects at +0x198 and +0x1A8: their slot 1 takes the key, its flag and the bool.
class Class_10B66090_Unknown198
{
public:
    virtual void Virtual0();
    virtual bool Virtual1(int A, bool B, bool C);
};

class Class_10B66090_Unknown1A8
{
public:
    virtual void Virtual0();
    virtual bool Virtual1(int A, bool B, bool C);
};

class Class_10B66090_Unknown1AC
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 62);
    virtual void Virtual64();
    UNKNOWN_VIRTUALS(65, 5);
    virtual void Virtual70(int A);
};

class Class_10E84BB8 : public cTextWindow
{
public:
    virtual bool FUN_10b66090(int A, bool B, bool C);
};

// FUNCTION: 0x10B66090 ?FUN_10b66090@Class_10E84BB8@@UAE_NH_N0@Z
bool Class_10E84BB8::FUN_10b66090(int A, bool B, bool C)
{
    if (!C)
        return false;
    if (A == 0x1d)
    {
        Class_10B66090_Unknown1AC* Obj = Unknown1AC;
        if (Obj && Unknown0C4 == (Class_10E6B078_Member*)Obj)
        {
            Obj->Virtual70(2);
            return true;
        }
    }
    else if (A == 0x1e)
    {
        Unknown1AC->Virtual70(2);
    }
    else
    {
        Class_10E6B078_Member* Current = Unknown0C4;
        int Index = -1;
        for (int i = 0; i < 4; i++)
        {
            if ((Class_10E6B078_Member*)Unknown198[i] == Current)
            {
                Index = i;
                break;
            }
        }
        bool Found = Index != -1;
        if ((Found || Current == (Class_10E6B078_Member*)Unknown1A8) && Current)
        {
            Unknown19C = A;
            Unknown1A0 = 0;
            Unknown1A4 = 0;
        }
        else
        {
            Unknown19C = 0x40;
        }
        if (Found)
        {
            Class_10B66090_Unknown198* Handler = Unknown198[Index];
            if (Handler && Handler->Virtual1(A, B, C))
                return true;
        }
        if (Unknown1A8 && Unknown1A8->Virtual1(A, B, C))
            return true;
        return cTextWindow::HandleKey(A, B, C);
    }
    return true;
}
