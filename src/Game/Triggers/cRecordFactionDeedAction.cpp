#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cRecordFactionDeedAction.h"

// FUNCTION: 0x10B36410
cRecordFactionDeedAction::cRecordFactionDeedAction() throw()
{
}

// FUNCTION: 0x10B36420
int cRecordFactionDeedAction::GetKind()
{
    return ACTION_RecordFactionDeed;
}
