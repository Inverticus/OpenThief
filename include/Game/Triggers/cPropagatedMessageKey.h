#ifndef GAME_TRIGGERS_CPROPAGATEDMESSAGEKEY_H
#define GAME_TRIGGERS_CPROPAGATEDMESSAGEKEY_H

#include "Game/Core/cMessageRouter.h"
#include "Game/Core/cString.h"

// The key of MSG_Propagated: the message's text.
class cPropagatedMessageKey : public cMessageKey
{
public:
    cPropagatedMessageKey(const cString& Message);

    virtual cMessageKey* Clone();
    virtual int IsEqual(cMessageKey* Other);
    virtual int RefersTo(UObject* Object);

    cString m_Message;                  // 0x04
};

#endif // GAME_TRIGGERS_CPROPAGATEDMESSAGEKEY_H
