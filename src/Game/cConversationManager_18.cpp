// Game/cConversationManager_18.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include <string.h>
#include "Core/VTable.h"
#include "Game/cString.h"

extern const char DAT_10e47660[];

class Class_10A14300_Unknown10
{
public:
    UNKNOWN_VIRTUALS(0, 15);
    virtual cString* Virtual15();
    UNKNOWN_VIRTUALS(16, 14);
    virtual void Virtual30(int A);
    UNKNOWN_VIRTUALS(31, 3);
    virtual void Virtual34(int A);
};

class cConversationManager
{
public:
    UNKNOWN_VIRTUALS(0, 15);
    virtual void Virtual15();
    UNKNOWN_VIRTUALS(16, 5);
    virtual int FUN_10a14300(int A, const char** Name);

    char Unknown04[0x4];
    int Unknown08;
    char Unknown0C[0x4];
    Class_10A14300_Unknown10** Unknown10;
};

// FUNCTION: 0x10A14300 ?FUN_10a14300@cConversationManager@@UAEHHPAPBD@Z
int cConversationManager::FUN_10a14300(int A, const char** Name)
{
    for (int i = 0; i < Unknown08; i++)
    {
        cString* Record = Unknown10[i]->Virtual15();
        const char* Have = DAT_10e47660;
        if (Record->Unknown00)
            Have = Record->Unknown00;
        const char* Want = *Name ? *Name : DAT_10e47660;
        if (strcmp(Want, Have) == 0)
        {
            Unknown10[i]->Virtual34(A);
            Unknown10[i]->Virtual30(A);
        }
    }
    return 1;
}
