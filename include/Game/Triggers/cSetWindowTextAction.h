#ifndef GAME_TRIGGERS_CSETWINDOWTEXTACTION_H
#define GAME_TRIGGERS_CSETWINDOWTEXTACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Set text on TextWindow [String] to the string [Property] from [LinkFlavor]."
class cSetWindowTextAction : public cTriggerAction
{
public:
    cSetWindowTextAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSetWindowTextActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETWINDOWTEXTACTION_H
