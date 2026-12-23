#include "Game/AI/cCriminalResponseKey.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BB7BA0
cMessageKey* cCriminalResponseKey::Clone()
{
    return GAME_NEW cCriminalResponseKey(m_Reason);
}
