#include "Game/Audio/cPhysicsSoundSettings.h"

// FUNCTION: 0x10C56E50
void cPhysicsSoundSettings::SetDefaults()
{
    m_MaxLightWeightPounds = 5.0f;
    m_MinHeavyWeightPounds = 50.0f;
    m_MinCrashRepeatTime = 0.0f;
    m_MinRollRepeatTime = 0.0f;
    m_MinSlideRepeatTime = 0.0f;
    m_MinBounceRepeatTime = 0.0f;
    m_SoftestCrashToStart = 0.0f;
    m_SoftestRollToStart = 0.0f;
    m_SoftestSlideToStart = 0.0f;
    m_SoftestBounceToStart = 0.0f;
    m_LoudestRollToCutOff = 0.0f;
    m_LoudestSlideToCutOff = 0.0f;
    m_RollForceMin = 0.0f;
    m_RollForceMax = 0.0f;
    m_RollVolumeMin = 0.0f;
    m_RollVolumeMax = 0.0f;
    m_RollPitchMin = 0.0f;
    m_RollPitchMax = 0.0f;
    m_SlideForceMin = 0.0f;
    m_SlideForceMax = 0.0f;
    m_SlideVolumeMin = 0.0f;
    m_SlideVolumeMax = 0.0f;
    m_SlidePitchMin = 0.0f;
    m_SlidePitchMax = 0.0f;
    m_CrashForceMin = 0.0f;
    m_CrashForceMax = 0.0f;
    m_CrashVolumeMin = 0.0f;
    m_CrashVolumeMax = 0.0f;
    m_CrashPitchMin = 0.0f;
    m_CrashPitchMax = 0.0f;
    m_BounceForceMin = 0.0f;
    m_BounceForceMax = 0.0f;
    m_BounceVolumeMin = 0.0f;
    m_BounceVolumeMax = 0.0f;
    m_BouncePitchMin = 0.0f;
    m_BouncePitchMax = 0.0f;
    m_MaxPitchChangePerSecond = 0.0f;
    m_MaxVolumeChangePerSecond = 0.0f;
    Unknown98 = -100.0f;
    Unknown9C = 0.0f;
}
