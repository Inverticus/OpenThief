// Game/Unsorted_10A65550.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cString.h"
#include "Core/Core.h"
#include "Game/Class_10AF7F80.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/Config.h"

class Class_10A66110
{
public:
    virtual ~Class_10A66110();
};

class cBorderWindow : public Class_10A66110
{
public:
    virtual ~cBorderWindow();

    void FUN_10a66190();

    char Unknown04[0x13C];
    cString Unknown140;
    cString Unknown144;
    cString Unknown148;
    cString Unknown14C;
};

extern const char DAT_10e47660[];

extern const char DAT_10e6ad98[];

extern const char DAT_10e6ad8c[];

extern const char DAT_10e6ad80[];

extern const char DAT_10e6ad74[];

extern const char DAT_10e6ad68[];

Class_10905A90_Member* GetAllocator();

int appStricmp(const char* A, const char* B);

// The window class whose vtable (0x10E68B10) has this function in slot 114.
class Class_10E68B10
{
public:
    UNKNOWN_VIRTUALS(0, 114);

    virtual void FUN_10a655d0(Class_10AF7F80* A, Class_10AF7F80* B, Class_10AF7F80* C, int* D);
};

// FUNCTION: 0x10A655D0 ?FUN_10a655d0@Class_10E68B10@@UAEXPAVClass_10AF7F80@@00PAH@Z
void Class_10E68B10::FUN_10a655d0(Class_10AF7F80* A, Class_10AF7F80* B, Class_10AF7F80* C, int* D)
{
    cString Value;
    if (Config::Instance()->GetString(B->operator*(), C->operator*(), &Value.Unknown00, A->operator*()))
    {
        if (appStricmp(DAT_10e6ad98, *Value) == 0)
            *D = 0;
        else if (appStricmp(DAT_10e6ad8c, *Value) == 0)
            *D = 0;
        else if (appStricmp(DAT_10e6ad80, *Value) == 0)
            *D = 1;
        else if (appStricmp(DAT_10e6ad74, *Value) == 0)
            *D = 1;
        else if (appStricmp(DAT_10e6ad68, *Value) == 0)
            *D = 2;
    }
}

// FUNCTION: 0x10A66190 ??1Class_10A66190@@UAE@XZ
cBorderWindow::~cBorderWindow()
{
}
