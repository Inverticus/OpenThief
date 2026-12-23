#ifndef GAME_TRIGGERS_CFINISHPROPERTYSOUNDSCHEMAACTION_H
#define GAME_TRIGGERS_CFINISHPROPERTYSOUNDSCHEMAACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Finish playing the sound schema named by my property [Property] at my location."
class cFinishPropertySoundSchemaAction : public cTriggerAction
{
public:
    cFinishPropertySoundSchemaAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cFinishPropertySoundSchemaActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CFINISHPROPERTYSOUNDSCHEMAACTION_H
