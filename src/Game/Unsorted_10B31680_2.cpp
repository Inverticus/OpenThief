// Game/Unsorted_10B31680_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10AF7F80.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/cIntArray.h"

extern const char DAT_10e47660[];

extern const char DAT_10e7bd90[];

extern const char DAT_10e7bd80[];

// Game/cString.h copied without its base, with the destructor's own body: the code computes Unknown00 - 4 before GetAllocator().
// The base's default constructor clears Unknown00, so this copy's default constructor does too.
class cString
{
public:
    cString() { Unknown00 = 0; }
    cString(const char* In);
    cString(const cString& Other);
    ~cString()
    {
        if (Unknown00)
        {
            char* Block = Unknown00 - 4;
            GetAllocator()->Virtual5(Block);
        }
    }

    void FUN_10907870(int Length, int Flag);
    cString& operator=(const cString& Other);
    cString& FUN_1090a590(const char* In);
    const char* operator*() const { return Unknown00 ? Unknown00 : DAT_10e47660; }
    bool IsEmpty() const
    {
        int Length = Unknown00 == 0 ? 0 : ((int*)Unknown00)[-1];
        return Length == 0;
    }

    char* Unknown00;
};

// Game/Config.h copied whole, with GetString taking the game's cString.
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
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 33);
    virtual int Virtual39();
    UNKNOWN_VIRTUALS(40, 30);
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

// The base whose LoadConfig this overrides; it sits in slot 4 of the derived class's table.
class cFMVWindow
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void LoadConfig(Class_10AF7F80* File, Class_10AF7F80* Section);

    char Pad04[0xB4];
};

class Class_10E84978 : public cFMVWindow
{
public:
    virtual void FUN_10b316f0(Class_10AF7F80* File, Class_10AF7F80* Section);

    cIntArray Unknown0B8;
    char Pad0C4[0x68];
    cString Unknown12C;
    char Pad130[0x4];
    Class_10B65E90_Unknown200* Unknown134;
};

// FUNCTION: 0x10B316F0 ?FUN_10b316f0@Class_10E84978@@UAEXPAVClass_10AF7F80@@0@Z
void Class_10E84978::FUN_10b316f0(Class_10AF7F80* File, Class_10AF7F80* Section)
{
    cFMVWindow::LoadConfig(File, Section);
    Config::Instance()->GetString(Section->FUN_10af7f80(), DAT_10e7bd90, Unknown12C, File->FUN_10af7f80());
    cString Text;
    Unknown134 = 0;
    if (Config::Instance()->GetString(Section->FUN_10af7f80(), DAT_10e7bd80, Text, File->FUN_10af7f80()))
    {
        Class_10B65E90_Unknown200* Window = GWindowManager->FUN_109e6f40(&Text, this);
        if (!Window)
        {
            Window = GWindowManager->FUN_109e7cb0(this, File, FString(*Text));
            int Index = Unknown0B8.Count;
            int Item = (int)Window;
            cIntArray& Array = Unknown0B8;
            Array.SetCount(Index + 1);
            Array.Data[Index] = Item;
        }
        if (Window->Virtual39() == 0xb)
            Unknown134 = Window;
    }
}
