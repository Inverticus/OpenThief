#ifndef GAME_TRIGGERS_CPLAYSOUNDSCHEMAACTION_H
#define GAME_TRIGGERS_CPLAYSOUNDSCHEMAACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Play sound schema [SoundSchema] at my location."
class cPlaySoundSchemaAction : public cTriggerAction
{
public:
    cPlaySoundSchemaAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cPlaySoundSchemaActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CPLAYSOUNDSCHEMAACTION_H
