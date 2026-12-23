#ifndef GAME_TRIGGERS_CSTARTANIMATIONACTION_H
#define GAME_TRIGGERS_CSTARTANIMATIONACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Start my animation [String] with rate [Float]."
class cStartAnimationAction : public cTriggerAction
{
public:
    cStartAnimationAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cStartAnimationActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSTARTANIMATIONACTION_H
