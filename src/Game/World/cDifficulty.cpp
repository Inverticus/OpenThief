#include "Game/World/cDifficulty.h"

#include "Game/AI/cAIGlobals.h"
#include "Game/Core/Config.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/Startup.h"
#include "Game/Core/cGameSystems.h"
#include "Game/Core/cGlobalDataManager.h"
#include "Game/Core/cMapKey.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/cCitySectionManager.h"
#include "Game/World/cMissionEntry.h"
#include "T3Game/T3GameClasses.h"

#include <stdio.h>
#include <string.h>

static void LoadScale(const char* Format, const char* Level, EDifficultyScale Scale, char* Key)
{
    sprintf(Key, Format, Level);
    Config::Instance()->GetFloat("Difficulty", Key, &GAIGlobals->m_DifficultyScales[Scale], 0);
}

// FUNCTION: 0x10AB70B0
void cDifficulty::LoadDifficultyMultipliers()
{
    char Key[128];
    int Senses = GetStats()->GetInt(FName("dif_AISenses"));
    int Combat = GetStats()->GetInt(FName("dif_AICombat"));
    const char* Level;

    switch (Senses)
    {
    case kAISense_Low: Level = "Easy"; break;
    case kAISense_Normal: Level = "Normal"; break;
    case kAISense_High: Level = "Hard"; break;
    case kAISense_VeryHigh: Level = "Expert"; break;
    default: Level = "Normal"; break;
    }
    LoadScale("Difficulty_AIVisual_Mult_%s", Level, DIFFICULTY_SCALE_Visual, Key);
    LoadScale("Difficulty_AIAudio_Mult_%s", Level, DIFFICULTY_SCALE_Audio, Key);
    LoadScale("Difficulty_AITactile_Mult_%s", Level, DIFFICULTY_SCALE_Tactile, Key);

    switch (Combat)
    {
    case kAICombat_Low: Level = "Easy"; break;
    case kAICombat_Normal: Level = "Normal"; break;
    case kAICombat_High: Level = "Hard"; break;
    case kAICombat_VeryHigh: Level = "Expert"; break;
    default: Level = "Normal"; break;
    }
    LoadScale("Difficulty_AIHitPoints_Mult_%s", Level, DIFFICULTY_SCALE_HitPoints, Key);
    LoadScale("Difficulty_AICombatSpeed_Mult_%s", Level, DIFFICULTY_SCALE_CombatSpeed, Key);
    LoadScale("Difficulty_AIToPlayerDamage_Mult_%s", Level, DIFFICULTY_SCALE_DamageToPlayer, Key);
}

// FUNCTION: 0x10AB72D0
void cDifficulty::Shutdown()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10AB72E0 ??$Cast@VADifficultyInfo@@@@YAPAVADifficultyInfo@@PAVUObject@@@Z
template ADifficultyInfo* Cast<ADifficultyInfo>(UObject* Object);

// FUNCTION: 0x10AB7330
void cDifficulty::LoadDifficulty()
{
    cString Name;
    if (Config::Instance()->GetString("T3Settings", "CurrentDifficulty", &Name, 0))
    {
        if (Name.m_Text)
            _strlwr(Name.m_Text);
        if (appStrcmp(*Name, "easy") == 0)
            m_Difficulty = kDifficulty_Easy;
        else if (appStrcmp(*Name, "normal") == 0)
            m_Difficulty = kDifficulty_Normal;
        else if (appStrcmp(*Name, "hard") == 0)
            m_Difficulty = kDifficulty_Hard;
        else if (appStrcmp(*Name, "expert") == 0)
            m_Difficulty = kDifficulty_Expert;
    }
    else
        m_Difficulty = kDifficulty_Normal;
}

// FUNCTION: 0x10AB7500
void cDifficulty::Init()
{
    GMessageRouter->Register(this, MSG_ActorLoaded, ANY_SENDER, ANY_KEY);
    GMessageRouter->Register(this, MSG_MapStarted, ANY_SENDER, ANY_KEY);
    LoadDifficulty();
}

// FUNCTION: 0x10AB7610
void GetDifficultySettings(ADifficultyInfo* Info, int Difficulty, FDifficultyLevel* Settings)
{
    if (Difficulty == kDifficulty_Custom)
    {
        *Settings = Info->CustomDiffSettings;
        return;
    }

    int Property = PROP_EasyDiffSettings;
    FDifficultyLevel* Default = &Info->EasyDiffSettings;
    switch (Difficulty)
    {
    case kDifficulty_Easy:
        Property = PROP_EasyDiffSettings;
        break;
    case kDifficulty_Normal:
        Property = PROP_NormalDiffSettings;
        Default = &Info->NormalDiffSettings;
        break;
    case kDifficulty_Hard:
        Property = PROP_HardDiffSettings;
        Default = &Info->HardDiffSettings;
        break;
    case kDifficulty_Expert:
        Property = PROP_ExpertDiffSettings;
        Default = &Info->ExpertDiffSettings;
        break;
    }
    if (!Extra(Info)->GetDifficultyLevel(Property, Settings))
        *Settings = *Default;
}

// FUNCTION: 0x10AB8470
void cDifficulty::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    switch (Message)
    {
    case MSG_ActorLoaded:
        // A new game: the mission's values at the difficulty of the settings.
        if (!GIsLoadingTravel && !GIsMainMenu && !GIsLoadingSave)
        {
            if (Sender->IsA(ADifficultyInfo::StaticClass()))
            {
                ADifficultyInfo* Info = Cast<ADifficultyInfo>(Sender);
                if (Info)
                {
                    Info->CurrentDifficulty = m_Difficulty;
                    m_Info = Info;
                    SaveToGlobals(false);
                }
            }
        }
        break;
    case MSG_MapStarted:
        // From another map: the global variables came along.
        if (GIsLoadingTravel && !GIsMainMenu && !GIsLoadingSave && GGameSystems && GGameSystems->m_EnterMission)
        {
            if (!GetCitySectionManager()->IsCitySection())
            {
                GGameSystems->m_EnterMission->FindRestartMission();
                m_Info = GGameSystems->m_EnterMission->m_RestartDifficulty;
                LoadFromGlobals();
            }
        }
        if (Key && !((cMapKey*)Key)->m_IsEntry && !GIsMainMenu)
        {
            if (!GetCitySectionManager()->IsCitySection())
            {
                if (!GAIGlobals->m_HitPointsScaled)
                    ScaleHitPoints();
                LoadDifficultyMultipliers();
                return;
            }
        }
        break;
    }
}
