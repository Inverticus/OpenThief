#ifndef GAME_TRIGGERS_CTRIGGERAIMODELPARAM_H
#define GAME_TRIGGERS_CTRIGGERAIMODELPARAM_H

#include "Core/CoreClasses.h"
#include "Game/Triggers/cTriggerParam.h"

// One of the AI models of a kind, such as a sensory model, chosen by its name.
class cTriggerAIModelParam : public cTriggerParam
{
public:
    cTriggerAIModelParam();
    virtual ~cTriggerAIModelParam();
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

    cString GetModelName();

    int Unknown04;
    UClass* m_Model;                    // 0x08, found again from the name by SetText
    cString m_ModelName;                // 0x0C
};

#endif // GAME_TRIGGERS_CTRIGGERAIMODELPARAM_H
