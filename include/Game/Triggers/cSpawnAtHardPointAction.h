#ifndef GAME_TRIGGERS_CSPAWNATHARDPOINTACTION_H
#define GAME_TRIGGERS_CSPAWNATHARDPOINTACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Spawn object type at end of [LinkFlavor] at hard point [String] on linked object(s) [LinkFlavor]."
class cSpawnAtHardPointAction : public cTriggerAction
{
public:
    cSpawnAtHardPointAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSpawnAtHardPointActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSPAWNATHARDPOINTACTION_H
