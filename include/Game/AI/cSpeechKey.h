#ifndef GAME_AI_CSPEECHKEY_H
#define GAME_AI_CSPEECHKEY_H

#include "Game/Core/cMessageRouter.h"
#include "Game/Core/cString.h"

// The key of MSG_SpeechEnded: the name of the line that the AI no longer says.
class cSpeechKey : public cMessageKey
{
public:
    cSpeechKey(const cString& Name) : m_Name(Name) {}

    virtual cMessageKey* Clone();
    virtual int IsEqual(cMessageKey* Other);
    virtual int RefersTo(UObject* Object);

    cString m_Name;                     // 0x04
};

#endif // GAME_AI_CSPEECHKEY_H
