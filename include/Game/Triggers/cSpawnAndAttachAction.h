#ifndef GAME_TRIGGERS_CSPAWNANDATTACHACTION_H
#define GAME_TRIGGERS_CSPAWNANDATTACHACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Spawn and attach object type at end of Rigid Attachment Link(s) with name [String] to me."
class cSpawnAndAttachAction : public cTriggerAction
{
public:
    cSpawnAndAttachAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSpawnAndAttachActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSPAWNANDATTACHACTION_H
