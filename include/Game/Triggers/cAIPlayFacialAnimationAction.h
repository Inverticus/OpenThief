#ifndef GAME_TRIGGERS_CAIPLAYFACIALANIMATIONACTION_H
#define GAME_TRIGGERS_CAIPLAYFACIALANIMATIONACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "AI attached via [LinkFlavor] will play [EFacialAnimations]": an expression with a strength and three times.
class cAIPlayFacialAnimationAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIPlayFacialAnimation, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIPlayFacialAnimationActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIPLAYFACIALANIMATIONACTION_H
