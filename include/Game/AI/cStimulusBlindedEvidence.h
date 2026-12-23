#ifndef GAME_AI_CSTIMULUSBLINDEDEVIDENCE_H
#define GAME_AI_CSTIMULUSBLINDEDEVIDENCE_H

#include "AICore/AICoreClasses.h"
#include "Game/AI/cEvidence.h"

// The AI was blinded.
class cStimulusBlindedEvidence : public cEvidence
{
public:
    cStimulusBlindedEvidence(AActor* Actor, PawnWrapper* Pawn, float Weight, float MinDelay, float MaxDelay);

    virtual int GetType() { return EVIDENCE_STIMULUS_BLINDED; }
    virtual bool GetLocation(FVector* Location, float* Radius);
    virtual void AddDebugShapes(cIntArray* Shapes) {}
    virtual bool IsEquivalent(cEvidence* Other);
    virtual int UnknownVirtual10();
    virtual void Serialize(FArchive& Ar);
};

#endif // GAME_AI_CSTIMULUSBLINDEDEVIDENCE_H
