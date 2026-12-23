#ifndef GAME_AI_CAIEVENTLISTENER_H
#define GAME_AI_CAIEVENTLISTENER_H

#include "AICore/AICoreClasses.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cString.h"
#include "Game/Core/cMessageRouter.h"

class cAIModels;
class cConversation;

// Hears the game's messages about an AI's pawn and hands them to its states.
class cAIEventListener : public cMessageListener
{
public:
    cAIEventListener(AAIPawnController* Controller, APawn* Pawn, cAIModels* Models);
    ~cAIEventListener();

    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);

    void ListenForStore();              // a store owner's or fence's: his store closed, an item was sold
    AActor* GetFirstCarriedItem();      // of the AI's pawn, or 0
    // The AIs that stood idle for the conversation go on.
    void EndOthersConversationIdle(cConversation* Conversation);

    cPtrArray<cString> Unknown04;
    AAIPawnController* m_Controller;    // 0x10
    APawn* m_Pawn;                      // 0x14
    cAIModels* m_Models;                // 0x18
    cString Unknown1C;
    bool Unknown20;
};

FString ReadField(FString& Text, int* Position); // up to the next '|', and steps past it
bool IsPlayerPawn(AActor* Actor);
bool IsStaticMeshWithoutPhysics(UObject* Object); // an AStaticMeshActor that nothing moves

extern bool GAIsIdleForConversation;    // the other AIs stand idle until it ends

#endif // GAME_AI_CAIEVENTLISTENER_H
