#ifndef GAME_CORE_COPTIONS_H
#define GAME_CORE_COPTIONS_H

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

// The player's settings, kept in options.ini in the save folder. A setting that the sound card cannot do
// has the value 2 instead of off (0) or on (1).
class cOptions
{
public:
    // What Load returns.
    enum ELoadResult
    {
        LOAD_Done = 0,
        LOAD_NoFile = 1,                // the defaults are saved to a new one
        LOAD_OtherVersion = 2,          // back to the defaults
        LOAD_NoSaveFolder = 4
    };

    cOptions();
    virtual ~cOptions() {}

    void Init();                        // the defaults, then what options.ini says

    // Each index is an EOption.
    int Get(int Index);
    void Set(int Index, int Value);
    int GetDefault(int Index);          // from default.ini
    void Apply(int Index);              // puts one into effect
    void ApplyAll();
    void ApplyVideo();                  // resolution, vertical sync and multisampling
    void GetResolution(int* Width, int* Height);

    unsigned int Load();                // an ELoadResult
    void Save();
    void SaveAfterFailedLoad();

    bool IsFirstRun();
    void EndFirstRun();
    bool HasFailedToLoad();

    static const char* const Names[OPTION_Count];
    static const int ResolutionWidths[5];
    static const int ResolutionHeights[5];

    int m_Values[OPTION_Count];         // 0x04
    bool m_IsFirstRun;                  // 0x58: the main menu shows the CalibrationWindow first
    bool m_FailedToLoad;                // 0x59: there is no save folder to load from
    bool Unknown5A;                     // from a load result that never occurs
};

float VolumeToDecibels(float Volume);   // -65 to 0

cOptions* GetOptions();

#endif // GAME_CORE_COPTIONS_H
