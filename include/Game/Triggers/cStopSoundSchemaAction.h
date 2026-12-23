#ifndef GAME_TRIGGERS_CSTOPSOUNDSCHEMAACTION_H
#define GAME_TRIGGERS_CSTOPSOUNDSCHEMAACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Stop playing [SoundSchema] on my object."
class cStopSoundSchemaAction : public cTriggerAction
{
public:
    cStopSoundSchemaAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cStopSoundSchemaActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSTOPSOUNDSCHEMAACTION_H
