#include "Game/AI/cEitherPawnFilter.h"

// FUNCTION: 0x10C1A3D0
cEitherPawnFilter::cEitherPawnFilter(cPawnFilter* First, cPawnFilter* Second)
    : m_First(First)
    , m_Second(Second)
{
}

// FUNCTION: 0x10C1A3F0
bool cEitherPawnFilter::Matches(APawn* Pawn)
{
    if (m_First->Matches(Pawn) == true)
        return true;
    return m_Second->Matches(Pawn);
}
