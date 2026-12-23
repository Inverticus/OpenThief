// Game/Class_10E89210_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E89210
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual void SetState(int A, int B);

    char Unknown04[8];
    int m_State;
};

// FUNCTION: 0x10B876E0 ?SetState@Class_10E89210@@UAEXHH@Z
void Class_10E89210::SetState(int A, int B)
{
    switch (A)
    {
    case 5:
        break;
    case 6:
        break;
    case 7:
        break;
    default:
        SetState(5, 0);
        break;
    }
    m_State = A;
}
