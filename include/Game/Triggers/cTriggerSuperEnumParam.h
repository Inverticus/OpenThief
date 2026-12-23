#ifndef GAME_TRIGGERS_CTRIGGERSUPERENUMPARAM_H
#define GAME_TRIGGERS_CTRIGGERSUPERENUMPARAM_H

#include "Core/Core.h"
#include "Game/Triggers/cTriggerParam.h"

// One of the names of an enum given by name, or ANY, which is one past the last of them and equals each.
class cTriggerSuperEnumParam : public cTriggerParam
{
public:
    cTriggerSuperEnumParam(const cString& EnumName);
    virtual ETriggerParamType GetType() { return kTPT_SuperEnum; }
    virtual int IsRelated(int Relation, cTriggerParam* Other);
    virtual cString GetText();
    virtual int SetText(const cString& Text);
    virtual void FirstValue();
    virtual void NextValue();
    virtual int IsAtEnd();
    virtual cString GetCurrentValue();
    virtual int IsValid() { return m_Value != -1; }
    virtual void WriteValue(int Version, void* Stream);
    virtual bool ReadValue(int Version, void* Stream);
    virtual void CopyFrom(const cTriggerParam* Other);

    int GetValue();

    UEnum* m_Enum;                      // 0x04
    int m_Value;                        // 0x08, -1 when not set, the number of names for ANY
};

class cTriggerSuperEnumParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

extern int GSuperEnumValue;             // 0x10F3A1F4, the cursor over the values

#endif // GAME_TRIGGERS_CTRIGGERSUPERENUMPARAM_H
