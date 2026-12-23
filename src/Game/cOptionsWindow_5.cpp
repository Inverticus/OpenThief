// Game/cOptionsWindow_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Object_10B56210;

struct Struct_10B45D10;

// Copied whole from include/Game/cOptionsWindow.h, with slot 53 returning bool, slot 92 as this function,
// the three methods it calls, and the fields it reads (the header has them as padding).
class cOptionsWindow
{
public:
    virtual void Virtual0();
    virtual bool FUN_10b56210(int A, int B, int C);
    UNKNOWN_VIRTUALS(2, 51);
    virtual bool Virtual53();
    virtual void Virtual54();
    virtual void Virtual55();
    virtual void FUN_10b57cb0(int A);
    UNKNOWN_VIRTUALS(57, 35);
    virtual bool FUN_10b57e30(int A, int B, int C, int D);
    UNKNOWN_VIRTUALS(93, 23);

    void Close();
    void SaveAndClose();
    void FUN_10b45af0(int A);
    void FUN_10b56980();
    void CancelAndClose();
    bool FUN_10a53020(int A, int B, int C, int D);
    void FUN_10b56240(int A, int B);
    void FUN_10b57d20(int A);

    char Unknown04[0xC0];
    int UnknownC4;
    char Pad0C8[0x90];
    Struct_10B45D10* Unknown158;
    char Pad15C[0x40];
    int Unknown19C;
    char Pad1A0[0xC];
    int Unknown1AC;
    int Unknown1B0;
    char Pad1B4[0x1C];
    Object_10B56210* Unknown1D0;
    int Unknown1D4;
};

// FUNCTION: 0x10B57E30 ?FUN_10b57e30@cOptionsWindow@@UAE_NHHHH@Z
bool cOptionsWindow::FUN_10b57e30(int A, int B, int C, int D)
{
    if (!FUN_10a53020(A, B, C, D) && B == 1 && Virtual53() && Unknown19C == 0x40 && !UnknownC4)
    {
        FUN_10b56240(C, D);
        if (A == 1)
            FUN_10b57d20(0);
        else if (A == 2)
            FUN_10b57d20(1);
        if (Unknown1AC >= 0 && Unknown1B0 >= 0 && Unknown1AC < 12 && Unknown1B0 < 2)
            return true;
    }
    return false;
}
