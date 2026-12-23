// Game/UCanvas.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/State_Patrol.h"

class UCanvas
{
public:
    UNKNOWN_VIRTUALS(0, 31);
    virtual void SetViewport(int p1);

    char Unknown04[0x74];
    int Unknown78;
};

// FUNCTION: 0x10BECEE0 ?SetViewport@UCanvas@@UAEXH@Z
void UCanvas::SetViewport(int p1)
{
    Unknown78 = p1;
}
