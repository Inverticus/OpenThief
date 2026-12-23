// Game/cBorderWindow.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"

class cBorderWindow
{
public:
    UNKNOWN_VIRTUALS(0, 33);
    virtual FVector* Virtual33();
    virtual FVector FUN_10a64f30();

    char Unknown04[0x138];
    float Unknown13C;
};

// FUNCTION: 0x10A64F30 ?FUN_10a64f30@cBorderWindow@@UAE?AVFVector@@XZ
FVector cBorderWindow::FUN_10a64f30()
{
    FVector Ext(Unknown13C + Unknown13C, Unknown13C + Unknown13C, 0.0f);
    return *Virtual33() - Ext;
}
