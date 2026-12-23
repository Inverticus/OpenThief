#ifndef GAME_CORE_CVECTOR2_H
#define GAME_CORE_CVECTOR2_H

struct cVector2
{
    cVector2() {}
    cVector2(float X, float Y) : m_X(X), m_Y(Y) {}

    cVector2 operator*(float Scale) const { return cVector2(m_X * Scale, m_Y * Scale); }

    float m_X;                          // 0x00
    float m_Y;                          // 0x04
};

cVector2 GetNormalized(const cVector2& Vector);
float GetLength(const cVector2& Vector);

#endif // GAME_CORE_CVECTOR2_H
