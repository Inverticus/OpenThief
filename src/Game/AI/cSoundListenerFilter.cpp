#include "Game/AI/cSoundListenerFilter.h"

#include "Game/AI/PawnWrapper.h"

// FUNCTION: 0x10C1A790
bool cSoundListenerFilter::Matches(APawn* Pawn)
{
    PawnWrapper* Wrapper = GetPawnWrapper(Pawn);
    if (Wrapper && static_cast<BYTE>(Wrapper->GetLOD()->IsRunningOrBasic()))
    {
        if (!(m_Sound == "") && !(m_Sound == "unassigned"))
            return true;
    }
    return false;
}
