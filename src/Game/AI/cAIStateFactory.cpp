#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/cAIStateFactory.h"
#include "Game/AI/cCombatBase.h"
#include "Game/AI/cMeleeStrafeTarget.h"
#include "Game/AI/cTacticApproachUntilSeen.h"
#include "Game/AI/cTacticChargeTarget.h"
#include "Game/AI/cTacticWeaponEquip.h"
#include "Game/AI/cTacticWeaponHolster.h"
#include "Game/AI/State_Approach.h"
#include "Game/AI/State_BarkScript.h"
#include "Game/AI/State_Blinded.h"
#include "Game/AI/State_Choking.h"
#include "Game/AI/State_Dormant.h"
#include "Game/AI/State_ExitDangerZone.h"
#include "Game/AI/State_Fetch.h"
#include "Game/AI/State_Flee.h"
#include "Game/AI/State_FleeFromGrenade.h"
#include "Game/AI/State_FrobAlarm.h"
#include "Game/AI/State_Frustration.h"
#include "Game/AI/State_Gassed.h"
#include "Game/AI/State_GreenAlert.h"
#include "Game/AI/State_GreetActor.h"
#include "Game/AI/State_Guard.h"
#include "Game/AI/State_MunchCorpse.h"
#include "Game/AI/State_OnFire.h"
#include "Game/AI/State_PathTest.h"
#include "Game/AI/State_PatrolFollow.h"
#include "Game/AI/State_PatrolFollowAbsolute.h"
#include "Game/AI/State_PatrolLook.h"
#include "Game/AI/State_PlayAction.h"
#include "Game/AI/State_PlayAnim.h"
#include "Game/AI/State_Plummeting.h"
#include "Game/AI/State_RedAlert.h"
#include "Game/AI/State_Returning.h"
#include "Game/AI/State_ScriptedConversation.h"
#include "Game/AI/State_SearchLook.h"
#include "Game/AI/State_SearchRed.h"
#include "Game/AI/State_SearchYellow.h"
#include "Game/AI/State_Shocked.h"
#include "Game/AI/State_SlipAndFall.h"
#include "Game/AI/State_Wander.h"
#include "Game/AI/State_YellowAlert.h"
#include "Game/Core/Memory.h"

// The behavior model turns a state off by setting its property to 0.
inline bool IsEnabled(cAIBrain* Brain, int Property)
{
    return Property && Brain->GetPawn()->GetModels()->GetBehaviorFloat(Property) > 0.0f;
}

// FUNCTION: 0x10B97D80
State* cAIStateFactory::CreatePlayAnim(cAIBrain* Brain, int Anim, bool Unknown)
{
    return GAME_NEW State_PlayAnim(Brain, this, Anim, Unknown);
}

// FUNCTION: 0x10B97F30
State* cAIStateFactory::CreateSearchLook(cAIBrain* Brain)
{
    return GAME_NEW State_SearchLook(Brain, this);
}

// FUNCTION: 0x10B98050
State* cAIStateFactory::CreatePlayAction(cAIBrain* Brain, bool Unknown4, bool Unknown8)
{
    return GAME_NEW State_PlayAction(Brain, this, Unknown4, Unknown8);
}

// FUNCTION: 0x10B980E0
State* cAIStateFactory::CreatePathTest(cAIBrain* Brain)
{
    return GAME_NEW State_PathTest(Brain, this);
}

// FUNCTION: 0x10B98170
State* cAIStateFactory::CreateBaseCombat(cAIBrain* Brain)
{
    return GAME_NEW cCombatBase(Brain, this);
}

// FUNCTION: 0x10B98200
State* cAIStateFactory::CreateEquipWeapon(cAIBrain* Brain, float Distance, bool Unknown)
{
    return GAME_NEW cTacticWeaponEquip(Brain, this, Distance, false, Unknown);
}

// FUNCTION: 0x10B98290
State* cAIStateFactory::CreateHolsterWeapon(cAIBrain* Brain)
{
    return GAME_NEW cTacticWeaponHolster(Brain, this);
}

// FUNCTION: 0x10B98320
State* cAIStateFactory::CreateChargeTarget(cAIBrain* Brain, State* Combat, float Distance)
{
    return GAME_NEW cTacticChargeTarget(Brain, this, Combat, Distance);
}

// FUNCTION: 0x10B98450
State* cAIStateFactory::CreateMeleeStrafeTarget(cAIBrain* Brain, State* Combat, float Distance)
{
    return GAME_NEW cMeleeStrafeTarget(Brain, this, Combat, Distance);
}

// FUNCTION: 0x10B984E0
State* cAIStateFactory::CreateApproachUntilSeen(cAIBrain* Brain, State* Combat, int MoveFlags)
{
    return GAME_NEW cTacticApproachUntilSeen(Brain, this, Combat, MoveFlags);
}

// FUNCTION: 0x10B98570
State* cAIStateFactory::CreateDormant(cAIBrain* Brain, State* Current)
{
    return GAME_NEW State_Dormant(Brain, this);
}

