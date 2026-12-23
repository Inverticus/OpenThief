// Game/Class_10E6C6C4_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E6C6C4
{
public:
    UNKNOWN_VIRTUALS(0, 12);
    virtual int CopyValueFrom(const Class_10E6C6C4* p1);

    int m_Value;
};

// FUNCTION: 0x10A8D090 ?CopyValueFrom@Class_10E6C6C4@@UAEHPBV1@@Z
int Class_10E6C6C4::CopyValueFrom(const Class_10E6C6C4* p1)
{
    return m_Value = p1->m_Value;
}
