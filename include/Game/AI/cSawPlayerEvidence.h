#ifndef GAME_AI_CSAWPLAYEREVIDENCE_H
#define GAME_AI_CSAWPLAYEREVIDENCE_H

#include "AICore/AICoreClasses.h"
#include "Game/AI/cEvidence.h"

// The AI saw the player.
class cSawPlayerEvidence : public cEvidence
{
public:
    cSawPlayerEvidence(AActor* Actor, const FVector& Location, PawnWrapper* Pawn, float Weight, float Unknown54,
        float MinDelay, float MaxDelay);

    virtual int GetType() { return EVIDENCE_SAW_PLAYER; }
    virtual bool GetLocation(FVector* Location, float* Radius);
    virtual void AddDebugShapes(cIntArray* Shapes);
    virtual bool IsEquivalent(cEvidence* Other) { return true; } // there is only one player
    virtual int UnknownVirtual10();
    virtual float Merge(cEvidence* Other);
    virtual void Serialize(FArchive& Ar);

    FVector m_Location;                 // 0x48, where the player was seen
    float Unknown54;                    // 0x54
    UBOOL Unknown58;                    // 0x58
};

#endif // GAME_AI_CSAWPLAYEREVIDENCE_H
