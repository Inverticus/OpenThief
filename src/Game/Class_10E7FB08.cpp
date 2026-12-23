// Game/Class_10E7FB08.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A52A40.h"

class Class_10A52A40_Member;

class Class_10B27530_Unknown1C4
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 45);
    virtual void Virtual102(Class_10A52A40_Member* P);
};

class Class_10E7FB08 : public Class_10A52A40
{
public:
    void FUN_10b27530(Class_10A52A40_Member* P);

    char Unknown0C8[0xFC];
    Class_10B27530_Unknown1C4* Unknown1C4;
};

// FUNCTION: 0x10B27530 ?FUN_10b27530@Class_10E7FB08@@QAEXPAVClass_10A52A40_Member@@@Z
void Class_10E7FB08::FUN_10b27530(Class_10A52A40_Member* P)
{
    FUN_10a52a40(P);
    if (Unknown1C4)
    {
        if (m_Selected)
            Unknown1C4->Virtual102(P);
        Unknown1C4->Virtual56(m_Selected ? 2 : 0);
    }
}
