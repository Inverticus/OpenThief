#ifndef GAME_AI_UAIEXTRA_H
#define GAME_AI_UAIEXTRA_H

#include "AICore/AICoreClasses.h"

// UAI's members that the script class does not declare: Extra(AI)->Start().
class UAIExtra : public UAI
{
public:
    void Start(int Unknown);            // makes GAIGlobals
};

inline UAIExtra* Extra(UAI* AI)
{
    return (UAIExtra*)AI;
}

#endif // GAME_AI_UAIEXTRA_H
