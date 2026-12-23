#include "Game/AI/Class_10BA9D80.h"

#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cAIManager.h"

// FUNCTION: 0x10BA9D80
int Class_10BA9D80::UpdateWithTimeout(int A2, int A3, int A4, int A5, int A6, int A7, int A8, int A9, int A10,
                                      PawnWrapper* Owner, bool Unlimited, int A13)
{
    if (!GAIGlobals->m_Manager->Virtual11())
        return 2;
    if (Virtual1())
    {
        if (m_Pawn != Owner->GetPawn())
            return 2;
    }
    GAIGlobals->m_Manager->Virtual12();
    int Result = FUN_10ba9ae0(A2, A3, A4, A5, A6, A7, A8, A9, A10, Owner, A13);
    float Delta = GAIGlobals->m_Manager->Virtual13();
    if (Result >= 0 && Result <= 1)
        Virtual4(0);
    float Sum = Delta + m_Elapsed;
    m_Elapsed = Sum;
    if (!Unlimited && Sum > 6.25f && Result != 1)
    {
        Virtual4(0);
        return 0;
    }
    return Result;
}
