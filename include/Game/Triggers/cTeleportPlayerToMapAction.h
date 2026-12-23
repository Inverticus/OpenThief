#ifndef GAME_TRIGGERS_CTELEPORTPLAYERTOMAPACTION_H
#define GAME_TRIGGERS_CTELEPORTPLAYERTOMAPACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Teleport the player to DestinationMap= [String] DestinationTeleporter= [String] . Clear saved maps? [Bool]."
class cTeleportPlayerToMapAction : public cTriggerAction
{
public:
    cTeleportPlayerToMapAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cTeleportPlayerToMapActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CTELEPORTPLAYERTOMAPACTION_H
