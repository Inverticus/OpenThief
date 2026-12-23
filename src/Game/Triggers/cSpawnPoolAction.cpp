#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cSpawnPoolAction.h"

// FUNCTION: 0x10AD0A30
cSpawnPoolAction::cSpawnPoolAction()
{
}

int cSpawnPoolAction::GetKind()
{
    return ACTION_SpawnPool;
}
