#include "Game/Triggers/Class_10E5D42C.h"

#include "Game/Core/Config.h"
#include "Game/Core/Memory.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"

// FUNCTION: 0x10A0FFC0
Class_10E5D42C* FUN_10a0ffc0()
{
    return DAT_10f39870;
}

// FUNCTION: 0x10A0FFD0
bool Class_10E5D42C::FUN_10a0ffd0(UObject* Object, int B, Class_10A10070_Arg3* Script, cMessageCondition* Condition)
{
    cTriggerParameters* Parameters = Condition->GetParameters();
    for (int i = 0; i < Parameters->Virtual3(); i++)
    {
        cTriggerParam* Param = Parameters->GetParameter(i);
        if (Param->GetType() == kTPT_LinkFlavor && !((cTriggerLinkParam*)Param)->HasLinks(Object))
        {
            if (Condition->Virtual1())
            {
                FUN_10a11cf0(Object, Condition);
                GMessageRouter->UnregisterAll(Condition);
            }
            return false;
        }
    }
    return true;
}

// FUNCTION: 0x10A10070
void Class_10E5D42C::FUN_10a10070(UObject* Object, int B, Class_10A10070_Arg3* Script)
{
    bool CheckLinks = false;
    Config::Instance()->GetBool("TriggerScript", "bCheckLinks", &CheckLinks, 0);
    if (Script && CheckLinks)
    {
        for (int i = 0; i < Script->Virtual19(); i++)
        {
            cMessageCondition* Condition = Script->Virtual20(i);
            FUN_10a0ffd0(Object, B, Script, Condition);
        }
    }
}

// FUNCTION: 0x10A11A10
void FUN_10a11a10()
{
    if (!DAT_10f39870)
    {
        EnterMemoryScope();
        DAT_10f39870 = GAME_NEW Class_10E5D42C;
        LeaveMemoryScope();
    }
}
