#ifndef GAME_TRIGGERS_CTELEPORTPLAYERACTION_H
#define GAME_TRIGGERS_CTELEPORTPLAYERACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Teleport the player to DestinationTeleporter= [String] and use player's orientation= [Bool] as opposed to using
// the teleporter destination orientation."
class cTeleportPlayerAction : public cTriggerAction
{
public:
    cTeleportPlayerAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cTeleportPlayerActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CTELEPORTPLAYERACTION_H
