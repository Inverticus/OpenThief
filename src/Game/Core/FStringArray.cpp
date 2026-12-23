#include "Game/Core/FStringArray.h"

inline void* operator new(unsigned int Size, FString* Place) { return Place; }

// FUNCTION: 0x109056F0
FStringArray& FStringArray::operator=(const FStringArray& Other)
{
    if (this != &Other)
    {
        Empty(Other.ArrayNum);
        for (INT i = 0; i < Other.ArrayNum; i++)
            new ((FString*)Data + Add()) FString(Other(i));
    }
    return *this;
}

// FUNCTION: 0x10905760
void FStringArray::Empty(INT Slack)
{
    for (INT i = 0; i < ArrayNum; i++)
        ((FReportedString*)Data)[i].FUN_10af7f50();
    for (INT i = 0; i < ArrayNum; i++)
        (*this)(i).~FString();
    ArrayNum = 0;
    ArrayMax = Slack;
    Realloc(sizeof(FString));
}
