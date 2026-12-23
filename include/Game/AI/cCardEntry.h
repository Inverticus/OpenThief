#ifndef GAME_AI_CCARDENTRY_H
#define GAME_AI_CCARDENTRY_H

#include "Core/Core.h"

class AActor;

// The fields of a UCARDEntry, which the script class leaves unnamed: a change to an actor that an AI can see.
class cCardEntry : public UObject
{
public:
    int m_Kind;                         // 0x2C, one bit of those a sensory model notices
    AActor* m_Actor;                    // 0x30, what changed
    AActor* Unknown34;                  // 0x34
    FVector m_Location;                 // 0x38
    FVector Unknown44;                  // 0x44
    FVector Unknown50;                  // 0x50
    float Unknown5C;                    // 0x5C
};

#endif // GAME_AI_CCARDENTRY_H
