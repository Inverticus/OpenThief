#include "Game/Triggers/Class_10E8DC34.h"

// FUNCTION: 0x10BB15B0 ??_GClass_10E8DC34@@UAEPAXI@Z

// FUNCTION: 0x10BB15D0
Class_10E8DC34::~Class_10E8DC34()
{
    if (GMessageRouter)
        GMessageRouter->UnregisterAll(this);
}
