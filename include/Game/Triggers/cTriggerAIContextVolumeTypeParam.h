#ifndef GAME_TRIGGERS_CTRIGGERAICONTEXTVOLUMETYPEPARAM_H
#define GAME_TRIGGERS_CTRIGGERAICONTEXTVOLUMETYPEPARAM_H

#include "Game/Triggers/cTriggerStringParam.h"

// A type of AI context volume, chosen by its name.
class cTriggerAIContextVolumeTypeParam : public cTriggerStringParam
{
public:
    cTriggerAIContextVolumeTypeParam();
    virtual ETriggerParamType GetType();
    virtual int IsRelated(int Relation, cTriggerParam* Other);
    virtual void FirstValue();
    virtual void NextValue();
    virtual int IsAtEnd();
    virtual cString GetCurrentValue();
    virtual int IsValid();
};

class cTriggerAIContextVolumeTypeParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

#endif // GAME_TRIGGERS_CTRIGGERAICONTEXTVOLUMETYPEPARAM_H
