#ifndef GAME_AI_CSAWALERTNPCEVIDENCE_H
#define GAME_AI_CSAWALERTNPCEVIDENCE_H

#include "AICore/AICoreClasses.h"
#include "Game/AI/cEvidence.h"

// The AI saw another that is alerted.
class cSawAlertNpcEvidence : public cEvidence
{
public:
    cSawAlertNpcEvidence(PawnWrapper* Pawn, float Weight, AActor* Actor, float Unknown48, float MinDelay,
        float MaxDelay, AActor* Unknown4C);

    virtual int GetType() { return EVIDENCE_SAW_ALERT_NPC; }
    virtual bool GetLocation(FVector* Location, float* Radius);
    virtual void AddDebugShapes(cIntArray* Shapes);
    virtual bool IsEquivalent(cEvidence* Other);
    virtual int UnknownVirtual10() { return 0; }
    virtual float Merge(cEvidence* Other) { return 0.0f; }
    virtual void Serialize(FArchive& Ar);
    virtual bool UnknownVirtual2C() { return true; }
    virtual void ClearReferences(AActor* Actor);
    virtual bool IsIrrelevant() { return false; }

    float Unknown48;                    // 0x48
    AActor* Unknown4C;                  // 0x4C
};

#endif // GAME_AI_CSAWALERTNPCEVIDENCE_H
