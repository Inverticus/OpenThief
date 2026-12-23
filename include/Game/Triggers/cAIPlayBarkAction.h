#ifndef GAME_TRIGGERS_CAIPLAYBARKACTION_H
#define GAME_TRIGGERS_CAIPLAYBARKACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Play AI bark [String]"
class cAIPlayBarkAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIPlayBark, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIPlayBarkActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIPLAYBARKACTION_H
