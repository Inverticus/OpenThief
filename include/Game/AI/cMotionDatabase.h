#ifndef GAME_AI_CMOTIONDATABASE_H
#define GAME_AI_CMOTIONDATABASE_H

#include "Core/Core.h"
#include "Core/VTable.h"
#include "Game/Core/cHashTable.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cObjectArray.h"

// The motions that play for each tag schema, by stance, from the database that MotionsFileName names.
class cMotionDatabase
{
public:
    // A schema's motion numbers: a list for each stance, a set in each place of it.
    typedef cObjectArray<cObjectArray<cIntArray> > cSchema;
    typedef cHashTable<FName, cSchema*> cSchemaTable;

    cMotionDatabase();
    virtual ~cMotionDatabase();
    UNKNOWN_VIRTUALS(1, 1);             // loads the database
    virtual cIntArray* FindMotions(FName Name, int Index, int Stance); // 0 when there are none

    static cMotionDatabase* GetInstance(); // makes it the first time
    static void DestroyInstance();

    cSchemaTable m_Schemas;             // 0x04
    cHashIterator<cSchemaTable> m_Iterator; // 0x20
};

extern cMotionDatabase* GMotionDatabase; // 0x10FF6680

#endif // GAME_AI_CMOTIONDATABASE_H
