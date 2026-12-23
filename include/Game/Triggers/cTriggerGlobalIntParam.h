#ifndef GAME_TRIGGERS_CTRIGGERGLOBALINTPARAM_H
#define GAME_TRIGGERS_CTRIGGERGLOBALINTPARAM_H

#include "Core/Core.h"
#include "Game/Core/EmptyText.h"
#include "Game/Triggers/cTriggerParam.h"

// The name of a global integer, typed in: there is no list to choose from.
class cTriggerGlobalIntParam : public cTriggerParam
{
public:
    cTriggerGlobalIntParam() : m_Name(NAME_None) {}
    virtual ETriggerParamType GetType() { return kTPT_GlobalInt; }
    virtual int IsRelated(int Relation, cTriggerParam* Other);
    virtual cString GetText();
    virtual int SetText(const cString& Text);
    virtual void FirstValue() {}
    virtual void NextValue() {}
    virtual int IsAtEnd() { return 1; }
    virtual cString GetCurrentValue() { return GEmptyText; }
    virtual int IsValid() { return m_Name != NAME_None; }
    virtual void WriteValue(int Version, void* Stream);
    virtual bool ReadValue(int Version, void* Stream);
    virtual void CopyFrom(const cTriggerParam* Other);

    FName GetName() const { return m_Name; }

    FName m_Name;                       // 0x04
};

class cTriggerGlobalIntParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

#endif // GAME_TRIGGERS_CTRIGGERGLOBALINTPARAM_H
