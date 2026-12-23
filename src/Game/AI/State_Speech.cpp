#include "Game/AI/BarkLine.h"
#include "Game/AI/State.h"
#include "Game/AI/cAIBrain.h"

// FUNCTION: 0x10BC8840
cBarkHandle* State::Say(const cString& Speech, bool Unknown)
{
    int Flags = Unknown ? 3 : 6;
    cString Text("");
    return Speak(&BarkLine(Speech), 0x1e, Flags, &Text, true);
}

// FUNCTION: 0x10BC9A50
bool State::ShopOwnerNoCash()
{
    BarkLine Name("+shopowner:nocash");
    cString Text("");
    Speak(&Name, 0x28, 4, &Text, true);
    return true;
}

// Tells the others that this AI has reached the place it was called to.
// FUNCTION: 0x10BCA4F0
void State::InformArrival()
{
    if (!m_Brain->IsBeingInformed())
    {
        cString Text("redalert");
        Speak(&BarkLine("+Inform:arrive,+ArrivalStatus:present"), 0x28, 4, &Text, true);
    }
}
