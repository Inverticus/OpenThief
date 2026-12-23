#include <stdlib.h>

#include "Game/Core/Config.h"

// FUNCTION: 0x10910B60
bool Config::GetFloat(const char* Section, const char* Key, float* Value, const char* File)
{
    cString Text;
    if (!Find(Section, Key, File, Text))
        return false;
    if (Text.IsEmpty())
        return false;
    *Value = (float)atof(*Text);
    return true;
}

// FUNCTION: 0x10911950
Config* Config::Instance()
{
    static Config GSingleton;
    return &GSingleton;
}
