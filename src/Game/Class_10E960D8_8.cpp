// Game/Class_10E960D8_8.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BB8140.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10C7D570.h"

float appFrand();

double GetTimeSeconds();

class Class_10E960D8
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void UpdateRandomTimer();
    UNKNOWN_VIRTUALS(3, 70);
    virtual bool Virtual73();
    UNKNOWN_VIRTUALS(74, 11);
    virtual void Virtual85();
    virtual bool Virtual86();

    void FUN_10be7ae0();

    Class_10BB8140* Unknown04;
    char Pad08[0x48];
    float m_IntervalStart;
    char Pad54[0x10];
    bool Unknown64;
    char Pad65[0x3];
    float m_Interval;
};

// FUNCTION: 0x10BE85D0 ?UpdateRandomTimer@Class_10E960D8@@UAEXXZ
void Class_10E960D8::UpdateRandomTimer()
{
    if (Virtual73())
        return;
    if (!Unknown64)
        Virtual86();
    FUN_10be7ae0();
    if (GetTimeSeconds() - m_IntervalStart > m_Interval)
    {
        float Max = Unknown04->Unknown08->FUN_10dbd510(0x100592)->GetFloat();
        if (Max > 0.0f)
        {
            Virtual85();
            float Min = Unknown04->Unknown08->FUN_10dbd510(0x100591)->GetFloat();
            m_Interval = (Max - Min) * appFrand() + Min;
        }
    }
}
