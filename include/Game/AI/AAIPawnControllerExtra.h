#ifndef GAME_AI_AAIPAWNCONTROLLEREXTRA_H
#define GAME_AI_AAIPAWNCONTROLLEREXTRA_H

#include "AICore/AICoreClasses.h"
#include "Game/AI/cAIParts.h"

// AAIPawnController's members that the script class does not declare: Extra(Controller)->GetParts().
class AAIPawnControllerExtra : public AAIPawnController
{
public:
    cAIParts* GetParts() { return GetPartsOwner().m_Parts; }
    cAIPartsOwner& GetPartsOwner() { return (cAIPartsOwner&)pad0; }

    // Create the parts that are missing.
    void CreateModels(AAISensoryModel* Sensory, AAIBehaviorModel* Behavior, AAIMovementModel* Movement,
        AAICombatModel* Combat, AAIFactionModel* Faction, char Diagnostics);
    void CreatePawnWrapper();
    void CreateBrain();

    void StartStates(bool Restored);    // Restored: a saved game knows the states
    void PushFirstStates();
    bool SitOrSleepOnLink();            // whether the pawn has a link to a seat or a bed

    bool FUN_10b9bc80(AActor* Other, bool);
    bool SayOneLiner(AActor* Target);
    void ForgetEvidence();
    void ReturnToRoutine();             // also ends every state above idling, patrolling, sitting...
    bool HasLeftTheMap();               // the pawn has bLeaving and is far enough from the player
};

inline AAIPawnControllerExtra* Extra(AAIPawnController* Controller)
{
    return (AAIPawnControllerExtra*)Controller;
}

// AAIPawn's members that the script class does not declare.
class AAIPawnExtra : public AAIPawn
{
public:
    void FUN_10bc2ff0();
    void FUN_10bc3590(AAIFactionModel* Faction);
    void FUN_10bc3670(AAIFactionModel* Faction, AAIFactionModel* Other);
};

inline AAIPawnExtra* Extra(AAIPawn* Pawn)
{
    return (AAIPawnExtra*)Pawn;
}

#endif // GAME_AI_AAIPAWNCONTROLLEREXTRA_H
