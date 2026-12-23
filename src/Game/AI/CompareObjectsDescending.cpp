#include "Game/AI/CompareObjectsDescending.h"

// FUNCTION: 0x10C255F0
int CompareObjectsDescending(Class_10C255F0** A, Class_10C255F0** B)
{
    Class_10C255F0* First = *A;
    Class_10C255F0* Second = *B;
    if (First->Unknown0C == Second->Unknown0C)
        return 0;
    return First->Unknown0C > Second->Unknown0C ? -1 : 1;
}
