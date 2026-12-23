#ifndef GAME_TRIGGERS_CTRIGGERAIMODELPROPERTYPARAM_H
#define GAME_TRIGGERS_CTRIGGERAIMODELPROPERTYPARAM_H

#include "Game/Triggers/cTriggerStringParam.h"

// A property of one of the AI's models, chosen by its name. A class for each kind of model says which.
class cTriggerAIModelPropertyParam : public cTriggerStringParam
{
public:
    cTriggerAIModelPropertyParam();
    virtual ETriggerParamType GetType() = 0;
    virtual int IsRelated(int Relation, cTriggerParam* Other);
    virtual void FirstValue();
    virtual void NextValue();
    virtual int IsAtEnd();
    virtual cString GetCurrentValue();
    virtual int IsValid();
};

#endif // GAME_TRIGGERS_CTRIGGERAIMODELPROPERTYPARAM_H
