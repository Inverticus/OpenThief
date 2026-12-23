#ifndef GAME_TRIGGERS_CSPAWNPOOLACTION_H
#define GAME_TRIGGERS_CSPAWNPOOLACTION_H

#include "Game/Core/cActorManager.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Spawn a pool with [Int] radius, using the object linked by [LinkFlavor]". Running it does nothing.
class cSpawnPoolAction : public cTriggerAction, public cActorManager
{
public:
    cSpawnPoolAction();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
    virtual int Tick(AActor* Actor, void* Data, float DeltaTime); // throws the drops of a pool
};

class cSpawnPoolActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSPAWNPOOLACTION_H
