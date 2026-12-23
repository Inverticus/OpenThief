#ifndef GAME_TRIGGERS_CPLAYPROPERTYSOUNDSCHEMAACTION_H
#define GAME_TRIGGERS_CPLAYPROPERTYSOUNDSCHEMAACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"
#include "Game/Core/Class_10A036A0.h"

class AActor;
class cTriggerPropertyParam;

// The schema that the actor's property names.
Class_10A036A0 GetPropertySoundSchema(cTriggerPropertyParam* Param, AActor* Actor);

// "Play sound schema named by my property [Property] at my location."
class cPlayPropertySoundSchemaAction : public cTriggerAction
{
public:
    cPlayPropertySoundSchemaAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cPlayPropertySoundSchemaActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CPLAYPROPERTYSOUNDSCHEMAACTION_H
