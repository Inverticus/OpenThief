#ifndef GAME_AI_CSTIMULUSSHOCKEDEVIDENCE_H
#define GAME_AI_CSTIMULUSSHOCKEDEVIDENCE_H

#include "AICore/AICoreClasses.h"
#include "Game/AI/cEvidence.h"

// The AI got an electric shock.
class cStimulusShockedEvidence : public cEvidence
{
public:
    cStimulusShockedEvidence(AActor* Actor, PawnWrapper* Pawn, float Weight, float MinDelay, float MaxDelay);

    virtual int GetType() { return EVIDENCE_STIMULUS_SHOCKED; }
    virtual bool GetLocation(FVector* Location, float* Radius);
    virtual void AddDebugShapes(cIntArray* Shapes) {}
    virtual bool IsEquivalent(cEvidence* Other);
    virtual int UnknownVirtual10();
    virtual void Serialize(FArchive& Ar);
};

#endif // GAME_AI_CSTIMULUSSHOCKEDEVIDENCE_H
