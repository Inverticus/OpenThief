#include "Game/Core/UT3GameExtra.h"

#include "Game/Input/cMenuInput.h"
#include "Game/Inventory/cInventory.h"
#include "Game/Inventory/cInventorySelection.h"
#include "Game/UI/Class_10E7A9C0.h"

// The time is a float: the script class does not know.
// FUNCTION: 0x10B13BC0
void UT3Game::Virtual31(int DeltaTime)
{
    cPtrArray<cGameListener>& Listeners = Extra(this)->m_Listeners[UT3GameExtra::LIST_Tick];
    for (int i = 0; i < Listeners.m_Count; i++)
        Listeners[i]->Tick((float&)DeltaTime);
}

// FUNCTION: 0x10B14F70
void UT3GameExtra::Draw(UViewport* Viewport, FSceneNode* Node)
{
    for (int i = 0; i < m_Listeners[LIST_Draw].m_Count; i++)
        m_Listeners[LIST_Draw][i]->Draw(Viewport, Node);
}

// FUNCTION: 0x10B152C0
void UT3GameExtra::AddListener(int Flags, cGameListener* Listener)
{
    unsigned int Flag = 1;
    for (int i = 0; i < 32; i++, Flag <<= 1)
    {
        if (Flags & Flag)
            m_Listeners[i].Append(Listener);
    }
}

// FUNCTION: 0x10B15300
void UT3GameExtra::AddListeners(UGameEngine* Engine)
{
    AddListener(cGameListener::LISTEN_Init | cGameListener::LISTEN_Shutdown | cGameListener::LISTEN_Tick
                    | cGameListener::LISTEN_MapLoaded,
                GetGameSystemsListener());
    AddListener(cGameListener::LISTEN_Shutdown | cGameListener::LISTEN_Tick | cGameListener::LISTEN_Exec
                    | cGameListener::LISTEN_Draw | cGameListener::LISTEN_EngineInitialized,
                GetActorTracers());
    AddListener(cGameListener::LISTEN_Tick, GetSelection());
    AddListener(cGameListener::LISTEN_InputInitialized, GetInventory());
    AddListener(cGameListener::LISTEN_InputInitialized, GetMenuInput());
    if (Unknown34)
        Unknown34->Register((UT3Game*)(USubsystem*)this);
}

// FUNCTION: 0x10B15450
void UT3Game::Init(UObject* Engine)
{
    UT3GameExtra* Game = Extra(this);
    Game->CreateParts();
    if (Engine->IsA(UGameEngine::StaticClass()))
        Game->AddListeners((UGameEngine*)Engine);
    Game->m_Engine = Engine;

    for (int i = 0; i < Game->m_Listeners[UT3GameExtra::LIST_Init].m_Count; i++)
        Game->m_Listeners[UT3GameExtra::LIST_Init][i]->Init();
}
