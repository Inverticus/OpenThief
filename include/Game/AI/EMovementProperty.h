#ifndef GAME_AI_EMOVEMENTPROPERTY_H
#define GAME_AI_EMOVEMENTPROPERTY_H

// The gamesys properties of AAIMovementModel that the code reads with cAIModels::GetMovementFloat, by the
// names its script gives them.
enum EMovementProperty
{
    PROP_FocusPointMaxDistance = 0x100785,      // feet
    PROP_FocusPointPatrolLookMinTime = 0x100786, // seconds
    PROP_FocusPointPatrolLookMaxTime = 0x100787,
    PROP_FocusPointSearchLookMinTime = 0x100789,
    PROP_FocusPointSearchLookMaxTime = 0x10078A,
    PROP_FocusPointPatrolLaziness = 0x10078E,   // how many focus points it ignores, 0 to 1
    PROP_FocusPointSearchLaziness = 0x10078F
};

#endif // GAME_AI_EMOVEMENTPROPERTY_H
