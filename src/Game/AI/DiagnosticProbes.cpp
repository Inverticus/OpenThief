#include "Game/AI/Struct_10BADCE0.h"

#include "Game/AI/AIGeometry.h"
#include "Game/Core/FCoords.h"

// FUNCTION: 0x10BADB90
FVector GetPointAlongRotation(const FRotator& Rotation, const FVector& Origin, float Distance)
{
    FCoords Coords = FCoords(GUnitCoords).Unrotate(Rotation);
    FVector Direction = Coords.XAxis;
    Direction.Normalize();
    Direction.X *= Distance;
    Direction.Y *= Distance;
    Direction.Z *= Distance;
    Direction += Origin;
    return Direction;
}

// FUNCTION: 0x10BADC40
void DrawLabelledLine(Struct_10BADCE0* View, const FRotator& Rotation, float Length, const char* Label,
                      const FColor& Color)
{
    FVector End = GetPointAlongRotation(Rotation, View->m_Origin, Length);
    FUN_10a68cf0(&View->m_Canvas, View->m_Origin, End, Color);
    FVector LabelPosition = GetPointAlongRotation(Rotation, View->m_Origin, Length * 0.25f);
    if (View->m_Viewer)
    {
        if (Distance(*View->m_Viewer, LabelPosition) < 640.0f)
        {
            FColor LabelColor = Color;
            FUN_10a68d50(&View->m_Canvas, Label, LabelPosition, LabelColor, 0);
        }
    }
}

// FUNCTION: 0x10BADCE0
void DrawYawLines(Struct_10BADCE0* View, float Angle, const char* Label, const FColor& Color)
{
    FRotator Rotation = View->m_Rotation;
    Rotation.Yaw = (Rotation.Yaw - (int)(Angle * -182.04f)) & 0xFFFF;
    DrawLabelledLine(View, Rotation, 400.0f, Label, Color);
    Rotation = View->m_Rotation;
    Rotation.Yaw = (Rotation.Yaw - (int)(Angle * 182.04f)) & 0xFFFF;
    DrawLabelledLine(View, Rotation, 400.0f, Label, Color);
}

// FUNCTION: 0x10BADD90
void DrawPitchLines(Struct_10BADCE0* View, float Angle, const char* Label, const FColor& Color)
{
    FRotator Rotation = View->m_Rotation;
    Rotation.Pitch = (Rotation.Pitch - (int)(Angle * -182.04f)) & 0xFFFF;
    DrawLabelledLine(View, Rotation, 400.0f, Label, Color);
    Rotation = View->m_Rotation;
    Rotation.Pitch = (Rotation.Pitch - (int)(Angle * 182.04f)) & 0xFFFF;
    DrawLabelledLine(View, Rotation, 400.0f, Label, Color);
}
