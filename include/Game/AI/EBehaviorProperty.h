#ifndef GAME_AI_EBEHAVIORPROPERTY_H
#define GAME_AI_EBEHAVIORPROPERTY_H

// The gamesys properties of AAIBehaviorModel that the code reads with cAIModels::GetBehaviorFloat, by the
// names its script gives them.
enum EBehaviorProperty
{
    // Whether the AI may be in the state: above 0 if so.
    PROP_StateEnabled_Flee = 0x100350,
    PROP_StateEnabled_Guard = 0x100351,
    PROP_StateEnabled_Patrol = 0x100353,
    PROP_StateEnabled_PatrolLook = 0x100354,
    PROP_StateEnabled_PatrolFollow = 0x100355,
    PROP_StateEnabled_PatrolFollowAbsolute = 0x100356,
    PROP_StateEnabled_Gassed = 0x100430,
    PROP_StateEnabled_Shocked = 0x100446,
    PROP_StateEnabled_ExitDangerZone = 0x100476,
    PROP_StateEnabled_Blinded = 0x1005CE,
    PROP_StateEnabled_Search = 0x100657,
    PROP_StateEnabled_FleeFromGrenade = 0x1006CE,
    PROP_StateEnabled_Approach = 0x1006D0,
    PROP_StateEnabled_Informing = 0x1007BB,
    PROP_StateEnabled_Choking = 0x10082F,

    // How many reprimands of a WarnReason it takes before the AI turns hostile. Whole numbers.
    PROP_WarningsBeforeHostility_Damage = 0x200689,
    PROP_WarningsBeforeHostility_Hacking = 0x2006D4,
    PROP_WarningsBeforeHostility_Stealing = 0x200768,
    PROP_WarningsBeforeHostility_Trespass = 0x200769,
    PROP_WarningsBeforeHostility_Vandalism = 0x20076A,
    PROP_WarningsBeforeHostility_HurtFriend = 0x20076B,
    PROP_WarningsBeforeHostility_Threatened = 0x2007CD,
    PROP_WarningsBeforeHostility_HitByJunk = 0x2007D0,

    // The alert levels at which an AI enters the alert states, and the shortest time it stays.
    PROP_StateYellowAlert_MinDuration = 0x40100240, // seconds
    PROP_StateRedAlert_MinDuration = 0x40100241,
    PROP_StateGreenAlert_AlertThreshold = 0x40100242,
    PROP_StateYellowAlert_AlertThreshold = 0x40100243,
    PROP_StateRedAlert_AlertThreshold = 0x40100244,
    PROP_AlertState_RampDownThreshold = 0x40100577,
    // Bytes, an EAlertLevel each: the highest one in which a backstab kills, the lowest one with a weapon.
    PROP_BackstabKill_AlertMax = 0x2000638,
    PROP_FirstWeaponSelectionState = 0x4200057F,

    PROP_WarnPlayer_MinDelay = 0x10024D,        // seconds between reprimands
    PROP_WarnPlayer_MaxDelay = 0x10024E,
    PROP_WarnPlayer_DecayTime = 0x10024F,       // seconds until it forgets its warnings
    PROP_IdleStateAction_MinDelay = 0x100251,   // seconds between idle actions
    PROP_IdleStateAction_MaxDelay = 0x100252,
    PROP_IdleStateAction_ChanceToAnimate = 0x100274, // 0 to 1; else it says a line
    PROP_FatigueChargeIncreaseRate = 0x401004B4, // a second of running
    PROP_FrustrationThreshold = 0x1004B6,
    PROP_UseCreatureFlee = 0x100647,            // above 0 for an animal
    PROP_MinTimeBetweenFlinches = 0x1006DF,     // seconds
    PROP_MaxTimeBetweenFlinches = 0x1006E0,
    PROP_Reprimand_TimeAfterConversationBeforeBark = 0x10070A,
    PROP_FrustrationWarningBarksThreshold = 0x100838,

    PROP_SearchYellowMaxTravelDistance = 0x100491,
    PROP_SearchYellowGridFillDistance = 0x100492,
    PROP_SearchYellowGridFillAngle = 0x100493,
    PROP_SearchRedMaxTravelDistance = 0x100494,
    PROP_SearchRedGridFillDistance = 0x100495,
    PROP_SearchRedGridFillAngle = 0x100496,
    PROP_SearchRedRunDistanceMin = 0x10058C,
    PROP_MinHeadTweakDelay = 0x100591,          // seconds between looks
    PROP_MaxHeadTweakDelay = 0x100592,
    PROP_MinMoveTimeWhenBlinded = 0x1005C9,     // seconds until the AI leaves the place
    PROP_MaxMoveTimeWhenBlinded = 0x1005CA,
    PROP_MinCowerBarkTime = 0x1005E6,           // seconds between "+cower" lines
    PROP_MaxCowerBarkTime = 0x1005E7,
    PROP_SearchYellowMinLookTime = 0x100618,    // seconds
    PROP_SearchRedMinLookTime = 0x100619,
    PROP_SearchYellowMaxMoveDistance = 0x100622, // feet, as are all distances
    PROP_SearchRedMaxMoveDistance = 0x100623,
    PROP_GuardTooCloseDistance = 0x100698,
    PROP_GuardStopMovingDistance = 0x100699,
    PROP_GuardCatchupDistance = 0x10069A,
    PROP_FleeContinueBarkMinTime = 0x100856,    // seconds between "+flee:continue" lines
    PROP_FleeContinueBarkMaxTime = 0x100857,
    PROP_SearchRedMoveFastMultiplier = 0x401007D4,
    PROP_SearchRedMoveSlowMultiplier = 0x401007D5,
    PROP_SearchRedInterpolationRate = 0x401007D6,
    PROP_SearchRedSlowdownDistance = 0x401007D7
};

int GetInformingProperty();             // PROP_StateEnabled_Informing

#endif // GAME_AI_EBEHAVIORPROPERTY_H
