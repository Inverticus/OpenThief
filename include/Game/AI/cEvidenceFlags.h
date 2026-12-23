#ifndef GAME_AI_CEVIDENCEFLAGS_H
#define GAME_AI_CEVIDENCEFLAGS_H

#include "Core/Core.h"
#include "Game/Core/cIntArray.h"

class cEvidenceContainer;

// Gives cEvidenceFlags a flag once the kinds of evidence collected satisfy it.
class cEvidenceRule
{
public:
    virtual bool Matches(cIntArray* Types) = 0;
    virtual int GetFlag() = 0;
};

class Class_10E99340 : public cEvidenceRule
{
public:
    virtual bool Matches(cIntArray* Types);
    virtual int GetFlag();
};

class Class_10E99348 : public cEvidenceRule
{
public:
    virtual bool Matches(cIntArray* Types);
    virtual int GetFlag();
};

// Remembers which rules the kinds of an AI's evidence have satisfied, one bit for each.
class cEvidenceFlags
{
public:
    cEvidenceFlags(cEvidenceContainer* Evidence);
    ~cEvidenceFlags();

    virtual void Serialize(FArchive& Ar);

    int IsSet(int Flag);                // flag 0 asks whether none is set
    void Update();
    void CollectTypes(cIntArray* Types); // of the evidence, each one once
    void UpdateFlags(cIntArray* Types);

    int m_Flags;                        // 0x04
    cPtrArray<cEvidenceRule> m_Rules;   // 0x08
    cEvidenceContainer* m_Evidence;     // 0x14
};

#endif // GAME_AI_CEVIDENCEFLAGS_H
