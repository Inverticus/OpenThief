#ifndef GAME_AI_CCRIMINALRESPONSEKEY_H
#define GAME_AI_CCRIMINALRESPONSEKEY_H

#include "Game/Core/cMessageRouter.h"

// The key of MSG_CriminalResponse: the WarnReason that the AI has turned hostile for.
class cCriminalResponseKey : public cMessageKey
{
public:
    cCriminalResponseKey(int Reason) : m_Reason(Reason) {}

    virtual cMessageKey* Clone();
    virtual int IsEqual(cMessageKey* Other);
    virtual int RefersTo(UObject* Object);

    int m_Reason;                       // 0x04
};

#endif // GAME_AI_CCRIMINALRESPONSEKEY_H
