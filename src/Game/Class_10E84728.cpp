// Game/Class_10E84728.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10E84728.h"

class Class_10E84728_Field04
{
public:
    UNKNOWN_VIRTUALS(0, 49);
    virtual void Virtual49(int A, int B);
};

// FUNCTION: 0x10B644C0 ?FUN_10b644c0@Class_10E84728@@UAEXHH@Z
void Class_10E84728::FUN_10b644c0(int A, int B)
{
    if (m_Target)
        m_Target->Virtual49(A, B);
}
