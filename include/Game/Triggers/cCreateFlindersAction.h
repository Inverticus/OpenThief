#ifndef GAME_TRIGGERS_CCREATEFLINDERSACTION_H
#define GAME_TRIGGERS_CCREATEFLINDERSACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Create flinders as specified by [LinkFlavor] from myself", in a direction and with a velocity, as if the
// actor had been destroyed.
class cCreateFlindersAction : public cTriggerAction
{
public:
    cCreateFlindersAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cCreateFlindersActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CCREATEFLINDERSACTION_H
