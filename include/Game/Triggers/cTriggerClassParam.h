#ifndef GAME_TRIGGERS_CTRIGGERCLASSPARAM_H
#define GAME_TRIGGERS_CTRIGGERCLASSPARAM_H

#include "Core/CoreClasses.h"
#include "Game/Core/cObjectIterator.h"
#include "Game/Triggers/cTriggerParam.h"

// A class, chosen from all classes of the game.
class cTriggerClassParam : public cTriggerParam
{
public:
    cTriggerClassParam() : m_Class(0) {}
    virtual ~cTriggerClassParam();
    virtual ETriggerParamType GetType() { return kTPT_Class; }
    virtual int IsRelated(int Relation, cTriggerParam* Other);
    virtual cString GetText();
    virtual int SetText(const cString& Text) { return 0; }
    virtual void FirstValue();
    virtual void NextValue();
    virtual int IsAtEnd();
    virtual cString GetCurrentValue();
    virtual int IsValid() { return m_Class != 0; }
    virtual void WriteValue(int Version, void* Stream);
    virtual bool ReadValue(int Version, void* Stream);
    virtual void CopyFrom(const cTriggerParam* Other);

    UClass* GetValue();

    UClass* m_Class;                    // 0x04
};

class cTriggerClassParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

// Walks the classes for FirstValue and the rest; shared by all class parameters.
extern cObjectIterator* GTriggerClassValues;

#endif // GAME_TRIGGERS_CTRIGGERCLASSPARAM_H
