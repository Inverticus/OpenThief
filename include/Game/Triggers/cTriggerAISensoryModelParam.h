#ifndef GAME_TRIGGERS_CTRIGGERAISENSORYMODELPARAM_H
#define GAME_TRIGGERS_CTRIGGERAISENSORYMODELPARAM_H

#include "Game/Triggers/cTriggerAIModelParam.h"

// One of the sensory models, chosen by its name.
class cTriggerAISensoryModelParam : public cTriggerAIModelParam
{
public:
    virtual ETriggerParamType GetType();
};

class cTriggerAISensoryModelParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

#endif // GAME_TRIGGERS_CTRIGGERAISENSORYMODELPARAM_H
