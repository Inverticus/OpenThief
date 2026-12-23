#include "Game/AI/FNoiseTypeEvidenceInfo.h"

// FUNCTION: 0x10BFD4E0 ??1FNoiseTypeEvidenceInfo@@QAE@XZ

// FUNCTION: 0x10BFE6B0
void FNoiseTypeInfoArray::Remove(int Index, int Count)
{
    for (int i = Index; i < Index + Count; i++)
        (*this)(i).~FNoiseTypeEvidenceInfo();
    FNamedArray::Remove(Index, Count, sizeof(FNoiseTypeEvidenceInfo));
}
