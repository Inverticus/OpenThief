#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIForgetEvidenceAction.h"

// FUNCTION: 0x10BA5060
cTriggerAction* cAIForgetEvidenceActionFactory::Create()
{
    return GAME_NEW cAIForgetEvidenceAction;
}

// FUNCTION: 0x10BA50A0 ??0cAIForgetEvidenceAction@@QAE@XZ

// FUNCTION: 0x10BA50B0
int cAIForgetEvidenceAction::GetKind()
{
    return GetNumber();
}
