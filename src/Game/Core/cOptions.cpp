#include <math.h>

#include "Game/Core/cOptions.h"

const char* const cOptions::Names[OPTION_Count] =
{
    "Version", "Subtitles", "InvertYAxis", "LookSpring", "Vibration", "SFXVolume", "MusicVolume",
    "ControllerLayout", "Brightness", "VSynch", "AutoBowZoom", "Resolution", "ShadowDetail", "Bloom",
    "LightCutoff", "MultiSampling", "UseLowResTextures", "LOD", "UseHWMixing", "UseEAX",
    "EAXMultipleEnvironments"
};

const int cOptions::ResolutionWidths[5] = {640, 800, 1024, 1280, 1600};
const int cOptions::ResolutionHeights[5] = {480, 600, 768, 1024, 1200};

// FUNCTION: 0x10AB5AB0
int cOptions::Get(int Index)
{
    return m_Values[Index];
}

// FUNCTION: 0x10AB5AC0
void cOptions::GetResolution(int* Width, int* Height)
{
    int Index = m_Values[OPTION_Resolution];
    *Width = ResolutionWidths[Index];
    *Height = ResolutionHeights[Index];
}

// Every halving of the volume takes 6.5 decibels off.
// FUNCTION: 0x10AB5B50
float VolumeToDecibels(float Volume)
{
    float Decibels = log(Volume) * 6.5 / log(2.0);
    if (Volume < 1.0e-5)
        return -65.0f;
    if (Decibels < -65.0f)
        return -65.0f;
    if (Decibels > 0.0f)
        return 0.0f;
    return Decibels;
}

// FUNCTION: 0x10AB6420
void cOptions::ApplyAll()
{
    for (int i = 0; i < OPTION_Count; i++)
        Apply(i);
}

// FUNCTION: 0x10AB66E0
void cOptions::SaveAfterFailedLoad()
{
    Save();
    m_FailedToLoad = false;
}

// FUNCTION: 0x10AB6E50
void cOptions::Init()
{
    for (int i = 0; i < OPTION_Count; i++)
        m_Values[i] = GetDefault(i);

    unsigned int Result = Load();
    m_FailedToLoad = (Result & LOAD_NoSaveFolder) != 0;
    Unknown5A = (Result & 8) != 0;
    m_IsFirstRun = Result == LOAD_NoFile || m_FailedToLoad;
}

// FUNCTION: 0x10AB6EB0
cOptions::cOptions() : m_IsFirstRun(false), m_FailedToLoad(false), Unknown5A(false)
{
    Init();
}
