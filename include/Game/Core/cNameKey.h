#ifndef GAME_CORE_CNAMEKEY_H
#define GAME_CORE_CNAMEKEY_H

#include "Core/Core.h"
#include "Game/Core/cMessageRouter.h"

// A key that is a name: a global variable's, a matinee sequence's.
class cNameKey : public cMessageKey
{
public:
    cNameKey() : m_Name(NAME_None) {}

    virtual cMessageKey* Clone();
    virtual int IsEqual(cMessageKey* Other);
    virtual int RefersTo(UObject* Object);

    FName m_Name;                       // 0x04
};

#endif // GAME_CORE_CNAMEKEY_H
