#ifndef GAME_AI_CTACTILEEVIDENCE_H
#define GAME_AI_CTACTILEEVIDENCE_H

#include "AICore/AICoreClasses.h"
#include "Game/AI/cEvidence.h"

// Something touched the AI.
class cTactileEvidence : public cEvidence
{
public:
    cTactileEvidence(AActor* Actor, AActor* Unknown54, const FVector& Location, PawnWrapper* Pawn, float Weight,
        float MinDelay, float MaxDelay);

    virtual int GetType() { return EVIDENCE_TACTILE; }
    virtual bool GetLocation(FVector* Location, float* Radius);
    virtual void AddDebugShapes(cIntArray* Shapes);
    virtual bool IsEquivalent(cEvidence* Other);
    virtual int UnknownVirtual10();
    virtual void Serialize(FArchive& Ar);
    virtual bool IsAbout(AActor* Actor);
    virtual void ClearReferences(AActor* Actor);

    FVector m_Location;                 // 0x48
    AActor* Unknown54;                  // 0x54, the evidence is never about it
};

#endif // GAME_AI_CTACTILEEVIDENCE_H
