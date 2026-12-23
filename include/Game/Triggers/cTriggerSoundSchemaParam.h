#ifndef GAME_TRIGGERS_CTRIGGERSOUNDSCHEMAPARAM_H
#define GAME_TRIGGERS_CTRIGGERSOUNDSCHEMAPARAM_H

#include "Game/Core/Class_10A036A0.h"
#include "Game/Core/cStringArray.h"
#include "Game/Triggers/cTriggerParam.h"

// A sound effect, chosen by the name of its schema.
class cTriggerSoundSchemaParam : public cTriggerParam
{
public:
    cTriggerSoundSchemaParam();
    virtual ~cTriggerSoundSchemaParam();
    virtual ETriggerParamType GetType() { return kTPT_SoundSchema; }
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

    Class_10A036A0 m_Schema;            // 0x04
    cString m_Name;                     // 0x14, of the schema
};

class cTriggerSoundSchemaParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

// The names FirstValue collects, and the one that is current.
extern cStringArray GTriggerSchemaValues;
extern int GTriggerSchemaCursor;

#endif // GAME_TRIGGERS_CTRIGGERSOUNDSCHEMAPARAM_H
