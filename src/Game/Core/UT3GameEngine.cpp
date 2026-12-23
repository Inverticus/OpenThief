#include "T3Player/T3PlayerClasses.h"

#include "Game/Core/cGameSystems.h"
#include "Game/World/cHighlightMgr.h"

// The engine's tick: after the game engine's own, the highlights of actors.
// FUNCTION: 0x10B23B60
void UT3GameEngine::Virtual31(int DeltaTime)
{
    UGameEngine::Virtual31(DeltaTime);
    if (GGameSystems->m_Highlights)
        GGameSystems->m_Highlights->Update((float&)DeltaTime);  // a float, declared int by the script class
}
