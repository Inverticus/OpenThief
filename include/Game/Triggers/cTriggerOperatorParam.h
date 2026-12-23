#ifndef GAME_TRIGGERS_CTRIGGEROPERATORPARAM_H
#define GAME_TRIGGERS_CTRIGGEROPERATORPARAM_H

#include "Game/Triggers/cTriggerParam.h"

// The operator of an arithmetic action: + - * or /.
class cTriggerOperatorParam : public cTriggerParam
{
public:
    cTriggerOperatorParam() : m_Operator(4) {}
    virtual ETriggerParamType GetType() { return kTPT_Operator; }
    virtual int IsRelated(int Relation, cTriggerParam* Other);
    virtual cString GetText();
    virtual int SetText(const cString& Text);
    virtual void FirstValue() { m_Current = 0; }
    virtual void NextValue() { m_Current++; }
    virtual int IsAtEnd();
    virtual cString GetCurrentValue();
    virtual int IsValid() { return m_Operator != 4; }
    virtual void WriteValue(int Version, void* Stream);
    virtual bool ReadValue(int Version, void* Stream);
    virtual void CopyFrom(const cTriggerParam* Other);

    int m_Operator;                     // 0x04, index into GTriggerOperatorNames, 4 when not set
    int m_Current;                      // 0x08, the cursor over the operators
};

class cTriggerOperatorParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

extern cString GTriggerOperatorNames[4]; // 0x10F3A1F8

#endif // GAME_TRIGGERS_CTRIGGEROPERATORPARAM_H
