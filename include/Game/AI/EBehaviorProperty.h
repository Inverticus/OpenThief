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
    PROP_StateEnabled_Choking = 0x10082F,

    // The alert levels at which an AI enters the alert states, and the shortest time it stays.
    PROP_StateYellowAlert_MinDuration = 0x40100240, // seconds
    PROP_StateRedAlert_MinDuration = 0x40100241,
    PROP_StateGreenAlert_AlertThreshold = 0x40100242,
    PROP_StateYellowAlert_AlertThreshold = 0x40100243,
    PROP_StateRedAlert_AlertThreshold = 0x40100244,
    PROP_AlertState_RampDownThreshold = 0x40100577,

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

#endif // GAME_AI_EBEHAVIORPROPERTY_H
