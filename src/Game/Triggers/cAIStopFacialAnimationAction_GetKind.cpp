#include "Game/Triggers/cAIStopFacialAnimationAction.h"

// Apart from GetNumber, which the game calls here.

// FUNCTION: 0x10BA5280
int cAIStopFacialAnimationAction::GetKind()
{
    return GetNumber();
}
