// Game/AGarrett_9.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class AGarrett {
public:
    UNKNOWN_VIRTUALS(0, 101);
    virtual bool IsCrouching();
    char Unknown04[0x44c];
    unsigned Unknown450_0 : 1;
    unsigned Unknown450_1 : 1;
};

// FUNCTION: 0x10B21280 ?IsCrouching@AGarrett@@UAE_NXZ
bool AGarrett::IsCrouching()
{
    return Unknown450_1;
}
