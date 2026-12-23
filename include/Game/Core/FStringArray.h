#ifndef GAME_CORE_FSTRINGARRAY_H
#define GAME_CORE_FSTRINGARRAY_H

#include "Game/Core/FNamedArray.h"

// An FString whose memory leaves the reports: does nothing in this build.
class FReportedString : public FString
{
public:
    void FUN_10af7f50();
};

// TArray<FString>
class FStringArray : public FNamedArray
{
public:
    FStringArray() : FNamedArray(0x27, "TArray") {}
    ~FStringArray() { Empty(); }

    FString& operator()(INT Index) { return ((FString*)Data)[Index]; }
    const FString& operator()(INT Index) const { return ((FString*)Data)[Index]; }

    FStringArray& operator=(const FStringArray& Other);
    INT Add(INT Count = 1);             // the new strings are not constructed
    void Empty(INT Slack = 0);
};

#endif // GAME_CORE_FSTRINGARRAY_H
