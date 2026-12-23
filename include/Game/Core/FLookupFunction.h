#ifndef GAME_CORE_FLOOKUPFUNCTION_H
#define GAME_CORE_FLOOKUPFUNCTION_H

#include "Game/Core/FNamedArray.h"

// A function that a property gives as points, such as LightLevelToVisibilityLookup.
class FLookupFunction : public FNamedArray
{
public:
    struct FLookupFunctionPoint
    {
        float m_Input;
        float m_Output;
    };

    ~FLookupFunction();
};

#endif // GAME_CORE_FLOOKUPFUNCTION_H
