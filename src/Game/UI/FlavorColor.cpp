#include "Game/UI/FlavorColor.h"

struct cFlavorColor : public FColor
{
    cFlavorColor(BYTE InR, BYTE InG, BYTE InB)
    {
        B = InB;
        G = InG;
        R = InR;
        A = 255;
    }
};

// FUNCTION: 0x10ABC760
cColor GetFlavorColor(int Index)
{
    static cFlavorColor Colors[4] =
    {
        cFlavorColor(122, 112, 188),
        cFlavorColor(97, 87, 173),
        cFlavorColor(106, 87, 255),
        cFlavorColor(255, 0, 0)
    };
    return Colors[Index];
}
