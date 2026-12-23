// Game/Class_10E696A8.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A52A40_Member.h"
#include "Game/Class_10A52A40.h"

struct Struct_10A5D4F0
{
    int Unknown00;
    int Unknown04;
    int Unknown08;
};

class Class_10A5D4F0_Unknown1C4
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5(Struct_10A5D4F0* Out);
    virtual Struct_10A5D4F0* Virtual6(Struct_10A5D4F0* Out);
    UNKNOWN_VIRTUALS(7, 49);
    virtual void Virtual56(int A);
};

class Class_10E696A8 : public Class_10A52A40
{
public:
    UNKNOWN_VIRTUALS(1, 4);
    virtual void Virtual5();
    virtual void Virtual6();
    UNKNOWN_VIRTUALS(7, 49);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 45);
    virtual void FUN_10a5d4f0(Class_10A52A40_Member* Member);

    char Unknown0C8[0xFC];
    Class_10A5D4F0_Unknown1C4* Unknown1C4;
};

// FUNCTION: 0x10A5D4F0 ?FUN_10a5d4f0@Class_10E696A8@@UAEXPAVClass_10A52A40_Member@@@Z
void Class_10E696A8::FUN_10a5d4f0(Class_10A52A40_Member* Member)
{
    FUN_10a52a40(Member);
    if (Unknown1C4)
    {
        if (m_Selected)
        {
            Struct_10A5D4F0 Second;
            Struct_10A5D4F0 First;
            m_Selected->Virtual6(&First);
            First.Unknown08 = Unknown1C4->Virtual6(&Second)->Unknown08;
            Unknown1C4->Virtual56(1);
            Unknown1C4->Virtual5(&First);
        }
        else
            Unknown1C4->Virtual56(0);
    }
}
