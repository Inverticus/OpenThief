#ifndef GAME_AI_CAIBRAIN_H
#define GAME_AI_CAIBRAIN_H

#include "Core/Core.h"
#include "Game/AI/cAITarget.h"
#include "Game/AI/cActorRef.h"
#include "Game/AI/cAuditorySubsystem.h"
#include "Game/AI/cEvidenceContainer.h"
#include "Game/AI/cInferences.h"
#include "Game/AI/cPlaceFinder.h"
#include "Game/AI/cTactileSubsystem.h"
#include "Game/AI/cVisualSubsystem.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cString.h"

class AActor;
class MovementController;
class PawnWrapper;
class State;
class State_Alert;
class State_Search;
class cBoneController;
class cDynamicDamage;
class cFocusPointQueue;
class cStateStack;

// How alarmed an AI is: its GetAlertLevel.
enum EAlertLevel
{
    ALERTLEVEL_None,
    ALERTLEVEL_Green,
    ALERTLEVEL_Yellow,
    ALERTLEVEL_Red
};

// What an AI last did about whoever alarmed it. The next search depends on it.
enum EAlertAction
{
    ALERTACTION_None,
    ALERTACTION_Search,
    ALERTACTION_SearchAfterCombat,
    ALERTACTION_Combat,
    ALERTACTION_Flee
};

// A double keeps to 4 bytes here.
#pragma pack(push, 4)

// What an AI's states share: its senses, the evidence they found and its timers. The times are those of
// GetTimeSeconds.
class cAIBrain
{
public:
    cAIBrain(PawnWrapper* Pawn, MovementController* Movement);
    ~cAIBrain();

    virtual void Unknown00(int);
    virtual void Serialize(FArchive& Ar);

    void Update();
    void UpdateSenses();
    void UpdateTimers();                // between flinches and until a theft is noticed
    void FUN_10bb88a0();

    PawnWrapper* GetPawn() { return m_Pawn; }
    cStateStack* GetStateStack();
    State* GetCurrentState();
    State* GetBaseState();              // what the AI does when nothing happens, or 0
    State_Alert* GetAlertState();       // the topmost alert state, or 0
    State_Search* GetSearchState();     // the topmost yellow or red search, or 0
    bool IsInCombat();
    unsigned char GetAlertLevel();      // an EAlertLevel
    int IsSensoryInputDisabled();       // blind, deaf and numb
    void SetWard(AActor* Ward);         // whom the AI guards
    AActor* GetWard();

    void ForgetActor(AActor* Actor);    // it is about to be deleted
    void SetForcedTarget(AActor* Target);

    // Reprimands: an AI warns the player before it turns hostile.
    void UpdateReprimand();             // forgets the warnings after a while without new ones
    void CountReprimand(int Reason);    // may turn it hostile
    int GetReprimandLimit(int Reason);  // how many until it turns hostile; -1 when it never does
    void ClearHostileReason();
    float GetNextReprimandTime();
    float GetLastReprimandTime();
    void NotifyConversationEnded();     // no reprimands for a while
    bool CanBarkAfterConversation();

    // Alerts and searches.
    bool HasBackgroundAlert();          // a green alert goes on below the current state
    void SetAlertStartTime(float Time);
    float GetAlertStartTime();
    void SetAlertStartLocation(const FVector& Location); // where the AI was
    FVector GetAlertStartLocation();
    void SetGreenAlertEndTime(float Time);
    float GetGreenAlertEndTime();
    void SetAlertAction(int Action, AActor* Target); // an EAlertAction, and whom it is about
    int GetAlertAction(AActor** Target);
    void NotifyAlarmOff();
    void SetLastAlarmSearchTime(float Time); // when it looked for an alarm to set off
    float GetLastAlarmSearchTime();
    cEvidence* GetSearchEvidence() { return m_Evidence.GetSearchEvidence(); } // what a search is after, or 0

    // Telling an ally what the AI saw.
    void UpdateInforming();
    bool CanInform(AActor* Ally);
    void StopInforming(bool Unknown);
    bool IsInforming();                 // or is being informed
    bool IsBeingInformed();
    AActor* GetInformer();
    void SetInformArrived();            // it reached its informer
    void ClearInformArrived();
    int GetInformStage();

    // The target: whom the AI fights.
    void UpdateTarget();
    cAITarget* GetTarget();             // 0 without one that is still up
    void DropTarget();
    int CanSeeTarget();
    bool KnowsForcedTarget();           // it has evidence of that actor, who is still up
    bool HasDefeated(AActor* Actor);
    // Whether nothing is in the way to the target: from here, from a place, or from a step aside.
    bool HasClearLine();
    bool HasClearLineFrom(const FVector& Location);
    int HasClearLineFromLeft(float Feet);
    int HasClearLineFromRight(float Feet);
    bool HasClearLineBetween(AActor* Target, const FVector* End, const FVector* Start);
    AActor* GetObstacle(const FVector& Location); // what is in the way to the target from there, or 0

