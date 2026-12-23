#ifndef GAME_AI_CSPEECHLIST_H
#define GAME_AI_CSPEECHLIST_H

#include "Game/Core/cIntArray.h"

// The lines an AI is saying or about to say.
class cSpeechList
{
public:
    bool IsSpeaking();
    void Stop(int Index);
    void StopAll();

    cIntArray m_Lines;                  // 0x00
};

#endif // GAME_AI_CSPEECHLIST_H
