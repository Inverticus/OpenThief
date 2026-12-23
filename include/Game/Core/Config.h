#ifndef GAME_CORE_CONFIG_H
#define GAME_CORE_CONFIG_H

#include "Game/Core/cString.h"

// The settings of the game's .ini files (default.ini, user.ini, T3UI.ini, ...). Each getter returns
// false and leaves Value alone when the setting is missing.
class Config
{
public:
    Config();
    ~Config();

    static Config* Instance();

    bool GetBool(const char* Section, const char* Key, bool* Value, const char* File);
    bool GetInt(const char* Section, const char* Key, int* Value, const char* File);
    bool GetFloat(const char* Section, const char* Key, float* Value, const char* File);
    bool GetString(const char* Section, const char* Key, cString* Value, const char* File);
    bool GetText(const char* Section, const char* Key, char* Value, int Size, const char* File);

    bool Find(const cString& Section, const cString& Key, const char* File, cString& Value);
};

int IsProgrammer();                     // [Developer] IsProgrammer

#endif // GAME_CORE_CONFIG_H
