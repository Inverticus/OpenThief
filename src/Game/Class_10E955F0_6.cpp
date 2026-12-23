// Game/Class_10E955F0_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"

extern const char DAT_10e47660[];

class FRotator
{
public:
    int Pitch;
    int Yaw;
    int Roll;
};

class FCoords
{
public:
    FRotator OrthoRotation() const;
};

class FString
{
public:
    FString(const char* In);
    ~FString();

    char Unknown00[0xc];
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

class Class_10E955F0
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 66);
    virtual void FUN_10bdfe10(const FCoords& Coords, FRotator& Out);

    char Unknown04[0x44];
    int Unknown48;
    char Unknown4C[0x10];
    FName Unknown5C;
};

// FUNCTION: 0x10BDFE10 ?FUN_10bdfe10@Class_10E955F0@@UAEXABVFCoords@@AAVFRotator@@@Z
void Class_10E955F0::FUN_10bdfe10(const FCoords& Coords, FRotator& Out)
{
    FString Text(Unknown5C.FUN_10af9730());
    GetWorldCoordinatesForBone(Unknown48, (int)&Text, (int)&Coords);
    Out = Coords.OrthoRotation();
    Out.Roll = 0;
    Out.Pitch = 0;
}
