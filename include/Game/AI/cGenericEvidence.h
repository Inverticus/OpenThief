#ifndef GAME_AI_CGENERICEVIDENCE_H
#define GAME_AI_CGENERICEVIDENCE_H

#include "AICore/AICoreClasses.h"
#include "Game/AI/cEvidence.h"

// Alertness with no sense behind it: it only points at a place to search.
class cGenericEvidence : public cEvidence
{
public:
    cGenericEvidence(AActor* Actor, PawnWrapper* Pawn, float Weight, const FVector& Location);

    virtual int GetType() { return EVIDENCE_GENERIC; }
    virtual bool GetLocation(FVector* Location, float* Radius);
    virtual void AddDebugShapes(cIntArray* Shapes);
    virtual bool IsEquivalent(cEvidence* Other) { return false; }
    virtual int UnknownVirtual10() { return 0; }
    virtual void Serialize(FArchive& Ar);
    virtual bool IsIrrelevant() { return false; }

    FVector m_Location;                 // 0x48
};

#endif // GAME_AI_CGENERICEVIDENCE_H
