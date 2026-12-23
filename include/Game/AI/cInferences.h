#ifndef GAME_AI_CINFERENCES_H
#define GAME_AI_CINFERENCES_H

#include "Core/Core.h"
#include "Game/Core/cIntArray.h"

class cEvidenceContainer;

// Draws one inference from the kinds of evidence that were collected.
class cInferenceRule
{
public:
    virtual bool Matches(cIntArray* Types) = 0; // of EEvidenceType
    virtual int GetInference() = 0;     // an EInferenceType
};

// INFERENCE_KILLER, from a body.
class cKillerInferenceRule : public cInferenceRule
{
public:
    virtual bool Matches(cIntArray* Types);
    virtual int GetInference();
};

// INFERENCE_ANOMALY, from something that changed.
class cAnomalyInferenceRule : public cInferenceRule
{
public:
    virtual bool Matches(cIntArray* Types);
    virtual int GetInference();
};

// What an AI has inferred from its evidence: a bit for each EInferenceType.
class cInferences
{
public:
    cInferences(cEvidenceContainer* Evidence);
    ~cInferences();

    virtual void Serialize(FArchive& Ar);

    bool Has(int Inference);            // INFERENCE_NOTHING: whether there is none
    void Update();
    void CollectTypes(cIntArray* Types); // of the evidence, each one once
    void ApplyRules(cIntArray* Types);

    int m_Flags;                        // 0x04, 1 << EInferenceType
    cPtrArray<cInferenceRule> m_Rules;  // 0x08
    cEvidenceContainer* m_Evidence;     // 0x14
};

#endif // GAME_AI_CINFERENCES_H