    // Combat.
    bool IsArmed();                     // carries a weapon
    void NotifyDamaged(float Damage);
    void PenalizeSightNearby();         // of the AIs around: damage distracts them
    void SetLastCombatTime(float Time); // when combat started
    float GetLastCombatTime();
    void SetWantsToFlee(bool WantsToFlee);
    bool WantsToFlee();
    void UpdateFatigue();
    void ResetFatigue();
    void AddFatigue(float Amount);
    float GetFatigueTime();             // seconds until the AI has rested
    void UpdateFrustration();
    void AddFrustration(float Amount);
    float GetFrustration();
    bool IsFrustrated();
    bool IsAboveFrustrationWarning();   // time to say so
    bool CanSayBusy();                  // no busy line for ten seconds
    void DelayBusyBark();
    void RollFlinchDelay();
    bool CanFlinch();
    void NotifyBumped();
    bool CanFeelBump();
    void SetDeathTime(float Time);
    float GetDeathTime();               // -1 while alive
    float FUN_10bb8550();
    bool FUN_10bb85c0();
    void ResetPossumHealth();
    bool SetPossumHealth(float Health); // true if the AI plays dead now
    void SetLastSlipTime(double Time);
    double GetLastSlipTime();

    // Routine: patrols, idle actions and the place to come back to.
    void SetPatrolPoint(AActor* Point);
    void NotifyPathPointReached();
    void SetAtPost(bool AtPost);        // it need not return to its post
    void ForgetPost();                  // it stays where it is
    bool UsesTensePatrol();             // it was in a fight or infers that there is a killer
    void RollIdleActionDelay();         // the next idle action comes at a random time
    void UpdateIdleActionDelay();
    bool IsIdleActionDue();
    float GetIdleActionRoll();          // 0 to 1: whether it will be an animation or a line
    void SetLastGreetingTime(float Time); // of the player
    float GetLastGreetingTime();
    cString GetGreetingFlag();
    void SetGreetedPlayer(int Greeted); // a flag of the campaign, so for good
    void StartStoreBarks();
    void StartFenceBarks();
    void StopShopBarks();
    bool HasShopBarks();
    bool IsFence();                     // with shop barks: it is a fence, else it keeps a store
    bool HasSaidMissionBark();
    void SetSaidMissionBark(bool Said);

    // Focus points.
    AActor* GetFocusPoint();            // what it looks at while it walks, or 0
    bool MayUseFocusPoint(AActor* Point);
    bool RollFocusPointLaziness();      // true to ignore the next one
    float RollFocusPointLookTime();

    // Aiming, looking and faces.
    bool HasAim();                      // the aim bone turns, or still turns back
    bool IsAiming();
    bool IsAimWithin(float Degrees);    // of the target
    void StopAiming();
    void ChooseAimBone();               // by its stance and weapon
    void AimAt(AActor* Target, float Seconds); // 0 seconds: until it is told to stop
    void PauseAiming();
    void ResumeAiming();
    void SetLookTarget(AActor* Target, float Duration, float Rate); // not in every motion
    void SetLookLocation(const FVector* Location, float Duration, float Rate);
    void ClearLookTarget();
    bool IsLookSettled();               // it faces its look target
    cBoneController* FindBoneController(const cString& Name); // or 0
    void AddBoneController(cBoneController* Controller);
    void RemoveBoneController(cBoneController* Controller);
    void ClearBoneInfoControllers();
    void ShowFacialExpression(int Expression, float Alpha, float BlendInTime, float Duration, float BlendOutTime);
    bool IsExpressionDisabled(int Expression); // by the property DisabledFacialExpressions
    void PlayFacialExpression(int Property); // a random one of an AAIPawn Face_ property
    void ClearFacialExpression(float Seconds);

