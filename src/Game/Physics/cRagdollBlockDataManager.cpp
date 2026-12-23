#include "Game/Core/Class_10D393D0.h"
#include "Game/Core/cString.h"
#include "Game/Physics/cRagdollBlockData.h"
#include "Game/Physics/cRagdollBlockDataManager.h"

// FUNCTION: 0x10B88900
void __stdcall WriteBlockData(cString* Name, cRagdollBlockData* Data, int Unknown)
{
    if (Data)
    {
        Class_10D393D0 Record = FUN_10d39cf0(".\\RagdollBlockDataManager.cpp", 300, **Name, -1, Name, 6, Unknown, 2,
                                             0, 0xdeadbeef);
        for (int i = 0; i < 4; i++)
        {
            int Size = Data->m_Blocks[i].m_Size;
            void* Bytes = Data->m_Blocks[i].m_Data;
            if (DAT_10ffc854)
            {
                Record.Write(&Size, 4, "uint32");
                if (DAT_10ffc854)
                    Record.Write(Bytes, Size, 0);
            }
        }
        if (DAT_10ffc854)
            Record.FUN_10d393b0();
        Data->Unknown30 = true;
    }
}
