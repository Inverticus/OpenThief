#include <string.h>

#include "Game/Core/File.h"
#include "Game/Core/IniFiles.h"

typedef void* HANDLE;
#define INVALID_HANDLE_VALUE ((HANDLE)-1)
extern "C" __declspec(dllimport) unsigned long __stdcall GetFileAttributesA(const char* Path);
extern "C" __declspec(dllimport) unsigned long __stdcall GetFileSize(HANDLE File, unsigned long* SizeHigh);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(HANDLE Object);
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void* Address, unsigned int Size, unsigned long Type, unsigned long Protect);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* Address, unsigned long Size, unsigned long Type);

enum
{
    INVALID_FILE_ATTRIBUTES = 0xFFFFFFFF,
    FILE_ATTRIBUTE_SYSTEM = 0x4, FILE_ATTRIBUTE_DIRECTORY = 0x10, FILE_ATTRIBUTE_DEVICE = 0x40,
    FILE_ATTRIBUTE_NORMAL = 0x80, FILE_ATTRIBUTE_REPARSE_POINT = 0x400,
    FILE_FLAG_SEQUENTIAL_SCAN = 0x8000000,
    GENERIC_READ = 0x80000000, FILE_SHARE_READ = 1, OPEN_EXISTING = 3,
    MEM_COMMIT = 0x1000, MEM_RELEASE = 0x8000, PAGE_READWRITE = 4
};

const unsigned long NOT_A_FILE = FILE_ATTRIBUTE_SYSTEM | FILE_ATTRIBUTE_DIRECTORY | FILE_ATTRIBUTE_DEVICE | FILE_ATTRIBUTE_REPARSE_POINT;

static const char DefaultIni[] = "default.ini";

extern char GDefaultIniPath[];
extern void* GDefaultIni;
extern int GDefaultIniSize;
extern bool GDefaultIniLoaded;
extern void* GUserIni;
extern int GUserIniSize;
extern bool GUserIniLoaded;

// FUNCTION: 0x10906DC0
bool HasDefaultIni(char* Directory)
{
    strcpy(GDefaultIniPath, Directory);
    if (GDefaultIniPath[strlen(GDefaultIniPath) - 1] != '\\')
        strcat(GDefaultIniPath, "\\");
    strcat(GDefaultIniPath, DefaultIni);
    return GetFileAttributesA(GDefaultIniPath) != INVALID_FILE_ATTRIBUTES;
}

// FUNCTION: 0x10907030
int LoadWholeFile(void** Data, const char* Path)
{
    *Data = 0;
    unsigned long Attributes = GetFileAttributesA(Path);
    if (Attributes == INVALID_FILE_ATTRIBUTES || (Attributes & NOT_A_FILE))
        return 0;
    HANDLE File = OpenGameFile(Path, GENERIC_READ, FILE_SHARE_READ, 0, OPEN_EXISTING,
                               FILE_FLAG_SEQUENTIAL_SCAN | FILE_ATTRIBUTE_NORMAL, 0);
    int BytesRead = 0;
    if (File == INVALID_HANDLE_VALUE)
        return 0;
    unsigned long Size = GetFileSize(File, 0);
    void* Buffer = VirtualAlloc(0, Size, MEM_COMMIT, PAGE_READWRITE);
    *Data = Buffer;
    if (!ReadGameFile(File, Buffer, Size, &BytesRead, 0))
        BytesRead = 0;
    CloseHandle(File);
    return BytesRead;
}

// FUNCTION: 0x109070D0
bool GetIniFile(const char* Path, void** Data, int* Size)
{
    *Data = 0;
    *Size = 0;
    if (strstr(Path, "default.ini"))
    {
        if (!GDefaultIniLoaded)
        {
            GDefaultIniSize = LoadWholeFile(&GDefaultIni, Path);
            if (GDefaultIniSize)
                GDefaultIniLoaded = true;
        }
        *Data = GDefaultIni;
        *Size = GDefaultIniSize;
        return false;
    }
    if (strstr(Path, "user.ini"))
    {
        if (!GUserIniLoaded)
        {
            GUserIniSize = LoadWholeFile(&GUserIni, Path);
            if (GUserIniSize)
                GUserIniLoaded = true;
        }
        *Data = GUserIni;
        *Size = GUserIniSize;
    }
    return false;
}

// FUNCTION: 0x10907190
void FreeIniFiles()
{
    if (GDefaultIniLoaded)
    {
        VirtualFree(GDefaultIni, 0, MEM_RELEASE);
        GDefaultIni = 0;
        GDefaultIniLoaded = false;
    }
    if (GUserIniLoaded)
    {
        VirtualFree(GUserIni, 0, MEM_RELEASE);
        GUserIni = 0;
        GUserIniLoaded = false;
    }
}

// FUNCTION: 0x10908230
int GetSystemPath(char* Path, int Size)
{
    if (Path && Size >= 1 && FindSystemPath(Path, Size))
        return strlen(Path);
    return 0;
}
