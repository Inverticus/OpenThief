#include "Game/AI/cGridCell.h"

#include "Game/AI/cSearchGrid.h"
#include "Game/Core/GameTime.h"

// FUNCTION: 0x10C25EB0
FVector cGridCell::GetPosition()
{
    if (!m_Grid)
        return FVector(0.0f, 0.0f, 0.0f);
    return m_Grid->GetCellPosition(m_Row, m_Column);
}

// FUNCTION: 0x10C25EF0
void InitGrid(cArray<char>* Cells)
{
    if (Cells->m_Count == 0)
    {
        for (int Row = 0; Row < GetGridSize(); Row++)
        {
            for (int Column = 0; Column < GetGridSize(); Column++)
            {
                int Index = Cells->m_Count;
                Cells->SetCount(Index + 1);
                Cells->m_Items[Index] = 0;
            }
        }
    }
}

// FUNCTION: 0x10C25FB0
unsigned char cGridCell::FUN_10c25fb0()
{
    if (!m_Grid)
        return 0;
    return m_Grid->FUN_10c25fb0(m_Row, m_Column);
}

// FUNCTION: 0x10C25FF0
void cGridCell::SetMark(unsigned char Mark)
{
    if (m_Grid)
        m_Grid->SetMark(m_Row, m_Column, Mark);
}

// FUNCTION: 0x10C26030
void cGridCell::SetMarkTime(float Time)
{
    if (m_Grid)
        m_Grid->SetMarkTime(m_Row, m_Column, Time);
}

// FUNCTION: 0x10C26070
char cGridCell::GetMarkWithin(float MaxAge)
{
    if (!m_Grid)
        return 0;
    double Time = m_Grid->GetMarkTime(m_Row, m_Column);
    if (GetTimeSeconds() - MaxAge > Time)
        SetMark(0);
    return m_Grid->GetMark(m_Row, m_Column);
}