    int Unknown04;
    PawnWrapper* m_Pawn;                // 0x08
    MovementController* m_Movement;     // 0x0C
    cFocusPointQueue* m_FocusPoints;    // 0x10
    cPtrArray<cBoneController> m_BoneControllers; // 0x14
    cIntArray Unknown20;
    cDynamicDamage* m_DynamicDamage;    // 0x2C
    cEvidenceContainer m_Evidence;      // 0x30
    cInferences m_Inferences;           // 0x94
    cVisualSubsystem m_Visual;          // 0xAC
    cAuditorySubsystem m_Auditory;      // 0x160
    cTactileSubsystem m_Tactile;        // 0x1BC
    unsigned char m_Reprimands[12];     // 0x1CC, how often it reprimanded, for each WarnReason
    float m_DamageTaken;                // 0x1D8, as a part of its health
    float m_LastReprimandTime;          // 0x1DC
    float m_ReprimandDelay;             // 0x1E0, random
    int m_ReprimandLevel;               // 0x1E4, 1 when it warned the player, 2 when it turned hostile
    int m_HostileReason;                // 0x1E8, the WarnReason that made it hostile, until it says so
    bool m_WatchesPlayer;               // 0x1EC, a warning counted: a patrol waits meanwhile
    cPlaceFinder m_PlaceFinder;         // 0x1F0
    cAITarget* m_Target;                // 0x210
    cPtrArray<AActor> Unknown214;
    cPtrArray<AActor> m_Defeated;       // 0x220, pawns that this AI brought down
    FVector m_PostLocation;             // 0x22C, where it returns to; 0 for nowhere
    FVector m_PostLookLocation;         // 0x238, what it faces there
    AActor* m_PatrolPoint;              // 0x244
    State* m_BackgroundAlert;           // 0x248
    int m_AlarmCount;                   // 0x24C, alarms that ring now
    float Unknown250;
    int m_PathPointsReached;            // 0x254
    float m_Fatigue;                    // 0x258
    float m_FatigueTime;                // 0x25C
    float m_Frustration;                // 0x260
    bool Unknown264;
    FVector Unknown268;
    float m_NoticeTheftTime;            // 0x274, when it finds out that it was robbed, or -1
    AActor* Unknown278;                 // what was stolen, or who took it
    float m_LastGreetingTime;           // 0x27C
    bool m_WantsToFlee;                 // 0x280
    bool Unknown281;
    bool m_HasBackgroundAlert;          // 0x282
    bool m_EatsCorpses;                 // 0x283
    FName m_AimBone;                    // 0x284, none while it does not aim
    float m_PossumHealth;               // 0x288, what is left until it plays dead; -1 if it never does
    float Unknown28C;
    float Unknown290;
    float Unknown294;
    float m_IdleActionDelay;            // 0x298
    float m_IdleActionRoll;             // 0x29C
    cActorRef m_Ward;                   // 0x2A0, whom it guards
    float m_AlertStartTime;             // 0x2A8
    float m_GreenAlertEndTime;          // 0x2AC
    FVector m_AlertStartLocation;       // 0x2B0
    float m_FlinchDelay;                // 0x2BC
    float m_LastAlarmSearchTime;        // 0x2C0
    float m_ReprimandAllowedTime;       // 0x2C4, after a conversation
    float m_LastCombatTime;             // 0x2C8
    AActor* m_ForcedTarget;             // 0x2CC, whom it fights whatever else it sees
    float m_ForcedTargetTime;           // 0x2D0
    bool m_CanLook;                     // 0x2D4, its motions can turn it to a look target
    bool m_AimsAsBot;                   // 0x2D5, can turn the bones that a bot aims with
    float m_NextBusyBarkTime;           // 0x2D8
    int m_AlertAction;                  // 0x2DC, an EAlertAction
    AActor* m_AlertTarget;              // 0x2E0
    float m_DeathTime;                  // 0x2E4
    float Unknown2E8;
    float m_LastBumpTime;               // 0x2EC
    bool m_AtPost;                      // 0x2F0
    bool Unknown2F1;
    bool Unknown2F2;
    bool m_IsInforming;                 // 0x2F3
    bool m_IsBeingInformed;             // 0x2F4
    bool m_InformArrived;               // 0x2F5
    int m_InformStage;                  // 0x2F8
    AActor* m_InformedAlly;             // 0x2FC
    AActor* m_Informer;                 // 0x300
    FVector Unknown304;
    FVector Unknown310;
    float Unknown31C;
    AActor* Unknown320;
    int Unknown324;
    cPtrArray<AActor> Unknown328;
    bool m_HasShopBarks;                // 0x334
    bool m_IsFence;                     // 0x335
    bool Unknown336;
    bool m_SaidMissionBark;             // 0x337
    int Unknown338;
    float m_NextExpressionTime;         // 0x33C  the face keeps the last one until then
    double m_LastSlipTime;              // 0x340
};

#pragma pack(pop)

// The brain's controller of the name; if there is none, a new one for the bone. 0 if there is no such bone.
cBoneController* GetBoneInfoController(cAIBrain* Brain, const cString& Name, const cString& BoneName);

void DeleteBoneControllers(cPtrArray<cBoneController>* Controllers); // deletes each one and empties the array

#endif // GAME_AI_CAIBRAIN_H
