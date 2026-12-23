#ifndef GAME_AI_CSTIMULUSDAMAGEEVIDENCE_H
#define GAME_AI_CSTIMULUSDAMAGEEVIDENCE_H

#include "AICore/AICoreClasses.h"
#include "Game/AI/cEvidence.h"

// A stimulus hurt the AI.
class cStimulusDamageEvidence : public cEvidence
{
public:
    virtual int GetType() { return EVIDENCE_STIMULUS_DAMAGE; }
    virtual bool GetLocation(FVector* Location, float* Radius);
    virtual void AddDebugShapes(cIntArray* Shapes);
    virtual bool IsEquivalent(cEvidence* Other) { return false; }
    virtual int UnknownVirtual10();
    virtual void Serialize(FArchive& Ar);
    virtual bool IsIrrelevant();

    int m_StimulusType;                 // 0x48, an eStimulusType
    FVector m_Location;                 // 0x4C
    FVector Unknown58;                  // 0x58
    FVector Unknown64;                  // 0x64
};

#endif // GAME_AI_CSTIMULUSDAMAGEEVIDENCE_H
