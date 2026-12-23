#include "Game/Core/cRestartFiles.h"

#include <stdio.h>

#include "Game/Core/Memory.h"
#include "Game/Core/cGlobalDataManager.h"
#include "Game/Core/cSaveDirectory.h"
#include "Game/World/LevelExtra.h"
#include "Game/World/cCitySectionManager.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetFileAttributesA(const char* Path);
extern "C" __declspec(dllimport) int __stdcall SetFileAttributesA(const char* Path, unsigned long Attributes);
extern "C" __declspec(dllimport) int __stdcall CopyFileA(const char* From, const char* To, int FailIfExists);

enum
{
    INVALID_FILE_ATTRIBUTES = 0xFFFFFFFF,
    FILE_ATTRIBUTE_DIRECTORY = 0x10, FILE_ATTRIBUTE_DEVICE = 0x40, FILE_ATTRIBUTE_NORMAL = 0x80
};

#define RESTART_PREFIX "Restart"
#define PARAMETERS_FILE "AsParams"
#define FLAGS_FILE "TravelFlags"
#define DATA_FILE "TravelData"

static cRestartFiles* GRestartFiles;    // 0x10F3A40C

// FUNCTION: 0x10ACEE60
cRestartFiles* GetRestartFiles()
{
    if (!GRestartFiles)
        GRestartFiles = GAME_NEW cRestartFiles;
    return GRestartFiles;
}

// FUNCTION: 0x10ACEE90
bool cRestartFiles::Backup()
{
    if (GetCitySectionManager()->IsCitySection())
        return true;

    cSaveDirectory Directory = GetSaveDirectory();
    const char* Path = Directory.GetPath();

    char To[264];
    sprintf(To, "%s%s_%s", Path, RESTART_PREFIX, PARAMETERS_FILE);
    unsigned long Attributes = GetFileAttributesA(To);
    if (Attributes != INVALID_FILE_ATTRIBUTES
        && (Attributes & (FILE_ATTRIBUTE_DIRECTORY | FILE_ATTRIBUTE_DEVICE)) == 0)
        return true;

    char From[264];
    sprintf(From, "%s%s", Path, PARAMETERS_FILE);
    SetFileAttributesA(To, FILE_ATTRIBUTE_NORMAL);
    if (!CopyFileA(From, To, false))
        return false;

    sprintf(From, "%s%s", Path, FLAGS_FILE);
    sprintf(To, "%s%s_%s", Path, RESTART_PREFIX, FLAGS_FILE);
    SetFileAttributesA(To, FILE_ATTRIBUTE_NORMAL);
    CopyFileA(From, To, false);

    sprintf(From, "%s%s", Path, DATA_FILE);
    sprintf(To, "%s%s_%s", Path, RESTART_PREFIX, DATA_FILE);
    SetFileAttributesA(To, FILE_ATTRIBUTE_NORMAL);
    CopyFileA(From, To, false);
    return true;
}

// FUNCTION: 0x10ACF0A0
bool cRestartFiles::Restore()
{
    cSaveDirectory Directory = GetSaveDirectory();

    char Pattern[16];
    char To[264];
    char From[264];

    const char* Path = Directory.GetPath();

    sprintf(To, "%s%s", Path, PARAMETERS_FILE);
    sprintf(From, "%s%s_%s", Path, RESTART_PREFIX, PARAMETERS_FILE);
    SetFileAttributesA(To, FILE_ATTRIBUTE_NORMAL);
    if (!CopyFileA(From, To, false))
        return false;

    sprintf(To, "%s%s", Path, FLAGS_FILE);
    sprintf(From, "%s%s_%s", Path, RESTART_PREFIX, FLAGS_FILE);
    SetFileAttributesA(To, FILE_ATTRIBUTE_NORMAL);
    CopyFileA(From, To, false);

    sprintf(To, "%s%s", Path, DATA_FILE);
    sprintf(From, "%s%s_%s", Path, RESTART_PREFIX, DATA_FILE);
    SetFileAttributesA(To, FILE_ATTRIBUTE_NORMAL);
    CopyFileA(From, To, false);

    sprintf(Pattern, "*%s", ".wgs");
    DeleteSavedFiles(Pattern);

    DeleteStats();
    GetStats()->LoadInts();
    GetStats()->LoadFlags();
    GetStats()->LoadTravelFlags(cString(FLAGS_FILE), false);
    return true;
}

// FUNCTION: 0x10ACF2D0
bool cRestartFiles::RestartGame()
{
    GetStats()->SaveTravelFlags(cString(FLAGS_FILE));
    Extra(GetGameEngine())->RestartForTravel();
    return true;
}
