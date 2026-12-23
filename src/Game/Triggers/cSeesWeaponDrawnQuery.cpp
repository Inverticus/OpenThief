#include "Game/Core/Memory.h"
#include "Game/Triggers/cSeesWeaponDrawnQuery.h"

// FUNCTION: 0x10B35B40
cTriggerCondition* cSeesWeaponDrawnQueryFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cSeesWeaponDrawnQuery;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10B35480
int cSeesWeaponDrawnQuery::GetMessage()
{
    return CONDITION_SeesWeaponDrawnQuery;
}

// FUNCTION: 0x10B35490
int cSeesWeaponDrawnQuery::WaitsFor(int Message)
{
    return Message == CONDITION_SeesWeaponDrawnQuery;
}
