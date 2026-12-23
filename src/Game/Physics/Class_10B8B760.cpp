#include "Game/Physics/Class_10B8B760.h"

// FUNCTION: 0x10B8B760
void Class_10B8B760::FUN_10b8b760(const cHavokVector& Impulse, const cHavokVector& Point)
{
    if (!FUN_10cad960() && Unknown44)
        FUN_10cad970();
    m_Motion->Virtual24(Impulse, Point);
}
