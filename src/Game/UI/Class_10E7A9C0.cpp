#include "Game/UI/Class_10E7A9C0.h"

#include "Game/Core/UT3GameExtra.h"

// FUNCTION: 0x10B248D0
void Class_10E7A9C0::Register(UT3Game* Game)
{
    Extra(Game)->AddListener(LISTEN_Init | LISTEN_Shutdown | LISTEN_Tick | LISTEN_Exec | LISTEN_EngineInitialized
                                 | LISTEN_MapLoaded | LISTEN_InputInitialized,
                             this);
}

// FUNCTION: 0x10B248F0
Class_10E7A9C0::Class_10E7A9C0() : Unknown04(0)
{
}
