// Game/Class_10E6AC50.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E6AC50
{
public:
    UNKNOWN_VIRTUALS(0, 14);
    virtual int GetCurrentItem();

    char Unknown04[0xC];
    int m_CurrentIndex;
    char m_Count[8];
    int* m_Items;
};

// FUNCTION: 0x10A62AC0 ?GetCurrentItem@Class_10E6AC50@@UAEHXZ
int Class_10E6AC50::GetCurrentItem()
{
    if (m_CurrentIndex != -1)
        return m_Items[m_CurrentIndex];
    return 0;
}
