#include "Game/Audio/CadenceFactory.h"
#include "Game/Audio/CadenceManager.h"
#include "Game/Audio/SoundSchema.h"
#include "Game/Core/Memory.h"
#include "Game/Triggers/cSchemaNameCollector.h"
#include "Game/Triggers/cTriggerSoundSchemaParam.h"

// FUNCTION: 0x10A8B050
cString cTriggerSoundSchemaParam::GetCurrentValue()
{
    cStringArray& Array = GTriggerSchemaValues;
    return Array.m_Items[GTriggerSchemaCursor];
}

// FUNCTION: 0x10A8B080
void cTriggerSoundSchemaParam::CopyFrom(const cTriggerParam* Other)
{
    m_Name = "";
    m_Schema = ((const cTriggerSoundSchemaParam*)Other)->m_Schema;
}

// FUNCTION: 0x10A8B0B0
cTriggerParam* cTriggerSoundSchemaParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    EnterMemoryScope();
    cTriggerParam* Param = GAME_NEW cTriggerSoundSchemaParam;
    LeaveMemoryScope();
    return Param;
}

// FUNCTION: 0x10A8B140
void cSchemaNameCollector::Visit(SoundSchema* Schema)
{
    Add(cString(Schema->GetName().c_str()));
}

// FUNCTION: 0x10A8B1E0
void cTriggerSoundSchemaParam::FirstValue()
{
    EnsureCadenceManager();
    GTriggerSchemaValues.SetCount(0);
    GTriggerSchemaCursor = 0;
    CadenceFactory* Factory = EnsureCadenceFactory();
    cSchemaNameCollector Collector;
    Factory->VisitSchemas(&Collector);
}
