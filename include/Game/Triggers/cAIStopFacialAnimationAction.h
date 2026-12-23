#ifndef GAME_TRIGGERS_CAISTOPFACIALANIMATIONACTION_H
#define GAME_TRIGGERS_CAISTOPFACIALANIMATIONACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "AI attached via [LinkFlavor] will stop playing the current facial expression", over some seconds.
class cAIStopFacialAnimationAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIStopFacialAnimation, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIStopFacialAnimationActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISTOPFACIALANIMATIONACTION_H
