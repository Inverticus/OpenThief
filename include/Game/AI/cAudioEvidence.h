#ifndef GAME_AI_CAUDIOEVIDENCE_H
#define GAME_AI_CAUDIOEVIDENCE_H

#include "AICore/AICoreClasses.h"
#include "Game/AI/cEvidence.h"

// The AI heard a sound.
class cAudioEvidence : public cEvidence
{
public:
    cAudioEvidence(AActor* Actor, const FVector& Location, PawnWrapper* Pawn, float Weight, FName SoundName,
        float MinDelay, float MaxDelay, float Unknown40, bool AlwaysRelevant, AActor* Unknown60);

    virtual int GetType() { return EVIDENCE_AUDIO; }
    virtual bool GetLocation(FVector* Location, float* Radius);
    virtual void AddDebugShapes(cIntArray* Shapes);
    virtual bool IsEquivalent(cEvidence* Other);
    virtual int UnknownVirtual10();
    virtual void Serialize(FArchive& Ar);
    virtual void ClearReferences(AActor* Actor);
    virtual bool NeedsActiveActor();
    virtual bool IsIrrelevant();

    FName GetSoundName();

    FVector m_Location;                 // 0x48, where the sound came from
    float m_Radius;                     // 0x54, how far around it to search
    FName m_SoundName;                  // 0x58
    bool m_AlwaysRelevant;              // 0x5C
    AActor* Unknown60;                  // 0x60
};

#endif // GAME_AI_CAUDIOEVIDENCE_H
