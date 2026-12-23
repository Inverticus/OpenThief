#ifndef GAME_AI_CNPCGREETINGS_H
#define GAME_AI_CNPCGREETINGS_H

#include "Game/Core/cIntArray.h"

class Class_10C28B70;

// Spaces out the greetings that passing AIs say to each other.
class cNpcGreetings
{
public:
    ~cNpcGreetings();

    void DelayNext();                   // by a random time, between two properties of the player's

    cPtrArray<Class_10C28B70> Unknown00;
    int m_RefCount;                     // 0x0C
    float m_NextTime;                   // 0x10
};

cNpcGreetings* GetNpcGreetings();
// Each state holds the one object: the first makes it, the last deletes it.
void AcquireNpcGreetings();
void ReleaseNpcGreetings();

#endif // GAME_AI_CNPCGREETINGS_H
