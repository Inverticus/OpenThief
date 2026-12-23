#include "Game/AI/cAIEventListener.h"

#include "Engine/EngineClasses.h"
#include "Game/AI/cStateStack.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/Conversation/cConversation.h"
#include "Game/Core/cObjectIterator.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10BF8F60
AActor* cAIEventListener::GetFirstCarriedItem()
{
    cPawnItems* Items = Virtuals(m_Controller->Pawn)->GetItems();
    if (!Items)
        return 0;
    for (int i = 0; i < Items->GetCount(); i++)
    {
        AActor* Item = Items->GetItem(i);
        if (Item)
            return Item;
    }
    return 0;
}

// FUNCTION: 0x10BF8FB0
FString ReadField(FString& Text, int* Position)
{
    char Field[1024];
    int Length = 0;
    const char* Chars = *Text;
    while (*Position < Text.Len())
    {
        char C = Chars[*Position];
        if (C == '|')
            break;
        Field[Length] = C;
        Length++;
        (*Position)++;
    }
    (*Position)++;
    Field[Length] = 0;
    return FString(Field);
}

// FUNCTION: 0x10BF9030
bool IsPlayerPawn(AActor* Actor)
{
    if (Actor && Actor->bIsPawn)
        return Virtuals(Actor)->IsPlayer();
    return false;
}

// FUNCTION: 0x10BF9050
void cAIEventListener::ListenForStore()
{
    GMessageRouter->Register(this, MSG_StoreClosed, ANY_SENDER, ANY_KEY);
    GMessageRouter->Register(this, MSG_FenceClosed, ANY_SENDER, ANY_KEY);
    GMessageRouter->Register(this, MSG_Unknown48, ANY_SENDER, ANY_KEY);
    GMessageRouter->Register(this, MSG_Unknown49, ANY_SENDER, ANY_KEY);
}

// FUNCTION: 0x10BF90A0
cAIEventListener::~cAIEventListener()
{
    DeleteStrings(&Unknown04);
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10BF9510
bool IsStaticMeshWithoutPhysics(UObject* Object)
{
    if (Object && Object->IsA(AStaticMeshActor::StaticClass()))
    {
        unsigned char Physics;
        Extra((AActor*)Object)->GetByteProperty(PROP_Physics, &Physics);
        return Physics == PHYS_None;
    }
    return false;
}

// FUNCTION: 0x10BF9F90
void cAIEventListener::EndOthersConversationIdle(cConversation* Conversation)
{
    if ((char)Conversation->FUN_10a80c40() && GAIsIdleForConversation)
    {
        for (cObjectIterator It(AAIPawn::StaticClass()); It.IsValid(); It.Next())
        {
            if (Virtuals((AActor*)It.GetObject())->GetHealthState() != HealthState_Dead
                && Virtuals((AActor*)It.GetObject())->GetHealthState() != HealthState_Disabled)
            {
                PawnWrapper* Wrapper = GetPawnWrapper((AActor*)It.GetObject());
                if (Wrapper)
                    Wrapper->GetStateStack()->EndConversationIdle();
            }
        }
        GAIsIdleForConversation = false;
    }
}
