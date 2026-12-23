#ifndef GAME_TRIGGERS_CRECORDFACTIONDEEDACTION_H
#define GAME_TRIGGERS_CRECORDFACTIONDEEDACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Record the action [String] under the [EFaction] faction list."
class cRecordFactionDeedAction : public cTriggerAction
{
public:
    cRecordFactionDeedAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cRecordFactionDeedActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CRECORDFACTIONDEEDACTION_H
