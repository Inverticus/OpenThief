#ifndef GAME_TRIGGERS_CTRIGGERAIBEHAVIORMODELPROPERTYPARAM_H
#define GAME_TRIGGERS_CTRIGGERAIBEHAVIORMODELPROPERTYPARAM_H

#include "Game/Triggers/cTriggerAIModelPropertyParam.h"

// A property of the behavior model.
class cTriggerAIBehaviorModelPropertyParam : public cTriggerAIModelPropertyParam
{
public:
    virtual ETriggerParamType GetType();
};

class cTriggerAIBehaviorModelPropertyParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

#endif // GAME_TRIGGERS_CTRIGGERAIBEHAVIORMODELPROPERTYPARAM_H
