#ifndef GAME_TRIGGERS_CEXECUTECOMMANDACTION_H
#define GAME_TRIGGERS_CEXECUTECOMMANDACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Execute command [String]."
class cExecuteCommandAction : public cTriggerAction
{
public:
    cExecuteCommandAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cExecuteCommandActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CEXECUTECOMMANDACTION_H
