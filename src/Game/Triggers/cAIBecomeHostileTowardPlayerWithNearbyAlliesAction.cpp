#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIBecomeHostileTowardPlayerWithNearbyAlliesAction.h"

// FUNCTION: 0x10BA4A60
cTriggerAction* cAIBecomeHostileTowardPlayerWithNearbyAlliesActionFactory::Create()
{
    return GAME_NEW cAIBecomeHostileTowardPlayerWithNearbyAlliesAction;
}

// FUNCTION: 0x10BA4AA0 ??0cAIBecomeHostileTowardPlayerWithNearbyAlliesAction@@QAE@XZ

// FUNCTION: 0x10BA4AB0
int cAIBecomeHostileTowardPlayerWithNearbyAlliesAction::GetKind()
{
    return GetNumber();
}
