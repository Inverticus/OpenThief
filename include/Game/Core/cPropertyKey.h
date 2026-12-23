#ifndef GAME_CORE_CPROPERTYKEY_H
#define GAME_CORE_CPROPERTYKEY_H

#include "Game/Core/cMessageRouter.h"

// The key of MSG_PropertyChanged: the gamesys property that changed.
class cPropertyKey : public cMessageKey
{
public:
    cPropertyKey(int Property) : m_Property(Property) {}

    virtual cMessageKey* Clone();
    virtual int IsEqual(cMessageKey* Other);
    virtual int RefersTo(UObject* Object);

    int m_Property;                     // 0x04
};

// What MSG_PropertyChanged carries.
struct cPropertyChange
{
    int* m_OldValue;                    // 0x00, null when the actor did not have the property
    int* m_Value;                       // 0x04, of the property; null when it was removed
};

// The key of MSG_LinkAdded and MSG_LinkRemoved: the type of the link.
class cLinkKey : public cMessageKey
{
public:
    cLinkKey();                         // any link
    cLinkKey(int LinkType) : m_LinkType(LinkType) {}

    virtual cMessageKey* Clone();
    virtual int IsEqual(cMessageKey* Other);
    virtual int RefersTo(UObject* Object);

    int m_LinkType;                     // 0x04
};

// The key of MSG_Frobbed: who frobbed.
class cFrobKey : public cMessageKey
{
public:
    virtual cMessageKey* Clone();
    virtual int IsEqual(cMessageKey* Other);
    virtual int RefersTo(UObject* Object);

    UObject* m_Frobber;                 // 0x04
};

#endif // GAME_CORE_CPROPERTYKEY_H
