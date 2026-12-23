#ifndef GAME_AUDIO_CPHYSICSSOUNDSETTINGS_H
#define GAME_AUDIO_CPHYSICSSOUNDSETTINGS_H

// The tuning of the physics sounds, read from T3PhysicsSound.ini.
struct cPhysicsSoundSettings
{
    void SetDefaults();

    float m_MaxLightWeightPounds;       // 0x00
    float m_MinHeavyWeightPounds;       // 0x04
    float m_MinCrashRepeatTime;         // 0x08
    float m_MinRollRepeatTime;          // 0x0C
    float m_MinSlideRepeatTime;         // 0x10
    float m_MinBounceRepeatTime;        // 0x14
    float m_SoftestCrashToStart;        // 0x18
    float m_SoftestRollToStart;         // 0x1C
    float m_SoftestSlideToStart;        // 0x20
    float m_SoftestBounceToStart;       // 0x24
    float m_LoudestRollToCutOff;        // 0x28
    float m_LoudestSlideToCutOff;       // 0x2C
    float m_RollForceMin;               // 0x30
    float m_RollForceMax;               // 0x34
    float m_RollVolumeMin;              // 0x38
    float m_RollVolumeMax;              // 0x3C
    float m_RollPitchMin;               // 0x40
    float m_RollPitchMax;               // 0x44
    float m_SlideForceMin;              // 0x48
    float m_SlideForceMax;              // 0x4C
    float m_SlideVolumeMin;             // 0x50
    float m_SlideVolumeMax;             // 0x54
    float m_SlidePitchMin;              // 0x58
    float m_SlidePitchMax;              // 0x5C
    float m_CrashForceMin;              // 0x60
    float m_CrashForceMax;              // 0x64
    float m_CrashVolumeMin;             // 0x68
    float m_CrashVolumeMax;             // 0x6C
    float m_CrashPitchMin;              // 0x70
    float m_CrashPitchMax;              // 0x74
    float m_BounceForceMin;             // 0x78
    float m_BounceForceMax;             // 0x7C
    float m_BounceVolumeMin;            // 0x80
    float m_BounceVolumeMax;            // 0x84
    float m_BouncePitchMin;             // 0x88
    float m_BouncePitchMax;             // 0x8C
    float m_MaxPitchChangePerSecond;    // 0x90
    float m_MaxVolumeChangePerSecond;   // 0x94
    float Unknown98;                    // 0x98
    float Unknown9C;                    // 0x9C
};

#endif // GAME_AUDIO_CPHYSICSSOUNDSETTINGS_H
