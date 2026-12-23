// Game/Class_10E876D0_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10E83E20.h"
#include "Game/Class_10B7B910.h"

class Class_10E822B0;

class Class_10E876D0
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 20);
    virtual void Virtual77(int A);
    virtual void Virtual78(int A);
    virtual void Virtual79();
    virtual bool Virtual80();
    virtual bool Virtual81();
    UNKNOWN_VIRTUALS(82, 24);
    virtual void FUN_10b75730(int A);

    char Pad04[0x1CC];
    Class_10B7B910 Unknown1D0;
};

// FUNCTION: 0x10B75730 ?FUN_10b75730@Class_10E876D0@@UAEXH@Z
void Class_10E876D0::FUN_10b75730(int A)
{
    int State = Unknown1D0.Field00;
    bool Hold = false;
    switch (State)
    {
    case 1:
        if (Virtual81() || Virtual80())
        {
            if (Unknown1D0.FUN_10b7b920((Class_10E822B0*)this))
            {
                Unknown1D0.Field00 = 2;
                Hold = true;
            }
        }
        else
        {
            Hold = true;
        }
        break;
    case 2:
        if (!Virtual81() && !Virtual80())
            Hold = true;
        break;
    case 4:
        if (Virtual81() || Virtual80())
        {
            if (Unknown1D0.FUN_10b7b920((Class_10E822B0*)this))
            {
                Unknown1D0.Field00 = 0;
                Virtual56(0);
            }
        }
        else
        {
            Hold = true;
        }
        break;
    }
    if (Hold)
    {
        Virtual77(Unknown1D0.FUN_10b7b980((Class_10E822B0*)this, State));
        Virtual78(Unknown1D0.FUN_10b7bd10((Class_10E822B0*)this, State));
    }
    ((Class_10E83E20*)this)->FUN_10a58950(A);
}
