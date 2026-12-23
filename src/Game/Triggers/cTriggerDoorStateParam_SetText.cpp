#include <string.h>

#include "Game/Core/Memory.h"
#include "Game/Triggers/cTriggerDoorStateParam.h"

// The name's construction is compiled into SetText, so it stands apart from the rest of the class.
__forceinline void cString::Allocate(int Length, bool Clear)
{
    int* Block = (int*)GetAllocator()->Allocate(Length + 5, 0, 0, 0, 0);
    m_Text = (char*)(Block + 1);
    *Block = Length;
}

__forceinline cString::cString(const char* Text)
{
    m_Text = 0;
    if (Text)
    {
        int Length = strlen(Text);
        if (Length)
        {
            Allocate(Length, false);
            strcpy(m_Text, Text);
        }
    }
}

// FUNCTION: 0x10B8ED00
int cTriggerDoorStateParam::SetText(const cString& Text)
{
    for (int i = 0; i < DOORSTATE_Count; i++)
    {
        bool Equal;
        {
            cString Name(GDoorStateNames[i]);
            Equal = strcmp(*Text, TextOf(Name)) == 0;
        }
        if (Equal)
        {
            m_Value = i;
            return 1;
        }
    }
    return 0;
}
