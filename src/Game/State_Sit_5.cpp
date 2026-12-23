// Game/State_Sit_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

extern const char DAT_10e47660[];

class FVector
{
public:
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector operator*(float Scale) const { return FVector(X * Scale, Y * Scale, Z * Scale); }
    FVector& operator+=(const FVector& V)
    {
        X += V.X;
        Y += V.Y;
        Z += V.Z;
        return *this;
    }
    FVector FUN_10967580() const;

    float X;
    float Y;
    float Z;
};

class FRotator
{
public:
    FVector Vector() const;

    int Pitch;
    int Yaw;
    int Roll;
};

class FCoords
{
public:
    FCoords() {}
    FRotator OrthoRotation() const;
    FCoords& FUN_10961af0(const FRotator& Rot);
    FCoords operator/(const FRotator& Rot) const { return FCoords(*this).FUN_10961af0(Rot); }

    FVector Origin;
    FVector XAxis;
    FVector YAxis;
    FVector ZAxis;
};

extern FCoords DAT_10f46de8;

// The rotation's forward direction: the X axis of the rotated coordinates.
inline FVector FRotator::Vector() const
{
    return (DAT_10f46de8 / *this).XAxis;
}

class FString
{
public:
    FString(const char* In);
    ~FString();

    char Unknown00[0xc];
};

class Class_10905A90_Member
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5(void* Block);
};

Class_10905A90_Member* GetAllocator();

void GetWorldCoordinatesForBone(int A, int B, int C);

// Ion Storm's string (0x109081E0): a char pointer to a block allocated 4 bytes before it.
class cString
{
public:
    operator const char*() const
    {
        return Unknown00 ? Unknown00 : DAT_10e47660;
    }
    ~cString()
    {
        if (Unknown00)
        {
            char* Block = Unknown00 - 4;
            GetAllocator()->Virtual5(Block);
            Unknown00 = 0;
        }
    }

    char* Unknown00;
};

class FName
{
public:
    cString FUN_10af9730() const;

    unsigned int Value;
};

class State_Sit
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 65);
    virtual void FUN_10bdfb00(FCoords& Coords, FRotator& Out);

    char Unknown04[0x44];
    int Unknown48;
    char Unknown4C[0x10];
    FName Unknown5C;
};

// FUNCTION: 0x10BDFB00 ?FUN_10bdfb00@State_Sit@@UAEXAAVFCoords@@AAVFRotator@@@Z
void State_Sit::FUN_10bdfb00(FCoords& Coords, FRotator& Out)
{
    FString Text(Unknown5C.FUN_10af9730());
    GetWorldCoordinatesForBone(Unknown48, (int)&Text, (int)&Coords);
    Out = Coords.OrthoRotation();
    Out.Roll = 0;
    Out.Pitch = 0;
    Coords.Origin += Out.Vector().FUN_10967580() * -16.0f;}
