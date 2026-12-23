#ifndef GAME_TRIGGERS_CSCHEMANAMECOLLECTOR_H
#define GAME_TRIGGERS_CSCHEMANAMECOLLECTOR_H

#include "Game/Audio/CadenceFactory.h"
#include "Game/Triggers/cTriggerSoundSchemaParam.h"

// Collects the names of the loaded schemas into the list a sound schema parameter offers.
class cSchemaNameCollector : public cSchemaVisitor
{
public:
    virtual void Visit(SoundSchema* Schema);

private:
    void Add(const cString& Name)
    {
        int Index = GTriggerSchemaValues.m_Count;
        GTriggerSchemaValues.SetCount(GTriggerSchemaValues.m_Count + 1);
        GTriggerSchemaValues.m_Items[Index] = Name;
    }
};

#endif // GAME_TRIGGERS_CSCHEMANAMECOLLECTOR_H
