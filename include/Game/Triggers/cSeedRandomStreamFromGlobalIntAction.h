#ifndef GAME_TRIGGERS_CSEEDRANDOMSTREAMFROMGLOBALINTACTION_H
#define GAME_TRIGGERS_CSEEDRANDOMSTREAMFROMGLOBALINTACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Seed random stream [String] with [GlobalInt]".
class cSeedRandomStreamFromGlobalIntAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSeedRandomStreamFromGlobalIntActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSEEDRANDOMSTREAMFROMGLOBALINTACTION_H
