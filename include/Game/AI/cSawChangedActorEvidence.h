#ifndef GAME_AI_CSAWCHANGEDACTOREVIDENCE_H
#define GAME_AI_CSAWCHANGEDACTOREVIDENCE_H

#include "AICore/AICoreClasses.h"
#include "Game/AI/cEvidence.h"
#include "Game/AI/cCardEntry.h"

// The AI saw that something about an actor changed: it holds its own copy of the change.
class cSawChangedActorEvidence : public cEvidence
{
public:
    virtual int GetType() { return EVIDENCE_SAW_CHANGED_ACTOR; }
    virtual bool GetLocation(FVector* Location, float* Radius);
    virtual void AddDebugShapes(cIntArray* Shapes);
    virtual bool IsEquivalent(cEvidence* Other);
    virtual int UnknownVirtual10() { return 0; }
    virtual ~cSawChangedActorEvidence();
    virtual bool IsExpired(int CountOfKind) { return false; }
    virtual float Merge(cEvidence* Other) { return 0.0f; }
    virtual void Serialize(FArchive& Ar);
    virtual bool UnknownVirtual2C() { return true; }
    virtual bool IsAbout(AActor* Actor);
    virtual bool NeedsActiveActor() { return false; }
    virtual bool IsIrrelevant();

    cCardEntry* m_Entry;                // 0x48
    bool m_AlwaysRelevant;              // 0x4C
};

#endif // GAME_AI_CSAWCHANGEDACTOREVIDENCE_H
