#include "Game/Triggers/cTriggerSoundSchemaParam.h"

// FUNCTION: 0x10A8ABE0
int cTriggerSoundSchemaParam::IsRelated(int Relation, cTriggerParam* Other)
{
    switch (Relation)
    {
    case RELATION_Equal:
        return m_Schema == ((cTriggerSoundSchemaParam*)Other)->m_Schema;
    default:
        return 0;
    }
}

// FUNCTION: 0x10A8AC00
void cTriggerSoundSchemaParam::NextValue()
{
    if (GTriggerSchemaCursor < GTriggerSchemaValues.m_Count)
        GTriggerSchemaCursor++;
}

// FUNCTION: 0x10A8AC20
int cTriggerSoundSchemaParam::IsAtEnd()
{
    return GTriggerSchemaCursor >= GTriggerSchemaValues.m_Count;
}

// FUNCTION: 0x10A8AC40
int cTriggerSoundSchemaParam::IsValid()
{
    return m_Schema.IsValid();
}

// FUNCTION: 0x10A8AEE0
// FUNCTION: 0x10A8AFA0 ??_GcTriggerSoundSchemaParam@@UAEPAXI@Z
cTriggerSoundSchemaParam::cTriggerSoundSchemaParam()
{
    Class_10A036A0 None;
    m_Name = "";
    m_Schema = None;
}
