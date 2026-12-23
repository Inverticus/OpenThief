#ifndef GAME_AI_CTACTILESUBSYSTEM_H
#define GAME_AI_CTACTILESUBSYSTEM_H

#include "Game/AI/cSensorySubsystem.h"

// What an AI feels: bumps and blows. The property bTactileInputDisabled turns it off.
class cTactileSubsystem : public cSensorySubsystem
{
public:
    cTactileSubsystem(PawnWrapper* Pawn, cEvidenceContainer* Evidence);

    virtual ~cTactileSubsystem();
    virtual void Serialize(FArchive& Ar);
    virtual void Update();
};

#endif // GAME_AI_CTACTILESUBSYSTEM_H
