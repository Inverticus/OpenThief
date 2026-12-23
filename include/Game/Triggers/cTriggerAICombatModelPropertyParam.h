#ifndef GAME_TRIGGERS_CTRIGGERAICOMBATMODELPROPERTYPARAM_H
#define GAME_TRIGGERS_CTRIGGERAICOMBATMODELPROPERTYPARAM_H

#include "Game/Triggers/cTriggerAIModelPropertyParam.h"

// A property of the combat model.
class cTriggerAICombatModelPropertyParam : public cTriggerAIModelPropertyParam
{
public:
    virtual ETriggerParamType GetType();
};

class cTriggerAICombatModelPropertyParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

#endif // GAME_TRIGGERS_CTRIGGERAICOMBATMODELPROPERTYPARAM_H
