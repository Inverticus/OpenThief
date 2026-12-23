#ifndef GAME_TRIGGERS_CTRIGGERAIMOVEMENTMODELPROPERTYPARAM_H
#define GAME_TRIGGERS_CTRIGGERAIMOVEMENTMODELPROPERTYPARAM_H

#include "Game/Triggers/cTriggerAIModelPropertyParam.h"

// A property of the movement model.
class cTriggerAIMovementModelPropertyParam : public cTriggerAIModelPropertyParam
{
public:
    virtual ETriggerParamType GetType();
};

class cTriggerAIMovementModelPropertyParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

#endif // GAME_TRIGGERS_CTRIGGERAIMOVEMENTMODELPROPERTYPARAM_H
