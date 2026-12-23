#ifndef GAME_AI_CVISUALEVIDENCE_H
#define GAME_AI_CVISUALEVIDENCE_H

#include "AICore/AICoreClasses.h"
#include "Game/AI/cEvidence.h"

// The AI saw someone.
class cVisualEvidence : public cEvidence
{
public:
    cVisualEvidence(AActor* Actor, const FVector& Location, PawnWrapper* Pawn, float Weight, float Unknown54,
        float MinDelay, float MaxDelay, float Unknown40);

    virtual int GetType() { return EVIDENCE_VISUAL; }
    virtual bool GetLocation(FVector* Location, float* Radius);
    virtual void AddDebugShapes(cIntArray* Shapes);
    virtual bool IsEquivalent(cEvidence* Other);
    virtual int UnknownVirtual10();
    virtual float Merge(cEvidence* Other);
    virtual void Serialize(FArchive& Ar);

    FVector m_Location;                 // 0x48
    float Unknown54;                    // 0x54
};

#endif // GAME_AI_CVISUALEVIDENCE_H
