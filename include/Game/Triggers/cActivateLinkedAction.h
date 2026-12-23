#ifndef GAME_TRIGGERS_CACTIVATELINKEDACTION_H
#define GAME_TRIGGERS_CACTIVATELINKEDACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Activate linked object(s) at the end of [LinkFlavor]."
class cActivateLinkedAction : public cTriggerAction
{
public:
    cActivateLinkedAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cActivateLinkedActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CACTIVATELINKEDACTION_H
