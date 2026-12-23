// Game/Class_10E84978.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10AF7F80.h"
#include "Game/cIntArray.h"
#include "Game/cString.h"

extern const char DAT_10e47660[];

// Game/Config.h copied whole, with GetString added.
class Config
{
public:
    Config();
    ~Config();

    static Config* Instance();
    bool FUN_10910a20(const char* Section, const char* Key, int* Value, int D);
    bool GetBool(const char* Section, const char* Key, bool* Value, const char* File);
    bool GetFloat(const char* Section, const char* Key, float* Value, const char* File);
    bool GetString(const char* Section, const char* Key, cString& Value, const char* File);

    char Pad00[0x1];
};

class Class_10B65E90_Unknown200
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
};

class Class_10E84978;

class WindowManager
{
public:
    Class_10B65E90_Unknown200* FUN_109e6f40(cString* A, Class_10E84978* B);
    Class_10B65E90_Unknown200* FUN_109e7cb0(Class_10E84978* A, Class_10AF7F80* B, const FString& C);
};

extern WindowManager* GWindowManager;

class Class_10E84978
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void FUN_10b65e90(Class_10AF7F80* A, Class_10AF7F80* B);

    void FUN_10b75e60(Class_10AF7F80* A, Class_10AF7F80* B);

    char Pad04[0xb4];
    cIntArray Unknown0B8;
    char PadC4[0x13c];
    Class_10B65E90_Unknown200* Unknown200;
};

// FUNCTION: 0x10B65E90 ?FUN_10b65e90@Class_10E84978@@UAEXPAVClass_10AF7F80@@0@Z
void Class_10E84978::FUN_10b65e90(Class_10AF7F80* A, Class_10AF7F80* B)
{
    FUN_10b75e60(A, B);
    cString Text;
    if (Config::Instance()->GetString(B->FUN_10af7f80(), "TextDisplay", Text, A->FUN_10af7f80()))
    {
        Unknown200 = GWindowManager->FUN_109e6f40(&Text, this);
        if (!Unknown200)
        {
            Unknown200 = GWindowManager->FUN_109e7cb0(this, A, FString(*Text));
            int Index = Unknown0B8.Count;
            int Item = (int)Unknown200;
            cIntArray& Array = Unknown0B8;
            Array.SetCount(Index + 1);
            Array.Data[Index] = Item;
        }
        if (Unknown200)
            Unknown200->Virtual70(0);
    }
    else
    {
        Unknown200 = 0;
    }
}
