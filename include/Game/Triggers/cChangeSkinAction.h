#ifndef GAME_TRIGGERS_CCHANGESKINACTION_H
#define GAME_TRIGGERS_CCHANGESKINACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Change static mesh to skin [String]."
class cChangeSkinAction : public cTriggerAction
{
public:
    cChangeSkinAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cChangeSkinActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CCHANGESKINACTION_H
