#ifndef GAME_TRIGGERS_CTRIGGERAIFACTIONMODELPROPERTYPARAM_H
#define GAME_TRIGGERS_CTRIGGERAIFACTIONMODELPROPERTYPARAM_H

#include "Game/Triggers/cTriggerAIModelPropertyParam.h"

// A property of the faction model.
class cTriggerAIFactionModelPropertyParam : public cTriggerAIModelPropertyParam
{
public:
    virtual ETriggerParamType GetType();
};

class cTriggerAIFactionModelPropertyParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

#endif // GAME_TRIGGERS_CTRIGGERAIFACTIONMODELPROPERTYPARAM_H