// FUNCTION: 0x10B98740
State* cAIStateFactory::CreateOnFire(cAIBrain* Brain)
{
    return GAME_NEW State_OnFire(Brain, this);
}

// FUNCTION: 0x10B987D0
State* cAIStateFactory::CreateBarkScript(cAIBrain* Brain, int Script)
{
    return GAME_NEW State_BarkScript(Brain, this, Script);
}

// FUNCTION: 0x10B98980
State* cAIStateFactory::CreateSlipAndFall(cAIBrain* Brain)
{
    return GAME_NEW State_SlipAndFall(Brain, this);
}

// FUNCTION: 0x10B98AA0
State* cAIStateFactory::CreatePlummeting(cAIBrain* Brain, int Unknown)
{
    return GAME_NEW State_Plummeting(Brain, this, Unknown);
}

// FUNCTION: 0x10B98B30
State* cAIStateFactory::CreateMunchCorpse(cAIBrain* Brain, int Corpse)
{
    return GAME_NEW State_MunchCorpse(Brain, this, Corpse);
}

// FUNCTION: 0x10B98C50
bool CanStartConversation(cAIBrain* Brain)
{
    return IsEnabled(Brain, State_ScriptedConversation::GetEnabledProperty());
}

// FUNCTION: 0x10B98C90
bool CanFrobAlarms(cAIBrain* Brain)
{
    return IsEnabled(Brain, State_FrobAlarm::GetEnabledProperty());
}

// FUNCTION: 0x10B98E00
State* cAIStateFactory::CreateWander(cAIBrain* Brain)
{
    if (IsEnabled(Brain, State_Wander::GetEnabledProperty()))
        return GAME_NEW State_Wander(Brain, this);
    return 0;
}

// FUNCTION: 0x10B98EB0
State* cAIStateFactory::CreateReturning(cAIBrain* Brain)
{
    if (IsEnabled(Brain, State_Returning::GetEnabledProperty()))
        return GAME_NEW State_Returning(Brain, this);
    return 0;
}

// FUNCTION: 0x10B98F60
State* cAIStateFactory::CreateGreetActor(cAIBrain* Brain, AActor* Other, bool Unknown)
{
    if (IsEnabled(Brain, State_GreetActor::GetEnabledProperty()))
        return GAME_NEW State_GreetActor(Brain, this, Other, Unknown);
    return 0;
}

// FUNCTION: 0x10B99020
State* cAIStateFactory::CreateRedAlert(cAIBrain* Brain)
{
    if (IsEnabled(Brain, State_RedAlert::GetEnabledProperty()))
        return GAME_NEW State_RedAlert(Brain, this);
    return 0;
}

// FUNCTION: 0x10B990D0
State* cAIStateFactory::CreateYellowAlert(cAIBrain* Brain)
{
    if (IsEnabled(Brain, State_YellowAlert::GetEnabledProperty()))
        return GAME_NEW State_YellowAlert(Brain, this);
    return 0;
}

// FUNCTION: 0x10B99180
State* cAIStateFactory::CreateGreenAlert(cAIBrain* Brain)
{
    if (IsEnabled(Brain, State_GreenAlert::GetEnabledProperty()))
        return GAME_NEW State_GreenAlert(Brain, this);
    return 0;
}

// FUNCTION: 0x10B99230
State* cAIStateFactory::CreateScriptedConversation(cAIBrain* Brain)
{
    if (IsEnabled(Brain, State_ScriptedConversation::GetEnabledProperty()))
        return GAME_NEW State_ScriptedConversation(Brain, this);
    return 0;
}

// FUNCTION: 0x10B992E0
State* cAIStateFactory::CreateGuard(cAIBrain* Brain, AActor* Ward)
{
    if (IsEnabled(Brain, State_Guard::GetEnabledProperty()))
        return GAME_NEW State_Guard(Brain, this, Ward);
    return 0;
}

// FUNCTION: 0x10B993A0
State* cAIStateFactory::CreateFlee(cAIBrain* Brain, AActor* Threat, float Distance, AActor* Refuge)
{
    if (IsEnabled(Brain, State_Flee::GetEnabledProperty()))
        return GAME_NEW State_Flee(Brain, this, Threat, Distance, Refuge);
    return 0;
}

// FUNCTION: 0x10B99470
State* cAIStateFactory::CreateFleeFromGrenade(cAIBrain* Brain, AActor* Grenade)
{
    if (IsEnabled(Brain, State_FleeFromGrenade::GetEnabledProperty()))
        return GAME_NEW State_FleeFromGrenade(Brain, this, Grenade);
    return 0;
}

// FUNCTION: 0x10B995E0
State* cAIStateFactory::CreatePatrolFollow(cAIBrain* Brain, AActor* Leader, int Unknown8, int UnknownC,
    int Unknown10)
{
    if (IsEnabled(Brain, State_PatrolFollow::GetEnabledProperty()))
        return GAME_NEW State_PatrolFollow(Leader, Unknown8, UnknownC, Unknown10, Brain, this);
    return 0;
}

