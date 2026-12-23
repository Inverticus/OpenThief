#ifndef GAME_TRIGGERS_CSETWORLDRENDERENABLEDACTION_H
#define GAME_TRIGGERS_CSETWORLDRENDERENABLEDACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Set world render enabled to [Bool]."
class cSetWorldRenderEnabledAction : public cTriggerAction
{
public:
    cSetWorldRenderEnabledAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSetWorldRenderEnabledActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETWORLDRENDERENABLEDACTION_H
