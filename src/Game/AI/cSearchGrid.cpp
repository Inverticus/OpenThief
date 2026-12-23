#include "Game/AI/cSearchGrid.h"

#include "Game/Core/FArchive.h"

const float GGridCellSize = 24.0f;

// FUNCTION: 0x10C064C0
float GetGridCellSize()
{
    return GGridCellSize;
}

// FUNCTION: 0x10C06540
FVector cSearchGrid::GetOrigin()
{
    return m_Origin;
}

// FUNCTION: 0x10C06750
void cSearchGrid::Serialize(FArchive& Ar)
{
    int Version = 3;
    Ar.Serialize(&Version, 4);
    m_Marks.Serialize(Ar);
    m_MarkTimes.Serialize(Ar);
}

// FUNCTION: 0x10C06790
void InitGrid8x8(cArray<char>* Cells)
{
    if (Cells->m_Count == 0)
    {
        for (int Row = 0; Row < 8; Row++)
        {
            for (int Column = 0; Column < 8; Column++)
            {
                int Index = Cells->m_Count;
                Cells->SetCount(Index + 1);
                Cells->m_Items[Index] = 0;
            }
        }
    }
}
