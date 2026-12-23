#include "Game/AI/cDispositionPawnFilter.h"

#include "Game/AI/PawnWrapper.h"

// FUNCTION: 0x10C1A3A0
bool cDispositionPawnFilter::Matches(APawn* Pawn)
{
    if (Pawn == m_Observer->GetPawn())
        return false;
    return m_Observer->GetDisposition(Pawn) == m_Disposition;
}

// FUNCTION: 0x10C1A540
cDispositionPawnFilter::cDispositionPawnFilter(PawnWrapper* Observer, int Disposition)
    : m_Observer(Observer)
    , m_Disposition(Disposition)
{
}
