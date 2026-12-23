#include "Game/World/SortByDistance.h"

// FUNCTION: 0x10A48580
void SortByDistance(cPtrArray<Class_10A48140>* Found)
{
    for (int Last = Found->m_Count - 1; Last >= 0; --Last)
    {
        bool Swapped = false;
        for (int i = 0; i < Last; i++)
        {
            Class_10A48140* First = (*Found)[i];
            Class_10A48140* Second = (*Found)[i + 1];
            if (First->Unknown00.m_DistanceSquared > Second->Unknown00.m_DistanceSquared)
            {
                (*Found)[i] = Second;
                (*Found)[i + 1] = First;
                Swapped = true;
            }
        }
        if (!Swapped)
            break;
    }
}
