// Game/Unsorted_10B64F70.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

// The scroll object this class points at.
#include "Core/VTable.h"
#include "Game/Struct_10B651B0.h"
#include "Game/Class_10B71110.h"
#include "Game/Class_10B71140.h"
#include "Game/Options.h"

extern float DAT_10f0303c;

extern float DAT_10f03038;

Options* GetOptions();

class Class_10E684A8;

class Class_10B651B0_Member
{
public:
    UNKNOWN_VIRTUALS(0, 122);
    virtual void Virtual122();
    virtual void Virtual123();
    virtual void Virtual124();

    char Unknown04[0x1E4];
    int Unknown1E8;
    int Unknown1EC;
    int Unknown1F0;
    int Unknown1F4;
};

class Class_10B651B0
{
public:
    void SetData(Struct_10B651B0* Src);
    void FUN_10b64de0();
    void FUN_10b64f70(float A, Class_10B651B0_Member* B);

    char Unknown00[4];
    Class_10B651B0_Member* Unknown04;
    Class_10E684A8* Unknown08;
    Struct_10B651B0 m_Data;
    char Unknown18[4];
    int Unknown1C;
    float Unknown20;
    float Unknown24;
};

// FUNCTION: 0x10B64F70 ?FUN_10b64f70@Class_10B651B0@@QAEXMPAVClass_10B651B0_Member@@@Z
void Class_10B651B0::FUN_10b64f70(float A, Class_10B651B0_Member* B)
{
    if (Unknown1C == 0x40)
    {
        Unknown20 = 0;
        Unknown24 = 0;
    }
    else
    {
        Unknown20 += A;
        Unknown24 += A;
    }

    if (B != 0 && B == Unknown04)
    {
        if (Unknown20 > DAT_10f0303c && Unknown24 > DAT_10f03038)
        {
            if (Unknown1C == 0x1c)
            {
                Unknown20 = 0;
                ((Class_10B71110*)this)->FUN_10b71110();
                Unknown04->Unknown1F4 = Unknown04->Unknown1F0;
            }
            else if (Unknown1C == 0x1b)
            {
                Unknown20 = 0;
                ((Class_10B71140*)this)->FUN_10b71140();
                Unknown04->Unknown1F4 = Unknown04->Unknown1F0;
            }
        }
    }

    while (Unknown04->Unknown1F4 < Unknown04->Unknown1F0)
    {
        if (Unknown04->Unknown1F0 == Unknown04->Unknown1E8)
            Unknown04->Virtual122();
        else
            Unknown04->Virtual124();
    }

    while (Unknown04->Unknown1F4 > Unknown04->Unknown1F0)
    {
        if (Unknown04->Unknown1F0 == Unknown04->Unknown1EC)
            Unknown04->Virtual122();
        else
            Unknown04->Virtual123();
    }

    int Value = Unknown04->Unknown1F0;
    if (GetOptions()->Get(m_Data.Unknown00) != Value)
    {
        GetOptions()->Set(m_Data.Unknown00, Value);
        GetOptions()->FUN_10ab5c60(m_Data.Unknown00);
        FUN_10b64de0();
    }
}
