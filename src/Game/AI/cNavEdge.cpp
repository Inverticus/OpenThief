// The way from one polygon of the navigation mesh into its neighbour.

#include "Game/AI/cNavPoly.h"

// FUNCTION: 0x10C04800
unsigned char cNavEdge::FUN_10c04800()
{
    return Unknown1E;
}

// FUNCTION: 0x10C04810
cNavPoly* cNavEdge::GetPoly(int Side)
{
    return m_Polys[Side];
}

// FUNCTION: 0x10C04820
unsigned char cNavEdge::FUN_10c04820(int Side)
{
    return Unknown1F[Side];
}

// FUNCTION: 0x10C04830
cNavPoly* cNavEdge::GetOtherPoly(cNavPoly* Poly)
{
    if (m_Polys[0] == Poly)
        return m_Polys[1];
    return m_Polys[0];
}

// FUNCTION: 0x10C04840
bool cNavEdge::HasClearance(unsigned char Clearance)
{
    for (int i = 0; i < 5; i++)
    {
        if (m_Clearance[i] >= Clearance)
            return true;
    }
    return false;
}
