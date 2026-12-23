// Game/State_Fetch_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class State_Fetch
{
public:
    UNKNOWN_VIRTUALS(0, 49);
    virtual void ClearReference(int Param);

    char Unknown04[0x3C];
    int m_Reference;
};

// FUNCTION: 0x10BE2FA0 ?ClearReference@State_Fetch@@UAEXH@Z
void State_Fetch::ClearReference(int Param)
{
    if (m_Reference == Param)
        m_Reference = 0;
}
