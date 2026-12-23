#ifndef GAME_TRIGGERS_CTINTSCREENACTION_H
#define GAME_TRIGGERS_CTINTSCREENACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Activate screen tinting to RGBA [Int] [Int] [Int] [Int]."
class cTintScreenAction : public cTriggerAction
{
public:
    cTintScreenAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cTintScreenActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CTINTSCREENACTION_H
