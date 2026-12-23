#ifndef GAME_CORE_OPTIONS_H
#define GAME_CORE_OPTIONS_H

// The settings, named after their lines in options.ini.
enum EOption
{
    OPTION_Version = 0,
    OPTION_Subtitles = 1,
    OPTION_InvertYAxis = 2,
    OPTION_LookSpring = 3,
    OPTION_Vibration = 4,
    OPTION_SFXVolume = 5,
    OPTION_MusicVolume = 6,
    OPTION_ControllerLayout = 7,
    OPTION_Brightness = 8,
    OPTION_VSynch = 9,
    OPTION_AutoBowZoom = 10,
    OPTION_Resolution = 11,
    OPTION_ShadowDetail = 12,
    OPTION_Bloom = 13,
    OPTION_LightCutoff = 14,
    OPTION_MultiSampling = 15,
    OPTION_UseLowResTextures = 16,
    OPTION_LOD = 17,
    OPTION_UseHWMixing = 18,
    OPTION_UseEAX = 19,
    OPTION_EAXMultipleEnvironments = 20,
    OPTION_Count = 21
};

// The player's settings.
class Options
{
public:
    int Get(int Index);                 // an EOption
    void FUN_10ab5c60(int Index);       // applies one of them

    int Unknown00;
    int m_Values[OPTION_Count];         // 0x04
};

Options* GetOptions();

#endif // GAME_CORE_OPTIONS_H
