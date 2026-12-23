#include "Game/Player/cPlayerPawnPtr.h"

#include "Game/Core/cEngineSystems.h"

// FUNCTION: 0x10B3AC50
void cPlayerPawnPtr::Set(APlayerPawn* Pawn)
{
    m_Pawn = Pawn;
}

// FUNCTION: 0x10B3AC60
cPlayerPawnPtr* GetPlayerPawnPtr()
{
    static cPlayerPawnPtr Instance;
    return &Instance;
}

// FUNCTION: 0x10B3AC90
APlayerPawn* cPlayerPawnPtr::Get()
{
    if (!m_Pawn)
    {
        APlayerPawn* Pawn = GEngineSystems->m_PlayerPawn;
        if (Pawn)
            m_Pawn = Pawn;
    }
    return m_Pawn;
}
