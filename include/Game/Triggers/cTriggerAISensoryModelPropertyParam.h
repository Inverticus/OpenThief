#ifndef GAME_TRIGGERS_CTRIGGERAISENSORYMODELPROPERTYPARAM_H
#define GAME_TRIGGERS_CTRIGGERAISENSORYMODELPROPERTYPARAM_H

#include "Game/Triggers/cTriggerAIModelPropertyParam.h"

// A property of the sensory model.
class cTriggerAISensoryModelPropertyParam : public cTriggerAIModelPropertyParam
{
public:
    virtual ETriggerParamType GetType();
};

class cTriggerAISensoryModelPropertyParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

#endif // GAME_TRIGGERS_CTRIGGERAISENSORYMODELPROPERTYPARAM_H
