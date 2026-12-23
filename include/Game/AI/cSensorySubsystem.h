#ifndef GAME_AI_CSENSORYSUBSYSTEM_H
#define GAME_AI_CSENSORYSUBSYSTEM_H

#include "Core/Core.h"

class PawnWrapper;
class cEvidenceContainer;

// One of an AI's senses: it turns what it notices into evidence.
class cSensorySubsystem
{
public:
    cSensorySubsystem(PawnWrapper* Pawn, cEvidenceContainer* Evidence);

    virtual ~cSensorySubsystem();
    virtual void Unknown04(int);
    virtual void Serialize(FArchive& Ar);
    virtual void Update() = 0;

    void Run();                         // updates it and remembers the time

    PawnWrapper* m_Pawn;                // 0x04
    float m_LastUpdateTime;             // 0x08
    cEvidenceContainer* m_Evidence;     // 0x0C
};

#endif // GAME_AI_CSENSORYSUBSYSTEM_H
