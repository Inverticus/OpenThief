// Geometry the AI uses for its navigation and senses.

#include <float.h>
#include <math.h>

#include "Game/AI/AIGeometry.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/FCoords.h"

static inline float Abs(float Value)
{
    return Value >= 0.0f ? Value : -Value;
}

// FUNCTION: 0x10C053C0
void ExpandBounds(const FVector& Point, FVector& Min, FVector& Max, bool& Started)
{
    if (!Started)
    {
        Min.X = Point.X;
        Max.X = Point.X;
        Min.Y = Point.Y;
        Max.Y = Point.Y;
        Min.Z = Point.Z;
        Max.Z = Point.Z;
        Started = true;
        return;
    }
    if (Point.X < Min.X)
        Min.X = Point.X;
    if (Point.X > Max.X)
        Max.X = Point.X;
    if (Point.Y < Min.Y)
        Min.Y = Point.Y;
    if (Point.Y > Max.Y)
        Max.Y = Point.Y;
    if (Point.Z < Min.Z)
        Min.Z = Point.Z;
    if (Point.Z > Max.Z)
        Max.Z = Point.Z;
}

// FUNCTION: 0x10C05480
void ClampAngle(int& Angle, int Limit)
{
    int Value = Angle;
    if (Value > Limit && Value < 0xffff - Limit)
    {
        if (Value < 0x7fff)
            Angle = Limit;
        else
            Angle = 0xffff - Limit;
    }
}

// FUNCTION: 0x10C054B0
float InterpolateLinear(float X, float X0, float Y0, float X1, float Y1)
{
    float Slope = (Y1 - Y0) / (X1 - X0);
    return Slope * X + (Y0 - X0 * Slope);
}

// FUNCTION: 0x10C054E0
bool IsNearlyEqual(float A, float B, float Tolerance)
{
    float Range = Tolerance;
    float SizeB = Abs(B);
    float SizeA = Abs(A);
    float Size = SizeA >= SizeB ? SizeA : SizeB;
    if (Tolerance == FLT_MAX)
        Range = Size * 1e-6f;
    if (B - Range <= A && A <= B + Range)
        return true;
    return false;
}

// FUNCTION: 0x10C05590
int CompareWithTolerance(float A, float B, float Tolerance)
{
    if (IsNearlyEqual(A, B, Tolerance))
        return 0;
    return A < B ? -1 : 1;
}

// FUNCTION: 0x10C055D0
FVector RotateYawMinus90(const FVector& Vector)
{
    return FVector(Vector.Y, -Vector.X, Vector.Z);
}

// FUNCTION: 0x10C055F0
FVector RotateYaw90(const FVector& Vector)
{
    return FVector(-Vector.Y, Vector.X, Vector.Z);
}

// FUNCTION: 0x10C05610
void ExpandBoundsList(const cArray<FVector>& Points, FVector& Min, FVector& Max, bool& Started)
{
    for (int i = 0; i < Points.m_Count; i++)
        ExpandBounds(Points.m_Items[i], Min, Max, Started);
}

// FUNCTION: 0x10C057A0
float GetMaxCoordinate(const cArray<FVector>& Points, int Coordinate)
{
    float Best = 0.0f;
    bool Found = false;
    for (int i = 0; i < Points.m_Count; i++)
    {
        float Value;
        switch (Coordinate)
        {
        case COORDINATE_X:
            Value = Points.m_Items[i].X;
            break;
        case COORDINATE_Y:
            Value = Points.m_Items[i].Y;
            break;
        case COORDINATE_Z:
            Value = Points.m_Items[i].Z;
            break;
        }
        if (!Found || Value > Best)
        {
            Found = true;
            Best = Value;
        }
    }
    return Best;
}

// FUNCTION: 0x10C05810
float GetMinCoordinate(const cArray<FVector>& Points, int Coordinate)
{
    float Best = 0.0f;
    bool Found = false;
    for (int i = 0; i < Points.m_Count; i++)
    {
        float Value;
        switch (Coordinate)
        {
        case COORDINATE_X:
            Value = Points.m_Items[i].X;
            break;
        case COORDINATE_Y:
            Value = Points.m_Items[i].Y;
            break;
        case COORDINATE_Z:
            Value = Points.m_Items[i].Z;
            break;
        }
        if (!Found || Value < Best)
        {
            Best = Value;
            Found = true;
        }
    }
    return Best;
}

// FUNCTION: 0x10C059C0
float HeightOnLine(const FVector& Start, const FVector& Point, const FVector& End)
{
    float Run = End.X - Start.X;
    if (!(Run >= 0.0f))
        Run = -Run;
    float From, At, To;
    if (Run < 0.001f)
    {
        From = Start.Y;
        At = Point.Y;
        To = End.Y;
    }
    else
    {
        From = Start.X;
        At = Point.X;
        To = End.X;
    }
    return (End.Z - Start.Z) * ((At - From) / (To - From)) + Start.Z;
}

// FUNCTION: 0x10C05A20
float Distance2D(const FVector& A, const FVector& B)
{
    float X = B.X - A.X;
    float Y = B.Y - A.Y;
    return sqrtf(X * X + Y * Y);
}

// FUNCTION: 0x10C05A50
float DistanceSquared2D(const FVector& A, const FVector& B)
{
    float X = B.X - A.X;
    float Y = B.Y - A.Y;
    return X * X + Y * Y;
}

// FUNCTION: 0x10C05A80
float DistanceSquared3D(const FVector& A, const FVector& B)
{
    float X = B.X - A.X;
    float Y = B.Y - A.Y;
    float Z = B.Z - A.Z;
    return X * X + Y * Y + Z * Z;
}

// FUNCTION: 0x10C05AB0
bool IsInsidePolygon(const cArray<FVector>& Corners, const FVector& Point, float Tolerance)
{
    int Count = Corners.m_Count;
    if (Count < 3)
        return false;
    int Side = SideOfLine(Corners.m_Items[Count - 1], Corners.m_Items[0], Point, Tolerance);
    int i = 0;
    if (0 < Count)
    {
        const FVector* Items = Corners.m_Items;
        int Previous = Count - 1;
        do
        {
            int EdgeSide = SideOfLine(Items[Previous], Items[i], Point, Tolerance);
            if (EdgeSide != Side && EdgeSide != 0)
            {
                if (Side != 0)
                    return false;
                Side = EdgeSide;
            }
            Previous = i;
            i++;
        } while (i < Count);
    }
    return true;
}

// FUNCTION: 0x10C05BC0
float SineOfBearing(const FVector& Point, const FVector& Eye, const FRotator& Facing, float Length)
{
    FCoords Coords = FCoords(GUnitCoords).Unrotate(Facing);
    FVector Forward = Coords.XAxis;
    Forward.X *= Length;
    Forward.Y *= Length;
    Forward.Z = Length * 0.0f;
    Forward.Normalize();
    FVector Delta(Point.X - Eye.X, Point.Y - Eye.Y, 0.0f);
    Delta.Normalize();
    return Delta.X * Forward.Y - Delta.Y * Forward.X;
}

// FUNCTION: 0x10C061A0
bool ArePointsNear(const FVector& A, const FVector& B, float Distance)
{
    return FPointsAreNear(A, B, Distance) != 0;
}
