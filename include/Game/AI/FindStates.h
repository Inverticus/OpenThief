#ifndef GAME_AI_FINDSTATES_H
#define GAME_AI_FINDSTATES_H

#include "Game/AI/AAIPawnControllerExtra.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cStateStack.h"

// The states of the pawn's controller, or 0.
static inline cStateStack* FindStates(PawnWrapper* Pawn)
{
    AAIPawnController* Controller = GetAIPawnController(Pawn->GetPawn());
    if (Controller && Extra(Controller)->GetParts() && Extra(Controller)->GetParts()->m_States)
        return Extra(Controller)->GetParts()->m_States;
    return 0;
}

#endif // GAME_AI_FINDSTATES_H
