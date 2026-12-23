#ifndef GAME_PHYSICS_CMATERIALTABLE_H
#define GAME_PHYSICS_CMATERIALTABLE_H

class AActor;

// What the table knows about a material.
struct cMaterialEntry
{
    char Unknown00[0xE8];
    AActor* m_Properties;               // 0xE8, holds the material's properties
};

// The game's one table of what things are made of. A material is a number; 0 is none.
class cMaterialTable
{
public:
    int GetSurfaceMaterial(int Surface);  // of a surface of the level's geometry
    int GetActorMaterial(AActor* Actor);  // its MaterialOverride, or else its static mesh's
    int GetDefaultMaterial();             // 0
    cMaterialEntry* GetEntry(int Material); // 0 when there is no such material
};

cMaterialTable* GetMaterialTable();

#endif // GAME_PHYSICS_CMATERIALTABLE_H
