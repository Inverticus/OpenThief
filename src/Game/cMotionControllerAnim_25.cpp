// Game/cMotionControllerAnim_25.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/FCoords.h"

extern FCoords DAT_10f46de8;

extern float DAT_10e49684;

class Class_10C30420_Unknown0C
{
public:
    char Unknown00[0x2C];
    FVector Unknown2C;
};

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 20);
    virtual int IsPointOutsideFacingCone(const FVector& Point, float Radius);
    UNKNOWN_VIRTUALS(21, 29);
    virtual FRotator* Virtual50(FVector* Out);

    int Unknown04;
    int Unknown08;
    Class_10C30420_Unknown0C* Unknown0C;
};

// FUNCTION: 0x10C30420 ?IsPointOutsideFacingCone@cMotionControllerAnim@@UAEHABVFVector@@M@Z
int cMotionControllerAnim::IsPointOutsideFacingCone(const FVector& Point, float Radius)
{
    const FVector* Origin = &Unknown0C->Unknown2C;
    FVector Delta;
    Delta.X = Point.X - Origin->X;
    Delta.Y = Point.Y - Origin->Y;
    FVector Dir;
    const FRotator& Rotation = *Virtual50(&Dir);
    FCoords Coords = FCoords(DAT_10f46de8).FUN_10961af0(Rotation);
    Dir = Coords.XAxis;
    Delta.Z = 0.0f;
    Dir.Z = 0.0f;
    Delta.Normalize();
    Dir.Normalize();
    float Dot = Dir.X * Delta.X + Dir.Y * Delta.Y;
    Dot += Dir.Z * Delta.Z;
    if (DAT_10e49684 < Dot)
        Dot = DAT_10e49684;
    if (Dot < DAT_10e49684 - Radius)
        return 1;
    return 0;
}
