#ifndef GAME_TRIGGERS_CTRIGGERBYTEENUMPARAM_H
#define GAME_TRIGGERS_CTRIGGERBYTEENUMPARAM_H

#include "Core/Core.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Triggers/cTriggerParam.h"

// A value of a byte property: a number, or one of the names of the property's enum.
class cTriggerByteEnumParam : public cTriggerParam
{
public:
    cTriggerByteEnumParam()
    {
        m_Name = NAME_None;
        m_Property = 0;
        m_Index = -1;
    }
    virtual ETriggerParamType GetType() { return kTPT_ByteEnum; }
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

    void SetProperty(UByteProperty* Property);
    UByteProperty* GetProperty() const;

    UByteProperty* m_Property;          // 0x04, 0 until a property is chosen
    int m_Index;                        // 0x08, -1 when not set
    FName m_Name;                       // 0x0C, the enum's name for m_Index
};

extern int GByteEnumValue;              // 0x10F3A1F0, the cursor over the values

class cTriggerByteEnumParamFactory : public cTriggerParamFactory
{
public:
    virtual cTriggerParam* Create(cTriggerSystem* System, const cString& Options);
};

#endif // GAME_TRIGGERS_CTRIGGERBYTEENUMPARAM_H
