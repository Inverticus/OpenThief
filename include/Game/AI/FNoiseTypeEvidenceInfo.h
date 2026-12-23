#ifndef GAME_AI_FNOISETYPEEVIDENCEINFO_H
#define GAME_AI_FNOISETYPEEVIDENCEINFO_H

#include "Game/Core/FLookupFunction.h"

// A sensory model's numbers for one kind of evidence. MaxStrength, MinDelay and MaxDelay are among them.
struct FEvidenceTypeInfo
{
    float Unknown00[4];
};

// What a sensory model says about one type of noise: how well it is heard, and what it is worth as evidence.
struct FNoiseTypeEvidenceInfo
{
    int m_NoiseType;                    // 0x00, a sound schema's AI noise type
    int Unknown04;
    FEvidenceTypeInfo m_Evidence;       // 0x08
    FLookupFunction Unknown18;              // over the speed of who makes the noise, as is the next one
    FLookupFunction Unknown24;
    char Unknown30[0xC];
};

// A sensory model's array of them: the property NoiseTypeInfoArray.
class FNoiseTypeInfoArray : public FNamedArray
{
public:
    ~FNoiseTypeInfoArray();

    void Remove(int Index, int Count);
    FNoiseTypeEvidenceInfo& operator()(int Index) { return ((FNoiseTypeEvidenceInfo*)Data)[Index]; }
};

#endif // GAME_AI_FNOISETYPEEVIDENCEINFO_H
