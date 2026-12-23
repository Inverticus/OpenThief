#ifndef GAME_TRIGGERS_CRESETEMITTERSACTION_H
#define GAME_TRIGGERS_CRESETEMITTERSACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Reset emitter(s) at end of link(s) of type [LinkFlavor]."
class cResetEmittersAction : public cTriggerAction
{
public:
    cResetEmittersAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cResetEmittersActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CRESETEMITTERSACTION_H
