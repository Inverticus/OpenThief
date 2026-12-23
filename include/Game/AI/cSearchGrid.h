#ifndef GAME_AI_CSEARCHGRID_H
#define GAME_AI_CSEARCHGRID_H

#include "Core/Core.h"
#include "Game/Core/cArray.h"

class FArchive;

float GetGridCellSize();                // the distance from one cell to the next
int GetGridSize();                      // cells along each side
void InitGrid8x8(cArray<char>* Cells);
void InitGrid(cArray<char>* Cells);     // fills an empty array with a 0 for every cell
void InitTimeGrid(cArray<float>* Cells); // the same for numbers

// A square grid of cells over part of the map, with several values for each cell.
class cSearchGrid
{
public:
    virtual void Serialize(FArchive& Ar); // the marks and their times

    FVector GetCellPosition(int Row, int Column);
    FVector GetOrigin();

    unsigned char FUN_10c25fb0(int Row, int Column)
    {
        cArray<char>& Cells = Unknown04;
        InitGrid8x8(&Cells);
        return Cells[GetGridSize() * Row + Column];
    }
    char GetMark(int Row, int Column)
    {
        cArray<char>& Cells = m_Marks;
        InitGrid(&Cells);
        return Cells[GetGridSize() * Row + Column];
    }
    void SetMark(int Row, int Column, char Mark)
    {
        cArray<char>& Cells = m_Marks;
        InitGrid(&Cells);
        Cells[GetGridSize() * Row + Column] = Mark;
    }
    double GetMarkTime(int Row, int Column)
    {
        cArray<float>& Cells = m_MarkTimes;
        InitTimeGrid(&Cells);
        return Cells[GetGridSize() * Row + Column];
    }
    void SetMarkTime(int Row, int Column, float Time)
    {
        cArray<float>& Cells = m_MarkTimes;
        InitTimeGrid(&Cells);
        Cells[GetGridSize() * Row + Column] = Time;
    }

    cArray<char> Unknown04;             // 0x04
    cArray<char> m_Marks;               // 0x10
    cArray<float> m_MarkTimes;          // 0x1C
    char Unknown28[0x20];
    FVector m_Origin;                   // 0x48
};

#endif // GAME_AI_CSEARCHGRID_H
