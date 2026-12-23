#ifndef GAME_TRIGGERS_CFADEINLIGHTSACTION_H
#define GAME_TRIGGERS_CFADEINLIGHTSACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

class AActor;

// "Fade in lights at end of [LinkFlavor] over [Float] seconds."
class cFadeInLightsAction : public cTriggerAction
{
public:
    cFadeInLightsAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);

    void FadeInLights(AActor* Actor, float Seconds);  // those of the actor
};

class cFadeInLightsActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CFADEINLIGHTSACTION_H