// FUNCTION: 0x10B996B0
State* cAIStateFactory::CreatePatrolFollowAbsolute(cAIBrain* Brain, AActor* Leader, int Unknown8, int UnknownC,
    int Unknown10)
{
    if (IsEnabled(Brain, State_PatrolFollowAbsolute::GetEnabledProperty()))
        return GAME_NEW State_PatrolFollowAbsolute(Leader, Unknown8, UnknownC, Unknown10, Brain, this);
    return 0;
}

// FUNCTION: 0x10B99780
State* cAIStateFactory::CreatePatrolLookMotion(cAIBrain* Brain, const FVector& Target, float Duration, int Motion,
    int MaxCount, int Unknown14, AActor* Unknown18)
{
    if (IsEnabled(Brain, State_PatrolLook::GetEnabledProperty()))
        return GAME_NEW State_PatrolLook(Brain, this, Target, Duration, Motion, MaxCount, Unknown14, Unknown18);
    return 0;
}

// FUNCTION: 0x10B99850
State* cAIStateFactory::CreatePatrolLook(cAIBrain* Brain, const FVector& Target, float Duration,
    const cString& Speech, int MaxCount, int Unknown14, AActor* Unknown18)
{
    if (IsEnabled(Brain, State_PatrolLook::GetEnabledProperty()))
        return GAME_NEW State_PatrolLook(Brain, this, Target, Duration, Speech, MaxCount, Unknown14, Unknown18);
    return 0;
}

// FUNCTION: 0x10B99920
State* cAIStateFactory::CreateFrobAlarm(cAIBrain* Brain, int Alarm)
{
    if (IsEnabled(Brain, State_FrobAlarm::GetEnabledProperty()))
        return GAME_NEW State_FrobAlarm(Brain, this, Alarm);
    return 0;
}

// FUNCTION: 0x10B999E0
State* cAIStateFactory::CreateGassed(cAIBrain* Brain, AActor* Source)
{
    if (IsEnabled(Brain, State_Gassed::GetEnabledProperty()))
        return GAME_NEW State_Gassed(Brain, this, Source);
    return 0;
}

// FUNCTION: 0x10B99AA0
State* cAIStateFactory::CreateShocked(cAIBrain* Brain, AActor* Source)
{
    if (IsEnabled(Brain, State_Shocked::GetEnabledProperty()))
        return GAME_NEW State_Shocked(Brain, this, Source);
    return 0;
}

// FUNCTION: 0x10B99B60
State* cAIStateFactory::CreateBlinded(cAIBrain* Brain, AActor* Source)
{
    if (IsEnabled(Brain, State_Blinded::GetEnabledProperty()))
        return GAME_NEW State_Blinded(Brain, this, Source);
    return 0;
}

// FUNCTION: 0x10B99C20
State* cAIStateFactory::CreateChoking(cAIBrain* Brain, AActor* Source)
{
    if (IsEnabled(Brain, State_Choking::GetEnabledProperty()))
        return GAME_NEW State_Choking(Brain, this, Source);
    return 0;
}

// FUNCTION: 0x10B99CE0
State* cAIStateFactory::CreateSearchYellow(cAIBrain* Brain)
{
    if (IsEnabled(Brain, State_Search::GetEnabledProperty()))
        return GAME_NEW State_SearchYellow(Brain, this);
    return 0;
}

// FUNCTION: 0x10B99D90
State* cAIStateFactory::CreateSearchRed(cAIBrain* Brain)
{
    if (IsEnabled(Brain, State_Search::GetEnabledProperty()))
        return GAME_NEW State_SearchRed(Brain, this);
    return 0;
}

// FUNCTION: 0x10B99E40
State* cAIStateFactory::CreateExitDangerZone(cAIBrain* Brain)
{
    if (IsEnabled(Brain, State_ExitDangerZone::GetEnabledProperty()))
        return GAME_NEW State_ExitDangerZone(Brain, this);
    return 0;
}

// FUNCTION: 0x10B99EF0
State* cAIStateFactory::CreateApproach(cAIBrain* Brain, AActor* Target, float Distance)
{
    if (IsEnabled(Brain, State_Approach::GetEnabledProperty()))
        return GAME_NEW State_Approach(Brain, this, Target, Distance);
    return 0;
}

// FUNCTION: 0x10B99FB0
State* cAIStateFactory::CreateFetch(cAIBrain* Brain, int Unknown4, int Unknown8)
{
    if (IsEnabled(Brain, State_Fetch::GetEnabledProperty()))
        return GAME_NEW State_Fetch(Brain, this, Unknown4, Unknown8);
    return 0;
}

// FUNCTION: 0x10B9A070
State* cAIStateFactory::CreateFrustration(cAIBrain* Brain)
{
    if (IsEnabled(Brain, State_Frustration::GetEnabledProperty()))
        return GAME_NEW State_Frustration(Brain, this);
    return 0;
}
