#include "Game/World/cArrowPhysicsManager.h"

// FUNCTION: 0x10ACB3B0
FVector cArrowPhysicsManager::GetGravity()
{
    return FVector(0.0f, 0.0f, -200.0f);
}

// FUNCTION: 0x10ACB460 ?SetCount@?$cObjectArray@UcFlyingArrow@@@@QAEXH@Z
// FUNCTION: 0x10ACB7A0 ??1?$cObjectArray@UcFlyingArrow@@@@QAE@XZ
template class cObjectArray<cFlyingArrow>;

// FUNCTION: 0x10ACB7E0
cArrowPhysicsManager::cArrowPhysicsManager()
{
}

// FUNCTION: 0x10ACB800
cArrowPhysicsManager::~cArrowPhysicsManager()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10ACB890 ??_GcArrowPhysicsManager@@UAEPAXI@Z
