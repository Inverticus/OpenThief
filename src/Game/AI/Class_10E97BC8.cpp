// Hears of destroyed actors and the map's start, and owns a list of entries.

#include "Game/AI/Class_10E97BC8.h"

// FUNCTION: 0x10C09420
Class_10C09420::~Class_10C09420()
{
}

// FUNCTION: 0x10C094B0
Class_10E97BC8::Class_10E97BC8()
{
    GMessageRouter->Register(this, MSG_ActorDestroyed, ANY_SENDER, ANY_KEY);
    GMessageRouter->Register(this, MSG_MapStarted, ANY_SENDER, ANY_KEY);
}

// FUNCTION: 0x10C09520
void DeleteItems(cPtrArray<Class_10C09420>* Items)
{
    for (int i = 0; i < Items->m_Count; i++)
        delete (*Items)[i];
    Items->m_Count = 0;
}

// FUNCTION: 0x10C09560
Class_10E97BC8::~Class_10E97BC8()
{
    GMessageRouter->UnregisterAll(this);
    DeleteItems(&m_Items);
}
