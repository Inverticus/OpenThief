// Game/Class_10E81300.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

struct Struct_10B46120
{
    unsigned char Unknown00;
    unsigned char Unknown01;
    unsigned char Unknown02;
    unsigned char Unknown03;
};

class Class_10E81300_Unknown120
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 66);
    virtual void Virtual123(Struct_10B46120* Value);
    virtual void Virtual124(float* Value);
};

class Class_10E81300
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int Value);
    UNKNOWN_VIRTUALS(57, 49);
    virtual void UpdateFade(float Delta);

    char Unknown04[0x114];
    float m_Duration;
    float m_Elapsed;
    Class_10E81300_Unknown120* Unknown120;
};

// FUNCTION: 0x10B46120 ?UpdateFade@Class_10E81300@@UAEXM@Z
void Class_10E81300::UpdateFade(float Delta)
{
    m_Elapsed += Delta;
    Unknown120->Virtual124(&Delta);
    Struct_10B46120* Color = (Struct_10B46120*)&Delta;
    Color->Unknown03 = (unsigned char)((m_Duration - m_Elapsed) / m_Duration * 255.0f);
    Unknown120->Virtual123(Color);
    if (m_Elapsed >= m_Duration)
    {
        Virtual56(0);
    }
}
