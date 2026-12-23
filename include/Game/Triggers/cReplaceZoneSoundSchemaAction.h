#ifndef GAME_TRIGGERS_CREPLACEZONESOUNDSCHEMAACTION_H
#define GAME_TRIGGERS_CREPLACEZONESOUNDSCHEMAACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Change every zone that uses schema [String] for music or ambience to use schema [String] instead."
class cReplaceZoneSoundSchemaAction : public cTriggerAction
{
public:
    cReplaceZoneSoundSchemaAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cReplaceZoneSoundSchemaActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CREPLACEZONESOUNDSCHEMAACTION_H
