#ifndef GAME_AI_CSAWBODYEVIDENCE_H
#define GAME_AI_CSAWBODYEVIDENCE_H

#include "AICore/AICoreClasses.h"
#include "Game/AI/cEvidence.h"

class APawn;

// Evidence_SawBody: the AI found someone down.
class cSawBodyEvidence : public cEvidence
{
public:
    cSawBodyEvidence(AActor* Actor, const FVector& Location, PawnWrapper* Pawn, AActor* Body, float Weight,
        float MinDelay, float MaxDelay);

    virtual int GetType() { return EVIDENCE_SAW_BODY; }
    virtual bool GetLocation(FVector* Location, float* Radius);
    virtual void AddDebugShapes(cIntArray* Shapes);
    virtual bool IsEquivalent(cEvidence* Other);
    virtual int UnknownVirtual10();
    virtual bool IsExpired(int CountOfKind) { return false; }
    virtual float Merge(cEvidence* Other) { return 0.0f; }
    virtual void Serialize(FArchive& Ar);
    virtual bool UnknownVirtual2C() { return true; }
    virtual bool IsAbout(AActor* Actor);
    virtual bool UnknownVirtual38();
    virtual bool NeedsActiveActor();
    virtual bool IsIrrelevant() { return false; }

    APawn* GetBody();                   // whom it is about, 0 unless it is a pawn

    FVector m_Location;                 // 0x48
    AActor* m_Body;                     // 0x54
};

#endif // GAME_AI_CSAWBODYEVIDENCE_H
