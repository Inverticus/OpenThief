#ifndef GAME_TRIGGERS_CSEEDRANDOMSTREAMACTION_H
#define GAME_TRIGGERS_CSEEDRANDOMSTREAMACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Seed random stream [String] with [Int]".
class cSeedRandomStreamAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSeedRandomStreamActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSEEDRANDOMSTREAMACTION_H
