#ifndef GAME_AI_CAIEVENTLISTENER_H
#define GAME_AI_CAIEVENTLISTENER_H

#include "AICore/AICoreClasses.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cMessageRouter.h"

class cAIModels;

// Hears the game's messages about an AI's pawn and hands them to its states.
class cAIEventListener : public cMessageListener
{
public:
    cAIEventListener(AAIPawnController* Controller, APawn* Pawn, cAIModels* Models);
    ~cAIEventListener();

    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);

    cIntArray Unknown04;
    AAIPawnController* m_Controller;    // 0x10
    APawn* m_Pawn;                      // 0x14
    cAIModels* m_Models;                // 0x18
    int Unknown1C;
    bool Unknown20;
};

#endif // GAME_AI_CAIEVENTLISTENER_H
