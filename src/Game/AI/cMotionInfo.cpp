#include "Game/AI/cMotionInfo.h"

// FUNCTION: 0x10BF6E10
int __stdcall FindMotion(FString Name)
{
    for (int i = 0; i < NUM_MOTIONS; i++)
    {
        const char* MotionName = "";
        if (GMotions[i].m_Name.m_Text)
            MotionName = GMotions[i].m_Name.m_Text;
        if (appStricmp(MotionName, *Name) == 0)
            return i;
    }
    return 0;
}
