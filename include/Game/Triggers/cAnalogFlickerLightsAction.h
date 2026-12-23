#ifndef GAME_TRIGGERS_CANALOGFLICKERLIGHTSACTION_H
#define GAME_TRIGGERS_CANALOGFLICKERLIGHTSACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Analog flicker object(s) [LinkFlavor] Brightness:Min= [Float] Max= [Float] OffTime:Min= [Float] Bias= [Float] Max=
// [Float] OnTime:Min= [Float] Bias= [Float] Max= [Float] Flicker:Min= [Float] Max= [Float] BetweenFlickers:Min=
// [Float] Max= [Float] ; [Int] repetitions."
class cAnalogFlickerLightsAction : public cTriggerAction
{
public:
    cAnalogFlickerLightsAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAnalogFlickerLightsActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CANALOGFLICKERLIGHTSACTION_H
