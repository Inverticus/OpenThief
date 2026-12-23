#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cShowTextFileAction.h"

// FUNCTION: 0x10B362F0
cShowTextFileAction::cShowTextFileAction() throw()
{
}

// FUNCTION: 0x10B36300
int cShowTextFileAction::GetKind()
{
    return ACTION_ShowTextFile;
}
