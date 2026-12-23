// Game/Class_10E6A9F8_8.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10A62A60_Param
{
public:
    UNKNOWN_VIRTUALS(0, 10);
    virtual int Virtual10();
    virtual void Virtual11();
    virtual void Virtual12();
    virtual void Virtual13(int A);
};

class Class_10E6A9F8
{
public:
    void MarkDirty();
    void ClearItems(Class_10A62A60_Param* Container);
};

// FUNCTION: 0x10A62A60 ?ClearItems@Class_10E6A9F8@@QAEXPAVClass_10A62A60_Param@@@Z
void Class_10E6A9F8::ClearItems(Class_10A62A60_Param* Container)
{
    while (Container->Virtual10() > 0)
        Container->Virtual13(0);
    MarkDirty();
}
