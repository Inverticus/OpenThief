#ifndef GAME_TRIGGERS_CFINISHSOUNDSCHEMAQUICKLYACTION_H
#define GAME_TRIGGERS_CFINISHSOUNDSCHEMAQUICKLYACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Finish playing the [SoundSchema] quickly (don't finish current loop) on my object."
class cFinishSoundSchemaQuicklyAction : public cTriggerAction
{
public:
    cFinishSoundSchemaQuicklyAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cFinishSoundSchemaQuicklyActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CFINISHSOUNDSCHEMAQUICKLYACTION_H
