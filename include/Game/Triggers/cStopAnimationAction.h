#ifndef GAME_TRIGGERS_CSTOPANIMATIONACTION_H
#define GAME_TRIGGERS_CSTOPANIMATIONACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Stop my animation."
class cStopAnimationAction : public cTriggerAction
{
public:
    cStopAnimationAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cStopAnimationActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSTOPANIMATIONACTION_H
