#include "Game/AI/Class_10C25010.h"

// FUNCTION: 0x10C25010
void Class_10C25010::FUN_10c25010(int Unknown, cArray<FVector>* Path, int* Index, int Value)
{
    Unknown18.SetCount(0);
    FUN_10c20da0(&Unknown18, &(*Path)[*Index]);
    Unknown24.SetCount(0);
    FUN_10c24c80(&Unknown18, Value);
    Unknown30 = 0;
    FUN_10c21510(&Unknown40, &Unknown4C, Value);
    m_Direction = Unknown4C - Unknown40;
    m_Direction.Z = 0.0f;
    m_Direction.Normalize();
    Unknown64 = m_Direction;
}
