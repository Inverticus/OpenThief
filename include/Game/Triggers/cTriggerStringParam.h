#ifndef GAME_TRIGGERS_CTRIGGERSTRINGPARAM_H
#define GAME_TRIGGERS_CTRIGGERSTRINGPARAM_H

#include "Game/Triggers/cTriggerParam.h"

// A text, such as the name of a link.
class cTriggerStringParam : public cTriggerParam
{
public:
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

    const cString& GetValue();

    cString m_Value;                    // 0x04
};

#endif // GAME_TRIGGERS_CTRIGGERSTRINGPARAM_H
