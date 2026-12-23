#include "Game/Rendering/cSwooshManager.h"



// FUNCTION: 0x10A3A330
void cActorSwooshManager::RegisterMessages()
{
    GMessageRouter->Register(this, MSG_FiredByPlayer, ANY_SENDER, ANY_KEY);
    GMessageRouter->Register(this, MSG_ActorDestroyed, ANY_SENDER, ANY_KEY);
    GMessageRouter->Register(this, MSG_ActorDeleted, ANY_SENDER, ANY_KEY);
    GMessageRouter->Register(this, MSG_HitGround, ANY_SENDER, ANY_KEY);
}

// FUNCTION: 0x10A3A380
void cActorSwooshManager::UnregisterMessages()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10A3ABD0
void cActorSwooshManager::DeleteFadingSwoosh(int Index)
{
    cSwoosh* Swoosh = m_FadingSwooshes[Index];
    GScene->RemoveObject(Swoosh);
    m_FadingSwooshes.Erase(Index);
    delete Swoosh;
}

// FUNCTION: 0x10A3AC50
void cActorSwooshManager::Update(float DeltaTime)
{
    for (int i = 0; i < m_FadingSwooshes.m_Count; i++)
    {
        cSwoosh* Swoosh = m_FadingSwooshes[i];
        Swoosh->Fade(DeltaTime);
        if (Swoosh->IsEmpty())
            DeleteFadingSwoosh(i);
    }
}

// FUNCTION: 0x10A3B460
void cActorSwooshManager::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    bool NoSwooshes = m_Swooshes.size() == 0;
    switch (Message)
    {
    case MSG_FiredByPlayer:
        AddLinkedSwooshes((AActor*)Sender);
        break;
    case MSG_HitGround:
    case MSG_ActorDeleted:
    case MSG_ActorDestroyed:
        if (!NoSwooshes)
            RemoveSwooshes((AActor*)Sender);
        break;
    }
}

// FUNCTION: 0x10A3BD30
cActorSwooshManager::cActorSwooshManager()
{
}

// FUNCTION: 0x10A3C210
cSwooshManager* CreateSwooshManager()
{
    EnterMemoryScope();
    cSwooshManager* Manager = GAME_NEW cActorSwooshManager;
    LeaveMemoryScope();
    return Manager;
}

// FUNCTION: 0x10A3C2A0
cSwooshManager* GetSwooshManager()
{
    if (!GSwooshManager)
        GSwooshManager = CreateSwooshManager();
    return GSwooshManager;
}
