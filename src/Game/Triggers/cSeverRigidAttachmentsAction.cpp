#include "Game/Core/Memory.h"
#include "Game/Triggers/cSeverRigidAttachmentsAction.h"

// FUNCTION: 0x10A95DF0 ??0cSeverRigidAttachmentsAction@@QAE@XZ

// FUNCTION: 0x10A95E00
int cSeverRigidAttachmentsAction::GetKind()
{
    return ACTION_SeverRigidAttachments;
}

// FUNCTION: 0x10A95FD0
cTriggerAction* cSeverRigidAttachmentsActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSeverRigidAttachmentsAction;
    LeaveMemoryScope();
    return Action;
}
