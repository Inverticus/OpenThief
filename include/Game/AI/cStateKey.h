#ifndef GAME_AI_CSTATEKEY_H
#define GAME_AI_CSTATEKEY_H

#include "Game/Core/cMessageRouter.h"

// The key of MSG_AIStateChanged: the EStateType of the new state.
class cStateKey : public cMessageKey
{
public:
    cStateKey(int Type) : m_Type(Type) {}

    virtual cMessageKey* Clone();
    virtual int IsEqual(cMessageKey* Other);
    virtual int RefersTo(UObject* Object);

    int m_Type;                         // 0x04
};

// The data of MSG_AIStateChanged.
struct cStateChange
{
    bool m_Resumed;                     // 0x00  back to a state whose successor has ended
    int m_PreviousType;                 // 0x04
};

#endif // GAME_AI_CSTATEKEY_H
