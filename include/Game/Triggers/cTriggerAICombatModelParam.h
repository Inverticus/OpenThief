#ifndef GAME_TRIGGERS_CTRIGGERAICOMBATMODELPARAM_H
#define GAME_TRIGGERS_CTRIGGERAICOMBATMODELPARAM_H

#include "Game/Triggers/cTriggerAIModelParam.h"

// One of the combat models, chosen by its name.
class cTriggerAICombatModelParam : public cTriggerAIModelParam
{
public:
    virtual ETriggerParamType GetType();
};

class cTriggerAICombatModelParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

#endif // GAME_TRIGGERS_CTRIGGERAICOMBATMODELPARAM_H
