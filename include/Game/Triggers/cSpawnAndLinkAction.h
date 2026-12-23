#ifndef GAME_TRIGGERS_CSPAWNANDLINKACTION_H
#define GAME_TRIGGERS_CSPAWNANDLINKACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Spawn object of [Class] and create a [LinkFlavor] link from spawned object to this object."
class cSpawnAndLinkAction : public cTriggerAction
{
public:
    cSpawnAndLinkAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSpawnAndLinkActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSPAWNANDLINKACTION_H
