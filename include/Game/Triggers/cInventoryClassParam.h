#ifndef GAME_TRIGGERS_CINVENTORYCLASSPARAM_H
#define GAME_TRIGGERS_CINVENTORYCLASSPARAM_H

#include "Core/CoreClasses.h"
#include "Game/Core/cObjectIterator.h"
#include "Game/Triggers/cTriggerParam.h"

// The class of a thing the player can carry, chosen among the classes with the asked InvType.
class cInventoryClassParam : public cTriggerParam
{
public:
    enum { INVTYPE_Any = 8 };           // past the eInvType values: offers every class that has one

    virtual ~cInventoryClassParam();
    virtual ETriggerParamType GetType();
    virtual int IsRelated(int Relation, cTriggerParam* Other);
    virtual cString GetText();
    virtual int SetText(const cString& Text) { return 0; }
    virtual void FirstValue();
    virtual void NextValue();
    virtual int IsAtEnd();
    virtual cString GetCurrentValue();
    virtual int IsValid();
    virtual void WriteValue(int Version, void* Stream);
    virtual bool ReadValue(int Version, void* Stream);
    virtual void CopyFrom(const cTriggerParam* Other);

    cString GetInventoryClassName() const;

    cString m_ClassName;                // 0x04
    unsigned char m_InvType;            // 0x08, an eInvType, or INVTYPE_Any
};

// Walks the classes for FirstValue and the rest; shared by all inventory class parameters.
extern cObjectIterator* GTriggerInventoryClassValues;

#endif // GAME_TRIGGERS_CINVENTORYCLASSPARAM_H
