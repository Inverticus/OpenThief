#ifndef GAME_TRIGGERS_CTRIGGERAIMOVEMENTMODELPARAM_H
#define GAME_TRIGGERS_CTRIGGERAIMOVEMENTMODELPARAM_H

#include "Game/Triggers/cTriggerAIModelParam.h"

// One of the movement models, chosen by its name.
class cTriggerAIMovementModelParam : public cTriggerAIModelParam
{
public:
    virtual ETriggerParamType GetType();
};

class cTriggerAIMovementModelParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

#endif // GAME_TRIGGERS_CTRIGGERAIMOVEMENTMODELPARAM_H
