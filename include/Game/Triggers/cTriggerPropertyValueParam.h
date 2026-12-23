#ifndef GAME_TRIGGERS_CTRIGGERPROPERTYVALUEPARAM_H
#define GAME_TRIGGERS_CTRIGGERPROPERTYVALUEPARAM_H

#include "Core/Core.h"
#include "Game/Triggers/cTriggerParam.h"

// The value a property is compared with or set to: a parameter of the property's own type, made when
// the property is chosen.
class cTriggerPropertyValueParam : public cTriggerParam
{
public:
    cTriggerPropertyValueParam() : m_Next(0) {}
    virtual ~cTriggerPropertyValueParam();
    virtual ETriggerParamType GetType() { return kTPT_PropertyValue; }
    virtual int IsRelated(int Relation, cTriggerParam* Other);
    virtual cString GetText();
    virtual int SetText(const cString& Text);
    virtual void FirstValue();
    virtual void NextValue();
    virtual int IsAtEnd();
    virtual cString GetCurrentValue();
    virtual int IsValid();
    virtual void WriteValue(int Version, void* Stream);
    virtual bool ReadValue(int Version, void* Stream);
    virtual void CopyFrom(const cTriggerParam* Other);

    void SetProperty(UObject* Property);      // makes the value parameter for the property's type
    void SetByteProperty(UObject* Property);  // for a value parameter of an enum

    cTriggerParam* m_Next;              // 0x04, 0 until a property is chosen
};

class cTriggerPropertyValueParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

#endif // GAME_TRIGGERS_CTRIGGERPROPERTYVALUEPARAM_H
