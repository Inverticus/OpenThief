#include "Game/AI/DiagnosticStrings.h"

#include <stdio.h>

// Unreal's: the local time.
void appSystemTime(int& Year, int& Month, int& DayOfWeek, int& Day, int& Hour, int& Minute, int& Second,
                  int& Millisecond);

// FUNCTION: 0x10BAE330
cString IntToString(int Value)
{
    char Buffer[8];
    if (Value < 10)
        sprintf(Buffer, "0%d", Value);
    else
    {
        if (Value > 99)
            Value = 99;
        sprintf(Buffer, "%d", Value);
    }
    return cString(Buffer);
}

// FUNCTION: 0x10BAE390
cString GetRecordingFileName()
{
    int Millisecond = 0;
    int Second = 0;
    int Minute = 0;
    int Hour = 0;
    int Day = 0;
    int DayOfWeek = 0;
    int Month = 0;
    int Year = 0;
    char Buffer[200];

    appSystemTime(Year, Month, DayOfWeek, Day, Hour, Minute, Second, Millisecond);
    sprintf(Buffer, "Rec_%s_%s_%s__%s_%s.REC", IntToString(Year).m_Text, IntToString(Month).m_Text,
            IntToString(Day).m_Text, IntToString(Hour).m_Text, IntToString(Minute).m_Text);
    return cString(Buffer);
}

// FUNCTION: 0x10BAEA20
cString FloatToString(float Value)
{
    char Buffer[0x20];
    sprintf(Buffer, "%0.4f", Value);
    return cString(Buffer);
}

// FUNCTION: 0x10BAEA60
cString ColorToString(const FColor& Color)
{
    char Buffer[0x64];
    sprintf(Buffer, "%d,%d,%d", Color.R, Color.G, Color.B);
    return cString(Buffer);
}

// FUNCTION: 0x10BAEAB0
cString VectorToString(const FVector& Vector)
{
    char Buffer[0x64];
    sprintf(Buffer, "%0.4f,%0.4f,%0.4f", Vector.X, Vector.Y, Vector.Z);
    return cString(Buffer);
}

// FUNCTION: 0x10BAEB10
cString GetLineName()
{
    return cString("line");
}

// FUNCTION: 0x10BAEB60
cString GetTextName()
{
    return cString("text");
}

// FUNCTION: 0x10BAEB80
cString GetVertexName()
{
    return cString("vertex");
}

// FUNCTION: 0x10BB06A0
FVector ReadVector3(void* Stream)
{
    FVector Result;
    Result.X = ReadFloat(Stream, ',');
    Result.Y = ReadFloat(Stream, ',');
    Result.Z = ReadFloat(Stream, ',');
    return Result;
}
