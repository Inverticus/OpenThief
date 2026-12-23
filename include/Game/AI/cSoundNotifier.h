#ifndef GAME_AI_CSOUNDNOTIFIER_H
#define GAME_AI_CSOUNDNOTIFIER_H

#include "Game/Audio/Class_10E9CBE4.h"

// The AI's answer to the audio code: which pawns hear a sound. There is one, counted by those who use it.
class cSoundNotifier : public Class_10E9CBE4
{
public:
    cSoundNotifier() : m_RefCount(0) {}
    virtual ~cSoundNotifier();

    virtual void UnknownVirtual1();
    virtual void UnknownVirtual2();

    int m_RefCount;                     // 0x04
};

extern cSoundNotifier* GSoundNotifier;  // 0x10FF7090

void AcquireSoundNotifier();            // creates it for the first user
void ReleaseSoundNotifier();            // and deletes it after the last

#endif // GAME_AI_CSOUNDNOTIFIER_H
