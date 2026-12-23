#ifndef GAME_AI_CSTATESTACK_H
#define GAME_AI_CSTATESTACK_H

#include "Core/VTable.h"
#include "Game/AI/State.h"
#include "Game/AI/cAIBrain.h"
#include "Game/Core/cIntArray.h"

class PawnWrapper;
class cAIStateFactory;

// The behaviors of an AI. The top state runs. The ones below wait for it to end, and the bottom one is
// what the AI does when nothing happens.
class cStateStack
{
public:
    cStateStack(cAIBrain* Brain);
    ~cStateStack();

    virtual void Unknown00(int);
    virtual void Serialize(FArchive& Ar);

    void Update();
    void SetFactory(cAIStateFactory* Factory);

    State* GetCurrentState();
    cPtrArray<State>* GetStates();
    cAIBrain* GetAIBrain();             // the AI's, for the code outside this class, as is GetAIPawn
    PawnWrapper* GetAIPawn();
    bool Contains(int Type);            // an EStateType
    bool IsSearching();
    bool CanConverse(APawn* Other);

    void PushState(State* NewState);
    // Force: also when the current state is of the same type. The new one then starts next frame.
    void ReplaceState(State* NewState, bool Force);
    void PopState();

    // What happens to the AI. The current state hears of it.
    void NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType, float Damage);
    void NotifyBumped(AActor* Other, FVector* Unknown);
    void NotifyHitWall(FVector* Unknown);
    void NotifyAnimNote(const cString* Name, const cString* First, const cString* Second, int Unknown);
    void NotifyActorDestroyed(AActor* Actor);
    void NotifyFrobbed(AActor* Other);
    void NotifyAllyKilled(AActor* Ally);
    void NotifyAllyFleeing(AActor* Ally);
    void FUN_10b9cbe0();
    void FUN_10b9cd30();
    void FUN_10b9cda0(int);
    void SayBarkLine(cBarkLine* Line);
    void HearBarkLine(cBarkLine* Line);
    void EndBarkScript();
    void InformArrival();
    void RestartSearch();
    cBarkHandle* Say(const cString& Speech, bool Unknown);
    bool GreetCustomer();
    bool SayTransaction(int Amount, bool Unknown);
    bool ShopOwnerNoCash();
    void ReprimandPlayer(int Reason);   // a WarnReason
    bool CanBeTakenDownBy(cHitInfo* Hit);
    bool IsKilledByBackstab(cHitInfo* Hit);
    void FUN_10b9ca00();

    bool FUN_10b9d940(AActor* Other, bool);

    // Start a behavior.
    void Die(AActor* Killer, cHitInfo* Hit);
    void KnockOut(AActor* Attacker, cHitInfo* Hit, bool Unknown);
    void WakeUp();
    void SetDormant(bool Dormant);
    void Sit(AActor* Seat);
    void Sleep(AActor* Bed);
    void FleeTo(const cString& PathPoint);
    void PatrolFrom(const cString& PathPoint);
    // Starts the EStateType of that name for the object that the pawn's link leads to: a patrol, a flight or
    // guarding. Ends it if it is the current state.
    void ToggleState(const cString& StateName, const cString& LinkName);
    void FUN_10b9cf20();
    void BecomeFatigued();
    void PlayPossum();                  // for the property PlayingPossumInertSeconds
    void GuardPlayer();
    void StopGuarding();                // and goes back to idling
    void PlayBarkScript(int Script);
    void StartConversation();
    void EndConversation();
    void EndConversationIdle();
    void SetConversationFocus(AActor* Other);
    void SetSpeaking(bool Speaking);

private:
    void ActivateState(State* NewState, int PreviousType, bool Resumed);
    void RunTransitions(int Depth);
    void ApplyPendingState();
    int GetFallMotion(cHitInfo* Hit);
    void PopToBase();
    void EndGassed();
    void EndShocked();
    void CheckExposure();
    cAIBrain* GetBrain() { return m_Brain; }
    PawnWrapper* GetPawnWrapper() { return m_Brain->m_Pawn; }
    cAIStateFactory* GetFactory() { return m_Factory; }
    State* Top() { return m_States.m_Count == 0 ? 0 : m_States[m_States.m_Count - 1]; }

public:
    int Unknown04;
    bool Unknown08;
    cAIBrain* m_Brain;                  // 0x0C
    cPtrArray<State> m_States;          // 0x10
    float m_LastGassedTime;             // 0x1C
    float m_LastShockedTime;            // 0x20
    int Unknown24;
    State* m_PendingState;              // 0x28
    cPtrArray<cString> Unknown2C;
    cAIStateFactory* m_Factory;         // 0x38
    cIntArray m_UpdatedTypes;           // 0x3C, the EStateTypes that ran this frame
};

void DeleteStates(cPtrArray<State>* States); // deletes each one and empties the array

#endif // GAME_AI_CSTATESTACK_H
