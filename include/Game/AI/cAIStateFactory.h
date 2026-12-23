#ifndef GAME_AI_CAISTATEFACTORY_H
#define GAME_AI_CAISTATEFACTORY_H

#include "Core/VTable.h"
#include "Game/AI/State.h"

// Creates the states of an AI. A create function returns 0 when a property of the AI's behavior
// model turns that state off.
class cAIStateFactory
{
public:
    virtual State* CreateIdle(cAIBrain* Brain);     // idle or wandering
    virtual State* CreateWander(cAIBrain* Brain);
    virtual State* CreateReturning(cAIBrain* Brain);
    virtual State* CreateGreetActor(cAIBrain* Brain, AActor* Other, bool Unknown);
    virtual State* CreateRedAlert(cAIBrain* Brain);
    virtual State* CreateYellowAlert(cAIBrain* Brain);
    virtual State* CreateGreenAlert(cAIBrain* Brain);
    virtual State* CreateScriptedConversation(cAIBrain* Brain);
    virtual State* CreateDead(cAIBrain* Brain, int Unknown, AActor* Killer, cHitInfo* Hit, int FallMotion);
    virtual State* CreateUnconscious(cAIBrain* Brain, int Unknown, AActor* Attacker, cHitInfo* Hit, bool Unknown10,
        int FallMotion);
    virtual State* CreatePlayAnim(cAIBrain* Brain, int Anim, bool Unknown);
    virtual State* CreateGuard(cAIBrain* Brain, AActor* Ward);
    virtual State* CreateFlee(cAIBrain* Brain, AActor* Threat, float Distance, AActor* Refuge);
    virtual State* CreatePatrol(cAIBrain* Brain);
    virtual State* CreatePatrolFollow(cAIBrain* Brain, AActor* Leader, int Unknown8, int UnknownC, int Unknown10);
    virtual State* CreatePatrolFollowAbsolute(cAIBrain* Brain, AActor* Leader, int Unknown8, int UnknownC, int Unknown10);
    virtual State* CreatePatrolLook(cAIBrain* Brain, const FVector& Target, float Duration, const cString& Speech,
        int MaxCount, int Unknown14, AActor* Unknown18);
    virtual State* CreatePatrolLookMotion(cAIBrain* Brain, const FVector& Target, float Duration, int Motion,
        int MaxCount, int Unknown14, AActor* Unknown18);
    virtual State* CreateFrobAlarm(cAIBrain* Brain, int Alarm);
    virtual State* CreateGassed(cAIBrain* Brain, AActor* Source);
    virtual State* CreateShocked(cAIBrain* Brain, AActor* Source);
    virtual State* CreateBlinded(cAIBrain* Brain, AActor* Source);
    virtual State* CreateChoking(cAIBrain* Brain, AActor* Source);
    virtual State* CreateSearchYellow(cAIBrain* Brain);
    virtual State* CreateSearchRed(cAIBrain* Brain);
    virtual State* CreateSearchMove(cAIBrain* Brain);
    virtual State* CreateSearchTurn(cAIBrain* Brain);
    virtual State* CreateSearchLook(cAIBrain* Brain);
    virtual State* CreateFatigued(cAIBrain* Brain);
    virtual State* CreateExitDangerZone(cAIBrain* Brain);
    virtual State* CreatePathTest(cAIBrain* Brain);
    UNKNOWN_VIRTUALS(31, 3);            // they return 0
    virtual State* CreatePlayAction(cAIBrain* Brain, bool Unknown4, bool Unknown8);
    virtual State* CreateBaseCombat(cAIBrain* Brain);
    virtual State* CreateEquipWeapon(cAIBrain* Brain, float Distance, bool Unknown);
    virtual State* CreateHolsterWeapon(cAIBrain* Brain);
    virtual State* CreateChargeTarget(cAIBrain* Brain, State* Combat, float Distance);
    virtual State* CreateMeleeAttackTarget(cAIBrain* Brain, int Unknown4, int Unknown8, int UnknownC, bool Unknown10);
    virtual State* CreateMeleeStrafeTarget(cAIBrain* Brain, State* Combat, float Distance);
    virtual State* CreateApproachUntilSeen(cAIBrain* Brain, State* Combat, int MoveFlags);
    virtual State* CreateDormant(cAIBrain* Brain, State* Current);
    virtual State* CreateSit(cAIBrain* Brain, State* Current, AActor* Seat);
    virtual State* CreateSleeping(cAIBrain* Brain, State* Current, AActor* Bed);
    virtual State* CreateApproach(cAIBrain* Brain, AActor* Target, float Distance);
    virtual State* CreateFleeFromGrenade(cAIBrain* Brain, AActor* Grenade);
    virtual State* CreateOnFire(cAIBrain* Brain);
    virtual State* CreateBarkScript(cAIBrain* Brain, int Script);
    virtual State* CreateInformReturn(cAIBrain* Brain, const FVector& Unknown4, const FVector& Unknown8);
    virtual State* CreatePlayingPossum(cAIBrain* Brain, int Duration);
    virtual State* CreateSlipAndFall(cAIBrain* Brain);
    virtual State* CreateFetch(cAIBrain* Brain, int Unknown4, int Unknown8);
    virtual State* CreateFrustration(cAIBrain* Brain);
    virtual State* CreatePlummeting(cAIBrain* Brain, int Unknown);
    virtual State* CreateMunchCorpse(cAIBrain* Brain, int Corpse);
    virtual State* FUN_10b98bc0(cAIBrain* Brain);
    virtual State* CreatePreBackstab(cAIBrain* Brain, cHitInfo* Hit);
};

// Whether the AI's behavior model allows it.
bool CanStartConversation(cAIBrain* Brain);
bool CanFrobAlarms(cAIBrain* Brain);

#endif // GAME_AI_CAISTATEFACTORY_H
