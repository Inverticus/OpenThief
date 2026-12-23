#ifndef GAME_TRIGGERS_CSTOPPROPERTYSOUNDSCHEMAACTION_H
#define GAME_TRIGGERS_CSTOPPROPERTYSOUNDSCHEMAACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Stop playing the sound schema named by my property [Property] at my location."
class cStopPropertySoundSchemaAction : public cTriggerAction
{
public:
    cStopPropertySoundSchemaAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cStopPropertySoundSchemaActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSTOPPROPERTYSOUNDSCHEMAACTION_H
