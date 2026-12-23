#ifndef GAME_AI_STATE_H
#define GAME_AI_STATE_H

#include "AICore/AICoreClasses.h"
#include "Core/VTable.h"
#include "Game/AI/AIEnums.h"
#include "Game/AI/cHitInfo.h"
#include "Game/Core/cString.h"

class State;
class cAIBrain;
class Class_10BFF460;
class cAIStateFactory;
class BarkLine;
class MovementController;
class cMotionController;
struct cBarkLine;

// What a state wants to happen next.
class cStateTransition
{
public:
    enum EKind { TRANSITION_Replace, TRANSITION_Push, TRANSITION_Pop };

    virtual State* GetNextState() = 0;
    virtual int GetKind() = 0;
};

// One behavior of an AI: idle, patrolling, searching, dead... An AI has a stack of them (cStateStack)
// and the top one runs. A state names its successor by leaving a transition for the stack to take.
class State
{
public:
    State(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Unknown00();
    virtual void Unknown04();
    virtual void Update() = 0;
    virtual EStateType GetType() = 0;
    virtual ~State();
    virtual bool CanExit();             // it ran for its minimum duration
    UNKNOWN_VIRTUALS(6, 2);             // both run each frame, after the transitions
    virtual void CheckTransitions();    // asked when Update left no transition
    virtual void UnknownVirtual9aa();
    virtual void UnknownVirtual9ab();
    virtual void UnknownVirtual9ba();
    virtual bool UnknownVirtual9bb();   // slot 12: false here; a patrol's is true while it may go on
    virtual bool CanConverse(APawn* Other);
    UNKNOWN_VIRTUALS(14, 6);
    virtual void NotifyActivated(bool Resumed); // Resumed: the state above it ended
    virtual void NotifyDeactivated();
    UNKNOWN_VIRTUALS(22, 1);
    virtual void NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType, float Damage);
    virtual void NotifyBumped(AActor* Other, FVector* Unknown);
    virtual void Unknown64();
    UNKNOWN_VIRTUALS(26, 1);
    virtual void NotifyHitWall(FVector* Unknown);
    virtual void NotifyAnimNote(const cString* Name, const cString* First, const cString* Second, int Unknown);
    virtual void Unknown74(int);
    virtual void SetConversationFocus(AActor* Other); // the speaker, or whom this AI speaks to
    virtual void SetSpeaking(bool Speaking);
    virtual void Unknown80();           // an AI in danger says it is busy
    virtual void Unknown84();
    virtual void NotifyExposureEnded(); // out of the gas, or no longer shocked
    virtual int Say(const cString& Speech, bool Unknown);
    virtual bool RestartSearch();       // false while the AI still has a place to look at
    virtual void UnknownVirtual37aa(Class_10BFF460* Evidence); // new evidence
    virtual void UnknownVirtual37ab();
    virtual void UnknownVirtual37ba();
    virtual void UnknownVirtual37bb();
    virtual void NotifyFrobbed(AActor* Other);      // greets who used it
    virtual void SayBarkLine(cBarkLine* Line);
    virtual void HearBarkLine(cBarkLine* Line);
    virtual void EndBarkScript();
    UNKNOWN_VIRTUALS(45, 1);
    virtual void InformArrival();
    virtual void NotifyKilled();
    virtual void UnknownC0(int Unknown4, int Unknown8);
    virtual void NotifyActorDestroyed(AActor* Actor);
    virtual int ChooseBehavior();       // the state a search moves on to, as an EStateType; 0 for none
    virtual bool UnknownVirtual50b();
    virtual bool IsSearching();
    virtual bool IsAlertState();
    virtual bool IsReaction();          // gassed, shocked, choking, falling...
    virtual bool CanBeTakenDownBy(cHitInfo* Hit);
    virtual bool IsKilledByBackstab(cHitInfo* Hit);
    virtual bool UnknownVirtual57aaa(); // the alert states ask it of the current state
    virtual void UnknownVirtual57aab();
    virtual void UnknownVirtual57aba();
    virtual void UnknownVirtual57abb();
    virtual void UnknownVirtual57ba();
    virtual void UnknownVirtual57bb();
    virtual bool CanReprimand();
    virtual void Serialize(FArchive& Ar);
    virtual float GetMinDuration();
    virtual bool IsReplaceable();       // the next state takes its place instead of going on top
    UNKNOWN_VIRTUALS(67, 2);
    virtual bool FUN_10bc70f0();

    void SetPreviousState(int Type);
    void SetActive(bool Active);
    cStateTransition* TakeTransition();

    bool GreetCustomer();
    bool SayTransaction(int Amount, bool Unknown);
    bool ShopOwnerNoCash();
    void Reprimand(int Reason, int Unknown, AActor* Target);
    bool SayOneLiner(AActor* Target);

    // Adds a line to the pawn's speech, or hands it to the AI that speaks first.
    int Speak(BarkLine* Line, int Unknown8, int Flags, cString* Unknown10, bool Unknown14);
    MovementController* GetMovement();  // of the AI in this state
    cMotionController* GetMotionController();
    void PopState();                    // the state below this one runs again
    void ReplaceState(State* Next);     // the transition to Next, which takes this state's place
    // The transition to Next, which goes on top of this state if Push or if this one must stay.
    void ChangeState(State* Next, bool Push);
    // The alert state the evidence calls for, of those that are asked for; 0 for none.
    State* ChooseAlertState(bool Green, bool Yellow, bool Red);

    void FUN_10bc4ee0(FVector* Location, int Unknown);
    bool FUN_10bc40e0();
    State* FUN_10bca700();              // the state to change to, or 0
    bool FUN_10bc45a0(bool);
    bool FUN_10bc5c30();
    bool FUN_10bcb600();
    bool FUN_10bc4af0();

    cAIBrain* m_Brain;                  // 0x04
    cAIStateFactory* m_Factory;         // 0x08
    float m_StartTime;                  // 0x0C
    int m_PreviousState;                // 0x10  EStateType: the state that gave way to this one
    bool m_Active;                      // 0x14
    void* Unknown18;
    cStateTransition* m_Transition;     // 0x1C
    char Unknown20[0x20];
};

#endif // GAME_AI_STATE_H
