#ifndef GAME_TRIGGERS_CGLOBALINTOPERATIONACTION_H
#define GAME_TRIGGERS_CGLOBALINTOPERATIONACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Set [GlobalInt] to [GlobalInt] [Operator] [GlobalInt]".
class cGlobalIntOperationAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cGlobalIntOperationActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CGLOBALINTOPERATIONACTION_H
