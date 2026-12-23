#ifndef GAME_TRIGGERS_CSTARTBONECONTROLACTION_H
#define GAME_TRIGGERS_CSTARTBONECONTROLACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Stop [String] bone control on linked object(s) [LinkFlavor]."
class cStartBoneControlAction : public cTriggerAction
{
public:
    cStartBoneControlAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cStartBoneControlActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSTARTBONECONTROLACTION_H
