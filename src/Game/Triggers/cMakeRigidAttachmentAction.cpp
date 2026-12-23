#include "Game/Triggers/cMakeRigidAttachmentAction.h"

#include "Game/Triggers/ETriggerAction.h"

// FUNCTION: 0x10A9E600
cMakeRigidAttachmentAction::cMakeRigidAttachmentAction() throw()
{
}

// FUNCTION: 0x10A9E610
int cMakeRigidAttachmentAction::GetKind()
{
    return ACTION_MakeRigidAttachment;
}
