// Game/Unsorted_10B78080.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10E822B0.h"

extern float DAT_10f0303c;

extern float DAT_10f03038;

// A value the game passes as an int and uses as a float.
union FFloatInt
{
    float F;
    int I;
};

// The pane the window at +0x188 points at.
class Class_10B787F0_Unknown188
{
public:
    UNKNOWN_VIRTUALS(0, 120);
    virtual void Virtual120();
    virtual void Virtual121();
    virtual void Virtual122();

    char Unknown04[0x1EC];
    int Unknown1F0;
    int Unknown1F4;
};

class Class_10B787F0
{
public:
    UNKNOWN_VIRTUALS(0, 106);
    virtual void FUN_10b78080(FFloatInt A);
    UNKNOWN_VIRTUALS(107, 13);
    virtual void Virtual120(int A);
    virtual void Virtual121();
    virtual void Virtual122();
    virtual void Virtual123();
    virtual void Virtual124();
    virtual void Virtual125();
    virtual void Virtual126();

    char Unknown04[0xC0];
    Class_10B787F0_Unknown188* UnknownC4;
    char UnknownC8[0xB0];
    int Unknown178;
    float Unknown17C;
    float Unknown180;
    char Unknown184[4];
    Class_10B787F0_Unknown188* Unknown188;
    BYTE Unknown18C;
};

// FUNCTION: 0x10B78080 ?FUN_10b78080@Class_10B787F0@@UAEXTFFloatInt@@@Z
void Class_10B787F0::FUN_10b78080(FFloatInt A)
{
    ((Class_10E822B0*)this)->Class_10E822B0::UpdateState(A.I);
    if (Unknown178 == 0x40)
    {
        Unknown17C = 0;
        Unknown180 = 0;
    }
    else
    {
        Unknown17C += A.F;
        Unknown180 += A.F;
    }
    while (Unknown188 && Unknown188->Unknown1F4 > Unknown188->Unknown1F0)
        Virtual125();
    while (Unknown188 && Unknown188->Unknown1F4 < Unknown188->Unknown1F0)
        Virtual126();
    if (UnknownC4 == Unknown188 && Unknown188)
    {
        if (Unknown17C > DAT_10f0303c && Unknown180 > DAT_10f03038)
        {
            if (Unknown178 == 0x1a)
            {
                Unknown17C = 0;
                Virtual125();
                Unknown188->Unknown1F4 = Unknown188->Unknown1F0;
            }
            else if (Unknown178 == 0x19)
            {
                Unknown17C = 0;
                Virtual126();
                Unknown188->Unknown1F4 = Unknown188->Unknown1F0;
            }
            else if (Unknown178 != 0x40)
                Unknown188->Virtual122();
        }
    }
    if (Unknown18C)
    {
        Unknown18C = 0;
        Virtual124();
        Virtual120(0);
    }
}
