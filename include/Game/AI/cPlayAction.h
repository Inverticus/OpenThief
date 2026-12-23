#ifndef GAME_AI_CPLAYACTION_H
#define GAME_AI_CPLAYACTION_H

#include "Core/Core.h"
#include "Game/AI/BarkLine.h"
#include "Game/Core/cString.h"

class AActor;
class FArchive;

// One action that a trigger script asks an AI to play: a motion, a line of speech and where to
// play them.
class cPlayAction
{
public:
    cPlayAction();
    cPlayAction(const cPlayAction& Other);
    ~cPlayAction();

    virtual void NotifyActorDestroyed(AActor* Actor);
    virtual void Serialize(FArchive& Ar);

    int m_Motion;                       // 0x04
    BarkLine m_Speech;                  // 0x08
    FVector m_Location;                 // 0x10
    AActor* m_Actor;                    // 0x1C
    int m_Kind;                         // 0x20
    float Unknown24;                    // 0x24
    int Unknown28;                      // 0x28
    int Unknown2C;                      // 0x2C
    bool Unknown30;                     // 0x30
    cString Unknown34;                  // 0x34
    bool Unknown38;                     // 0x38
};

#endif // GAME_AI_CPLAYACTION_H
