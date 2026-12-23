#ifndef GAME_AI_CAUDITORYSUBSYSTEM_H
#define GAME_AI_CAUDITORYSUBSYSTEM_H

#include "Game/AI/cSensorySubsystem.h"

// An AI's ears: AuditorySubsystem in the game's own messages.
class cAuditorySubsystem : public cSensorySubsystem
{
public:
    cAuditorySubsystem(PawnWrapper* Pawn, cEvidenceContainer* Evidence);

    virtual ~cAuditorySubsystem();
    virtual void Unknown04(int);
    virtual void Serialize(FArchive& Ar);
    virtual void Update();

    char Unknown10[0x4C];
};

#endif // GAME_AI_CAUDITORYSUBSYSTEM_H
