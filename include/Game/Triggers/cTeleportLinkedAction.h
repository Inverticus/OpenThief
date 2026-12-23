#ifndef GAME_TRIGGERS_CTELEPORTLINKEDACTION_H
#define GAME_TRIGGERS_CTELEPORTLINKEDACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Teleport the object(s) at end of [LinkFlavor] to DestinationTeleporter= [String]."
class cTeleportLinkedAction : public cTriggerAction
{
public:
    cTeleportLinkedAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cTeleportLinkedActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CTELEPORTLINKEDACTION_H
