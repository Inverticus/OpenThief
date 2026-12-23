#ifndef GAME_TRIGGERS_CFINISHSOUNDSCHEMAACTION_H
#define GAME_TRIGGERS_CFINISHSOUNDSCHEMAACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Finish playing the [SoundSchema] smoothly (finish current loop) on my object."
class cFinishSoundSchemaAction : public cTriggerAction
{
public:
    cFinishSoundSchemaAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cFinishSoundSchemaActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CFINISHSOUNDSCHEMAACTION_H
