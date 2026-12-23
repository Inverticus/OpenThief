#ifndef GAME_AI_CSAWENEMYNPCEVIDENCE_H
#define GAME_AI_CSAWENEMYNPCEVIDENCE_H

#include "AICore/AICoreClasses.h"
#include "Game/AI/cEvidence.h"

// The AI saw an enemy that is not the player.
class cSawEnemyNpcEvidence : public cEvidence
{
public:
    // Location is not used: the evidence follows the actor.
    cSawEnemyNpcEvidence(PawnWrapper* Pawn, const FVector& Location, float Weight, AActor* Actor, float MinDelay,
        float MaxDelay);

    virtual int GetType() { return EVIDENCE_SAW_ENEMY_NPC; }
    virtual bool GetLocation(FVector* Location, float* Radius);
    virtual void AddDebugShapes(cIntArray* Shapes);
    virtual bool IsEquivalent(cEvidence* Other) { return m_Actor == Other->m_Actor; }
    virtual int UnknownVirtual10() { return 0; }
    virtual void Serialize(FArchive& Ar);
};

#endif // GAME_AI_CSAWENEMYNPCEVIDENCE_H
