// Game/Unsorted_10B790E0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A52A40.h"
#include "Game/Class_10B790F0.h"

class Class_10A52A40_Member;

class Class_10B790F0_Unknown154
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 45);
    virtual void Virtual102(Class_10A52A40_Member* A);
};

// FUNCTION: 0x10B790F0 ?FUN_10b790f0@Class_10B790F0@@QAEXPAVClass_10A52A40_Member@@@Z
void Class_10B790F0::FUN_10b790f0(Class_10A52A40_Member* A)
{
    FUN_10a52a40(A);
    if (Unknown154)
    {
        if (m_Selected)
            Unknown154->Virtual102(A);
        else
            Unknown154->Virtual56(0);
    }
}
