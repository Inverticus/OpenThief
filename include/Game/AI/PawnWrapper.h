#ifndef GAME_AI_PAWNWRAPPER_H
#define GAME_AI_PAWNWRAPPER_H

#include "AICore/AICoreClasses.h"
#include "Game/AI/cAILOD.h"

class State;
class cAIBrain;
class cAIModels;
class cMessageListener;
class cNavMesh;
class cSpeechList;
class cStateStack;
class USkeletalMeshInstance;

// The AI's view of a pawn: its models, how much of it runs, its health and what it knows of others.
class PawnWrapper
{
public:
    PawnWrapper(APawn* Pawn, cAIModels* Models, void* Unknown, cMessageListener* Listener,
        cNavMesh* Objects, bool Diagnostics);
    ~PawnWrapper();

    virtual void Serialize(FArchive& Ar);

    APawn* GetPawn();
    bool GetRotation(FRotator* Rotation); // the pawn's; always true
    cAIModels* GetModels();
    cAILOD* GetLOD();
    cSpeechList* GetSpeech();
    APlayerPawn* GetPlayer();
    cAIBrain* GetBrain();
    cStateStack* GetStateStack();
    USkeletalMeshInstance* GetMeshInstance();
    class Class_10E5BC44* FUN_10dc1750();
    void FUN_10baab60();
    void SetConversationPartner(APawn* Partner);
    bool FUN_10babed0(bool);
    void FUN_10ba9fe0(int Level);       // sets the level of detail

    char Unknown04[0x30];
    APawn* m_Pawn;                      // 0x34
    cAIModels* m_Models;                // 0x38
    void* Unknown3C;
    cMessageListener* m_EventListener;  // 0x40
    cNavMesh* m_Objects;            // 0x44
    char Unknown48[0xC];
    cAILOD m_LOD;                       // 0x54
    bool m_Suspended;                   // 0x64  sitting, asleep, or without its controller
    char Unknown65[0xFB];
    APawn* m_ConversationPartner;       // 0x160
    USkeletalMeshInstance* m_MeshInstance; // 0x164
    char Unknown168[0xC];
};

// Null when no AI controls the actor.
PawnWrapper* GetPawnWrapper(AActor* Pawn);
AAIPawnController* GetAIPawnController(AActor* Pawn);

#endif // GAME_AI_PAWNWRAPPER_H
