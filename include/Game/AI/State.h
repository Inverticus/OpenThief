#ifndef GAME_AI_STATE_H
#define GAME_AI_STATE_H

#include "AICore/AICoreClasses.h"
#include "Core/VTable.h"
#include "Game/AI/AIEnums.h"
#include "Game/AI/cHitInfo.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cString.h"

class State;
class cAIBrain;
class cEvidence;
class cAIStateFactory;
class BarkLine;
class cBarkHandle;
class cBarkListener;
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
    // Both run each frame, after the transitions.
    virtual void UpdateAim();           // only a fight goes on aiming
    virtual void UpdateLookTarget();    // some motions keep the head still
    virtual void CheckTransitions();    // asked when Update left no transition
    // Change to the state of an EStateType: search, flee... The second is for those that need an actor.
    virtual void StartState(int Type);
    virtual void StartStateWith(int Type, AActor* Actor, bool Replace);
    virtual float GetThreatDistance();  // to the target or the evidence; 1600 without either
    virtual bool UnknownVirtual9bb();   // slot 12: false here; a patrol's is true while it may go on
    virtual bool CanConverse(APawn* Other);
    virtual bool CanFlinch();
    virtual bool CanBeGassed();         // poison or smoke hurts it
    virtual bool UnknownVirtual14aba(); // slot 16: true here
    virtual bool UnknownVirtual14abb(); // slot 17: true here
    virtual bool CanFleeFromGrenade();
    virtual bool CanNoticeTheft();
    virtual void NotifyActivated(bool Resumed); // Resumed: the state above it ended
    virtual void NotifyDeactivated();
    UNKNOWN_VIRTUALS(22, 1);
    virtual void NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType, float Damage);
    virtual void NotifyBumped(AActor* Other, FVector* Direction);
    virtual void Unknown64();
    virtual void NotifySpeechEnded(const cString& Tags);
    virtual void NotifyHitWall(FVector* Unknown);
    virtual void NotifyAnimNote(const cString* Name, const cString* First, const cString* Second, int Unknown);
    virtual void Unknown74(int);
    virtual void SetConversationFocus(AActor* Other); // the speaker, or whom this AI speaks to
    virtual void SetSpeaking(bool Speaking);
    virtual void Unknown80();           // an AI in danger says it is busy
    virtual void Unknown84();
    virtual void NotifyExposureEnded(); // out of the gas, or no longer shocked
    virtual cBarkHandle* Say(const cString& Speech, bool Unknown);
    virtual bool RestartSearch();       // false while the AI still has a place to look at
    virtual void UnknownVirtual37aa(cEvidence* Evidence); // new evidence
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
    virtual bool CanInform();           // tell an ally about its target now
    virtual bool IsSearching();
    virtual bool IsAlertState();
    virtual bool IsReaction();          // gassed, shocked, choking, falling...
    virtual bool CanBeTakenDownBy(cHitInfo* Hit);
    virtual bool IsKilledByBackstab(cHitInfo* Hit);
    virtual bool UnknownVirtual57aaa(); // the alert states ask it of the current state
    virtual void UnknownVirtual57aab();
    virtual void UnknownVirtual57aba();
    virtual void UnknownVirtual57abb();
    virtual bool WantsWeaponDrawn();    // even without an alert
    virtual bool TurnToFocusPoint();    // false without one
    virtual bool CanReprimand();
    virtual void Serialize(FArchive& Ar);
    virtual float GetMinDuration();
    virtual bool IsReplaceable();       // the next state takes its place instead of going on top
    virtual FVector GetThreatLocation(); // where the target was last seen, else that of the evidence
    virtual void UnknownVirtual67b();
    virtual bool UpdateWeapon();        // draws or holsters it; true if another state does so now

    void SetPreviousState(int Type);
    void SetActive(bool Active);
    cStateTransition* TakeTransition();

    bool GreetCustomer();
    bool SayTransaction(int Amount, bool Unknown);
    bool ShopOwnerNoCash();
    void Reprimand(int Reason, int Unknown, AActor* Target);
    bool SayOneLiner(AActor* Target);

    // Adds a line to the pawn's speech, or hands it to the AI that speaks first.
    cBarkHandle* Speak(BarkLine* Line, int Priority, int Flags, cString* Unknown10, bool Unknown14);
    MovementController* GetMovement();  // of the AI in this state
    cMotionController* GetMotionController();
    // Leaves a transition instead of the one that waits. In a memory scope: it was allocated there.
    void SetTransition(cStateTransition* Transition)
    {
        if (m_Transition)
            delete m_Transition;
        m_Transition = Transition;
    }
    void PopState();                    // the state below this one runs again
    void ReplaceState(State* Next);     // the transition to Next, which takes this state's place
    // The transition to Next, which goes on top of this state if Push or if this one must stay.
    void ChangeState(State* Next, bool Push);
    // The alert state the evidence calls for, of those that are asked for; 0 for none.
    State* ChooseAlertState(bool Green, bool Yellow, bool Red);

    // Turn the pawn once it faces further away than Tolerance, in degrees.
    void FaceThreat(float Tolerance);
    void FaceActor(AActor* Actor, float Tolerance);
    void FaceLocation(const FVector& Location, float Tolerance);
    // How far the root bone goes in a motion; false when the pawn has no animation for it.
    bool GetMotionMovement(FVector* Movement, int Motion, int Stance);
    void Flinch(FVector* Location, FVector* Direction); // from a blow, unless it just did

    bool ShouldBeAlert();               // there is evidence for an alert
    State* FUN_10bca700();              // the state to change to, or 0
    // These are true when they left a transition.
    bool EquipWeapon(bool Unknown);     // one for the distance to the threat
    bool EquipWeaponFor(float Distance, bool Unknown);
    bool HolsterWeapon();               // if the AI is calm
    bool ReturnToPost();
    void RememberPost();                // the pawn's place, unless it has a post
    bool StartIdleAction();             // plays an animation or says a line

    cAIBrain* m_Brain;                  // 0x04
    cAIStateFactory* m_Factory;         // 0x08
    float m_StartTime;                  // 0x0C
    int m_PreviousState;                // 0x10  EStateType: the state that gave way to this one
    bool m_Active;                      // 0x14
    class cBarkListener* m_BarkListener; // 0x18, hears that a line of this state is over
    cStateTransition* m_Transition;     // 0x1C
    int Unknown20;
    int Unknown24;
    cPtrArray<class cBarkHandle> m_Barks; // 0x28, the lines this state started
    cPtrArray<class cBarkHandle> Unknown34; // 0x34

private:
    // Add the tags that the line's sound depends on: who speaks, what he knows, who is near, whom he fights.
    void AddSpeakerTags(cString* Tags);
    void AddInferenceTags(cString* Tags);
    void AddAllyTags(cString* Tags);
    void AddTargetTags(cString* Tags);
};

// Whether states of this EStateType are alerts.
bool IsAlertStateType(int Type);
// What an AI says when it tells somebody off for a WarnReason.
BarkLine GetReprimandBark(int Reason);
// Deletes the line of those tags and takes it out of the array.
void RemoveBarkHandle(const cString& Tags, const cString& OtherTags, cPtrArray<cBarkHandle>* Lines);
void DeleteBarkHandles(cPtrArray<cBarkHandle>* Lines); // deletes each one and empties the array

#endif // GAME_AI_STATE_H
