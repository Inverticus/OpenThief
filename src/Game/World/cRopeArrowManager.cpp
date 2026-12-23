#include "Game/World/cRopeArrowManager.h"

#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10ACA730
cRopeArrowManager::cRopeArrowManager()
{
    GMessageRouter->Register(this, MSG_ArrowStuck, ANY_SENDER, ANY_KEY);
}

// FUNCTION: 0x10ACA790
cRopeArrowManager::~cRopeArrowManager()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10ACA7F0 ??_GcRopeArrowManager@@UAEPAXI@Z

// FUNCTION: 0x10ACA950
void cRopeArrowManager::PlayUnrollAnim(AActor* Rope, cString Name)
{
    USkeletalMeshInstance* Mesh = Extra(Rope)->GetMeshInstance();
    int Anim = Mesh->GetAnimNamed(Name.m_Text);
    Mesh->SetActiveChannel(0);
    Mesh->PlayAnim(Anim, 1.0f, 0, 0, -1.0f, -1, 0.0f, 1);
}

// The rope unrolls until its animation is over.
// FUNCTION: 0x10ACACB0
int cRopeArrowManager::Tick(AActor* Rope, void* Data, float DeltaTime)
{
    Virtuals(Rope)->Virtual55(DeltaTime);
    GMessageRouter->Send(MSG_ActorMoved, Rope, ANY_KEY, 0);
    if (Rope->bAnimFinished)
    {
        AddRopeBody(Rope);
        return 1;
    }
    return 0;
}

// FUNCTION: 0x10ACB0C0
void cRopeArrowManager::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Message == MSG_ArrowStuck)
        OnArrowStuck(Sender, Key, Data);
}
