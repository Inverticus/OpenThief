// Game/Class_10E49E50_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

#include <vector>

class Class_10E49E50
{
public:
    UNKNOWN_VIRTUALS(0, 9);
    virtual void Remove(void* Item);

    char Unknown04[0x1C];
    std::vector<void*> m_vecItems;
};

// FUNCTION: 0x10933730 ?Remove@Class_10E49E50@@UAEXPAX@Z
void Class_10E49E50::Remove(void* Item)
{
    for (unsigned int i = 0; i < m_vecItems.size(); i++)
    {
        if (m_vecItems[i] == Item)
        {
            m_vecItems.erase(m_vecItems.begin() + i);
            return;
        }
    }
}
