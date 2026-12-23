#ifndef GAME_AI_ESENSORYPROPERTY_H
#define GAME_AI_ESENSORYPROPERTY_H

// The gamesys properties of AAISensoryModel that the code reads with cAIModels::GetSensoryFloat,
// GetSensoryInt and GetArrayProperty, by the names its script gives them.
enum ESensoryProperty
{
    // Seconds between two looks for each kind of sight, and the same for an AI in basic detail.
    PROP_VisualRefreshRateForPlayer = 0x40100222,
    PROP_VisualRefreshRateForActors = 0x40100522,
    PROP_VisualRefreshRateForBasicLODPlayer = 0x40100684,
    PROP_VisualRefreshRateForBasicLODActors = 0x40100685,

    PROP_SensoryInputDisabled = 0x40800544,     // turns all senses off
    PROP_VisualInputDisabled = 0x40800654,
    PROP_AuditoryInputDisabled = 0x40800655,
    PROP_TactileInputDisabled = 0x40800656,

    PROP_VisibilityAlertnessMap = 0x4000611     // a cVisibilityAlertnessMap
};

#endif // GAME_AI_ESENSORYPROPERTY_H
