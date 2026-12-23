#ifndef GAME_TRIGGERS_CTRIGGERAIFACTIONMODELPARAM_H
#define GAME_TRIGGERS_CTRIGGERAIFACTIONMODELPARAM_H

#include "Game/Triggers/cTriggerAIModelParam.h"

// One of the faction models, chosen by its name.
class cTriggerAIFactionModelParam : public cTriggerAIModelParam
{
public:
    virtual ETriggerParamType GetType();
};

class cTriggerAIFactionModelParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

#endif // GAME_TRIGGERS_CTRIGGERAIFACTIONMODELPARAM_H
