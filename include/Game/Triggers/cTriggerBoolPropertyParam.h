#ifndef GAME_TRIGGERS_CTRIGGERBOOLPROPERTYPARAM_H
#define GAME_TRIGGERS_CTRIGGERBOOLPROPERTYPARAM_H

#include "Core/Core.h"
#include "Game/Core/cObjectIterator.h"
#include "Game/Triggers/cTriggerParam.h"

// A yes-or-no property of an object ("ToggleProperty"), chosen from all such properties.
class cTriggerBoolPropertyParam : public cTriggerParam
{
public:
    cTriggerBoolPropertyParam();
    virtual ~cTriggerBoolPropertyParam();
    virtual ETriggerParamType GetType() { return kTPT_BoolProperty; }
    virtual int IsRelated(int Relation, cTriggerParam* Other);
    virtual cString GetText();
    virtual int SetText(const cString& Text);
    virtual void FirstValue();
    virtual void NextValue();
    virtual int IsAtEnd();
    virtual cString GetCurrentValue();
    virtual int IsValid() { return m_PropertyName != NAME_None; }
    virtual void WriteValue(int Version, void* Stream);
    virtual bool ReadValue(int Version, void* Stream);
    virtual void CopyFrom(const cTriggerParam* Other);

    FName GetPropertyName() const { return m_PropertyName; }

    FName m_PropertyName;               // 0x04
    int m_PropertyId;                   // 0x08
    cString m_Field;                    // 0x0C, of a property that is a structure

private:
    int ShouldSkipCurrent();            // the property under the iterator is not one to offer
};

class cTriggerBoolPropertyParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

// Walks the properties for FirstValue and the rest; shared by all these parameters.
extern cObjectIterator* GTriggerBoolPropertyValues; // 0x10F3A1EC

#endif // GAME_TRIGGERS_CTRIGGERBOOLPROPERTYPARAM_H
