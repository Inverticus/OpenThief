#ifndef GAME_AI_CGRIDCELL_H
#define GAME_AI_CGRIDCELL_H

#include "Core/Core.h"

class cSearchGrid;

// One cell of a grid, given by its row and column; a cell of no grid reads as 0.
class cGridCell
{
public:
    enum { MARK_Searched = 0xFF };

    cGridCell() {}
    cGridCell(cSearchGrid* Grid, int Row, int Column);
    FVector GetPosition();
    unsigned char FUN_10c25fb0();
    void SetMark(unsigned char Mark);
    void SetMarkTime(float Time);
    char GetMarkWithin(float MaxAge);   // clears a mark that is older than that

    cSearchGrid* m_Grid;             // 0x00
    int m_Row;                          // 0x04
    int m_Column;                       // 0x08
};

#endif // GAME_AI_CGRIDCELL_H
