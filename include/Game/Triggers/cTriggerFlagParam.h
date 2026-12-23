#ifndef GAME_TRIGGERS_CTRIGGERFLAGPARAM_H
#define GAME_TRIGGERS_CTRIGGERFLAGPARAM_H

#include "Core/Core.h"
#include "Game/Core/EmptyText.h"
#include "Game/Triggers/cTriggerParam.h"

// The name of a flag, typed in: there is no list to choose from.
class cTriggerFlagParam : public cTriggerParam
{
public:
    cTriggerFlagParam() : m_Flag(NAME_None) {}
    virtual ETriggerParamType GetType() { return kTPT_Flag; }
    virtual int IsRelated(int Relation, cTriggerParam* Other);
    virtual cString GetText();
    virtual int SetText(const cString& Text);
    virtual void FirstValue() {}
    virtual void NextValue() {}
    virtual int IsAtEnd() { return 1; }
    virtual cString GetCurrentValue() { return GEmptyText; }
    virtual int IsValid() { return m_Flag != NAME_None; }
    virtual void WriteValue(int Version, void* Stream);
    virtual bool ReadValue(int Version, void* Stream);
    virtual void CopyFrom(const cTriggerParam* Other);

    FName GetFlag() const;

    FName m_Flag;                       // 0x04
};

class cTriggerFlagParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

#endif // GAME_TRIGGERS_CTRIGGERFLAGPARAM_H
