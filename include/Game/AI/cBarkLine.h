#ifndef GAME_AI_CBARKLINE_H
#define GAME_AI_CBARKLINE_H

#include "Core/Core.h"
#include "Game/AI/BarkLine.h"
#include "Game/AI/cMotionInfo.h"

class AActor;
class FArchive;

// One line of a bark script: who says it, to whom, from where and with what motion.
struct cBarkLine
{
    cBarkLine()
        : m_Speech(""), m_Speaker(0), m_Listener(0), m_Location(0.0f, 0.0f, 0.0f), m_Motion(MOTION_Idle),
          m_Started(false)
    {
    }

    virtual void Serialize(FArchive& Ar);

    BarkLine m_Speech;                  // 0x04
    AActor* m_Speaker;                  // 0x0C
    AActor* m_Listener;                 // 0x10
    FVector m_Location;                 // 0x14
    int m_Motion;                       // 0x20
    bool m_Started;                     // 0x24
};

#endif // GAME_AI_CBARKLINE_H
