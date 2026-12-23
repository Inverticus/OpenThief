#include "Game/Core/FRebuildTools.h"

// FUNCTION: 0x10A4FC00
void FRebuildOptionsArray::Empty(INT Slack)
{
    for (INT i = 0; i < ArrayNum; i++)
        (*this)(i).~FRebuildOptions();
    ArrayNum = 0;
    ArrayMax = Slack;
    Realloc(sizeof(FRebuildOptions));
}

// FUNCTION: 0x10A4FC50
void FRebuildOptionsArray::Remove(INT Index, INT Count)
{
    for (INT i = Index; i < Index + Count; i++)
        (*this)(i).~FRebuildOptions();
    FNamedArray::Remove(Index, Count, sizeof(FRebuildOptions));
}

// FUNCTION: 0x10A4FD00
FRebuildTools::FRebuildTools()
{
}

// FUNCTION: 0x10A4FD20
FRebuildTools::~FRebuildTools()
{
    Options.Empty(0);
}
