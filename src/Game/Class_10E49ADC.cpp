// Game/Class_10E49ADC.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10E49ADC.h"

extern void* DAT_10e49adc[];

struct Struct_10929490
{
};

class Object_10929490
{
public:
    virtual void __stdcall Virtual0();
    virtual void __stdcall Virtual1();
    virtual void __stdcall Virtual2();
    UNKNOWN_VIRTUALS(3, 14);
    virtual void __stdcall Virtual17(int A);
};

// FUNCTION: 0x10929490 ??1Class_10E49ADC@@QAE@XZ
Class_10E49ADC::~Class_10E49ADC()
{
    Unknown00 = DAT_10e49adc;
    for (unsigned int i = 0; i < 0xC; i++)
    {
        if (Unknown0C[i])
        {
            Unknown0C[i] = false;
            Unknown1F8->Virtual17(i);
        }
    }
    if (Unknown1F8)
    {
        Unknown1F8->Virtual2();
        Unknown1F8 = 0;
    }
    if (Unknown04)
    {
        delete Unknown04;
        Unknown04 = 0;
    }
}
