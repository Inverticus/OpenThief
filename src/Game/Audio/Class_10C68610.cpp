#include "Game/Audio/Class_10C68610.h"

// FUNCTION: 0x10C68610
void Class_10C68610::Free()
{
    for (int i = 0; i <= m_LastIndex; i++)
    {
        delete Unknown04[i];
        delete Unknown08[i];
    }
    delete Unknown04;
    delete Unknown08;
    Unknown04 = 0;
    Unknown08 = 0;
}
