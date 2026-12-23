#include "Game/UI/cFMVEventKey.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10A54CE0
cMessageKey* cFMVEventKey::Clone()
{
    return GAME_NEW cFMVEventKey(m_Event);
}
