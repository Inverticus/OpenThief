#ifndef GAME_TRIGGERS_CTRIGGERAIBEHAVIORMODELPARAM_H
#define GAME_TRIGGERS_CTRIGGERAIBEHAVIORMODELPARAM_H

#include "Game/Triggers/cTriggerAIModelParam.h"

// One of the behavior models, chosen by its name.
class cTriggerAIBehaviorModelParam : public cTriggerAIModelParam
{
public:
    virtual ETriggerParamType GetType();
};

class cTriggerAIBehaviorModelParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

#endif // GAME_TRIGGERS_CTRIGGERAIBEHAVIORMODELPARAM_H
