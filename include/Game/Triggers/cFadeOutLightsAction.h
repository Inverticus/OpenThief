#ifndef GAME_TRIGGERS_CFADEOUTLIGHTSACTION_H
#define GAME_TRIGGERS_CFADEOUTLIGHTSACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

class AActor;

// "Fade out lights at end of [LinkFlavor] over [Float] seconds."
class cFadeOutLightsAction : public cTriggerAction
{
public:
    cFadeOutLightsAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);

    void FadeOutLights(AActor* Actor, float Seconds); // those of the actor
};

class cFadeOutLightsActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CFADEOUTLIGHTSACTION_H
