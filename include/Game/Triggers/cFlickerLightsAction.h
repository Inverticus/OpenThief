#ifndef GAME_TRIGGERS_CFLICKERLIGHTSACTION_H
#define GAME_TRIGGERS_CFLICKERLIGHTSACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

class AActor;

// "Make lights at end of [LinkFlavor] flicker on and off (off time min= [Float] ,max= [Float] ; on time min= [Float]
// ,max= [Float] ) [Int] times."
class cFlickerLightsAction : public cTriggerAction
{
public:
    cFlickerLightsAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);

    // Turns the actor's lights off and on again, Times times; the times off and on are random in the ranges.
    void FlickerLights(AActor* Actor, float OffMin, float OffMax, float OnMin, float OnMax, int Times);
};

class cFlickerLightsActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CFLICKERLIGHTSACTION_H
