#ifndef GAME_AI_AIGEOMETRY_H
#define GAME_AI_AIGEOMETRY_H

#include "Core/Core.h"
#include "Game/Core/cArray.h"

// Geometry the AI uses for its navigation and senses.

enum ECoordinate
{
    COORDINATE_X = 0,
    COORDINATE_Y = 1,
    COORDINATE_Z = 2
};

// Grows the box [Min, Max] to hold the point; Started says whether the box holds anything yet.
void ExpandBounds(const FVector& Point, FVector& Min, FVector& Max, bool& Started);
void ExpandBoundsList(const cArray<FVector>& Points, FVector& Min, FVector& Max, bool& Started);

// Keeps an angle (65536 units per turn) within Limit of zero.
void ClampAngle(int& Angle, int Limit);
// The value at X of the line through (X0, Y0) and (X1, Y1).
float InterpolateLinear(float X, float X0, float Y0, float X1, float Y1);

// A tolerance of FLT_MAX means "relative to the size of the values".
bool IsNearlyEqual(float A, float B, float Tolerance);
int CompareWithTolerance(float A, float B, float Tolerance); // -1, 0 or 1

FVector RotateYawMinus90(const FVector& Vector);
FVector RotateYaw90(const FVector& Vector);

FVector GetCenter(const cArray<FVector>& Points); // the average of the points
float GetMaxCoordinate(const cArray<FVector>& Points, int Coordinate);
float GetMinCoordinate(const cArray<FVector>& Points, int Coordinate);

// -1, 0 or 1: on which side of the line from Start to End the point is, seen from above.
int SideOfLine(const FVector& Start, const FVector& End, const FVector& Point, float Tolerance);
// A convex polygon, seen from above.
bool IsInsidePolygon(const cArray<FVector>& Corners, const FVector& Point, float Tolerance);

// The height at Point of the straight line from Start to End.
float HeightOnLine(const FVector& Start, const FVector& Point, const FVector& End);

float Distance(const FVector& A, const FVector& B);
float Distance2D(const FVector& A, const FVector& B);
// The point Distance from Origin along the rotation's forward axis.
FVector GetPointAlongRotation(const FRotator& Rotation, const FVector& Origin, float Distance);
float DistanceSquared2D(const FVector& A, const FVector& B);
float DistanceSquared3D(const FVector& A, const FVector& B);

// The sine of the angle, seen from above, between Facing and the direction from Eye to Point.
float SineOfBearing(const FVector& Point, const FVector& Eye, const FRotator& Facing, float Length);

bool ArePointsNear(const FVector& A, const FVector& B, float Distance);

#endif // GAME_AI_AIGEOMETRY_H
