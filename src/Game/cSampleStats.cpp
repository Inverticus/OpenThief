// Game/cSampleStats.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class cSampleStats
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void AddSample(float Value);

    char Unknown04[0x64];
    float MaxValue;
    float Sum;
    int Count;
};

// FUNCTION: 0x10BD7EB0 ?AddSample@cSampleStats@@UAEXM@Z
void cSampleStats::AddSample(float Value)
{
    if (Value > MaxValue)
        MaxValue = Value;
    Count++;
    Sum += Value;
}
