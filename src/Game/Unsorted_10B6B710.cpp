// Game/Unsorted_10B6B710.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10A58FE0.h"

class Class_10E6B078_Member;

// The object cTextWindow holds at +0x140: the target calls its slot 1.
class Class_10B6B820_Unknown140
{
public:
    virtual void Virtual0();
    virtual bool Virtual1(int A, bool B, bool C);
};

// cTextWindow copied whole from include/Game/cTextWindow.h, with the fields
// at +0x140 and +0x180 the target reads named.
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
    char Unknown0EC[0x54];
    Class_10B6B820_Unknown140* Unknown140;
    char Unknown144[0x3C];
    int Unknown180;
    char Unknown184[0x34];
};

// The class owning the vtable at 0x10E85AD8, whose slot 1 this function is.
class Class_10E85AD8 : public cTextWindow
{
public:
    void ResetState();
    void FUN_10b6af70();
    void FUN_10b6a0a0();
    void FUN_10b6b710();

    virtual bool HandleKey(int A, bool B, bool C);
};

// FUNCTION: 0x10B6B820 ?HandleKey@Class_10E85AD8@@UAE_NH_N0@Z
bool Class_10E85AD8::HandleKey(int Key, bool Modifier, bool Flag)
{
    if (!Flag)
        return true;

    switch (Key)
    {
    case 0x1d:
        if (Unknown180 == 1 && Unknown140)
        {
            bool Handled = Unknown140->Virtual1(0x1d, Modifier, Flag);
            if (Handled)
                return true;
        }
        FUN_10b6b710();
        return false;

    case 0x1e:
        if (Unknown180 == 2)
        {
            FUN_10b6af70();
        }
        else if (Unknown180 == 1)
        {
            if (!Unknown140 || !Unknown140->Virtual1(0x1e, Modifier, Flag))
            {
                ResetState();
            }
        }
        else
        {
            FUN_10b6a0a0();
        }
        return true;

    default:
        if (Unknown180 == 1 && Unknown140)
        {
            if (Unknown140->Virtual1(Key, Modifier, Flag))
                return true;
        }
        if (Unknown180 != 1 && Unknown180 != 2)
            return cTextWindow::HandleKey(Key, Modifier, Flag);
        return false;
    }
}
