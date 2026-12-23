// Game/Class_10E49E50_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

#include <vector>

class Class_10E49E50 {
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual int GetCount();

    char Unknown04[0x1C];
    std::vector<void*> m_vecItems;
};

// FUNCTION: 0x10939680 ?GetCount@Class_10E49E50@@UAEHXZ
int Class_10E49E50::GetCount()
{
    return m_vecItems.size();
}
