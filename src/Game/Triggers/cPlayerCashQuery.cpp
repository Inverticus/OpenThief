#include "T3Player/T3PlayerClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Inventory/cInventory.h"
#include "Game/Player/cPlayerPawnPtr.h"
#include "Game/Triggers/cPlayerCashQuery.h"
#include "Game/Triggers/cTriggerBoolParam.h"
#include "Game/Triggers/cTriggerIntParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerRelationParam.h"

// FUNCTION: 0x10B35BE0
cTriggerCondition* cPlayerCashQueryFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cPlayerCashQuery;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10B35510
int cPlayerCashQuery::GetMessage()
{
    return CONDITION_PlayerCashQuery;
}

// FUNCTION: 0x10B35520
int cPlayerCashQuery::WaitsFor(int Message)
{
    return Message == CONDITION_PlayerCashQuery;
}

// FUNCTION: 0x10B35530
int cPlayerCashQuery::IsMetBy(int Message, cTriggerParameters* Brought)
{
    int Relation = ((cTriggerRelationParam*)GetParameters()->GetParameter(0))->GetValue();
    cTriggerParam* Amount = GetParameters()->GetParameter(1);
    int Loot = 0;
    if (((cTriggerBoolParam*)GetParameters()->GetParameter(2))->GetValue())
    {
        cInventory* Inventory = GetInventory();
        for (int i = Inventory->GetLootCount() - 1; i >= 0; i--)
        {
            FInvLootRecord* Record = Inventory->GetLoot(i);
            Loot += Record->SellPrice * Record->Quantity;
        }
    }
    cTriggerIntParam Cash;
    Cash.SetValue(((AGarrett*)GetPlayerPawnPtr()->Get())->playerGold + Loot);
    return Cash.IsRelated(Relation, Amount);
}
