#ifndef GAME_TRIGGERS_CTRIGGERINTPARAM_H
#define GAME_TRIGGERS_CTRIGGERINTPARAM_H

#include "Game/Triggers/cTriggerParam.h"

// A whole number.
class cTriggerIntParam : public cTriggerParam
{
public:
    cTriggerIntParam();                 // not set
    virtual ETriggerParamType GetType();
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

    int GetValue();
    void SetValue(int Value);

    int m_Value;                        // 0x04
    int m_IsSet;                        // 0x08
};

#endif // GAME_TRIGGERS_CTRIGGERINTPARAM_H
