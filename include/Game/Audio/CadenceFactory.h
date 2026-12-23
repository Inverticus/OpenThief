#ifndef GAME_AUDIO_CADENCEFACTORY_H
#define GAME_AUDIO_CADENCEFACTORY_H

#include "Core/VTable.h"
#include "Game/Core/cRefPtr.h"
#include "Game/Core/cString.h"

// A value added to a set of tags.
struct Struct_10D3F2E0
{
    char Unknown00[4];
    int Unknown04; // 0x04
};

Struct_10D3F2E0* FUN_10d3f2e0(int Count);
void FUN_10d3f2c0(Struct_10D3F2E0** Item);

// What a lookup by tags returns for a schema; it is told the schema's name.
class Class_10C66610_Unknown70
{
public:
    virtual void Unknown0();
    virtual void Unknown1();
    virtual void Unknown2(const cString& Name);
};

// A set of tags.
class Class_10C47EA0_Set : public cRefCounted
{
public:
    virtual void Unknown3(Struct_10D3F2E0* Item);
};

// The result of looking a set of tags up.
class Class_10C47EA0_Query : public cRefCounted
{
public:
    virtual Class_10C66610_Unknown70* Unknown3();
};

// The tag database of the sounds.
class Class_10C47EA0
{
public:
    UNKNOWN_VIRTUALS(0, 17);
    virtual char Unknown17(const cString* Tag, int Value, int Unknown);
    UNKNOWN_VIRTUALS(18, 3);
    virtual cRefPtr<Class_10C47EA0_Set> Unknown21();
    UNKNOWN_VIRTUALS(22, 5);
    virtual cRefPtr<Class_10C47EA0_Query> Unknown27(cRefPtr<Class_10C47EA0_Set>& Set);
};

class SoundSchema;

// Told of every schema the factory has loaded.
class cSchemaVisitor
{
public:
    virtual void Visit(SoundSchema* Schema) = 0;
};

// Loads the sound schemas and keeps their tags.
class CadenceFactory
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual void VisitSchemas(cSchemaVisitor* Visitor); // 8
    UNKNOWN_VIRTUALS(9, 5);
    virtual Class_10C47EA0* Unknown14();
};

CadenceFactory* GetCadenceFactory();    // creates it on first use
CadenceFactory* EnsureCadenceFactory();

#endif // GAME_AUDIO_CADENCEFACTORY_H
