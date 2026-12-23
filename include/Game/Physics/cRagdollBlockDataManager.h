#ifndef GAME_PHYSICS_CRAGDOLLBLOCKDATAMANAGER_H
#define GAME_PHYSICS_CRAGDOLLBLOCKDATAMANAGER_H

class cRagdollBlockData;
class cString;

// Keeps the ragdoll block data that has been loaded, by name.
class cRagdollBlockDataManager
{
public:
    cRagdollBlockData* FindOrLoad(cString* Name);
};

cRagdollBlockDataManager* GetRagdollBlockDataManager();   // the only one, made at the first call
int FUN_10b88a00(const cString* Tag);   // the number of the block with the tag; 4 without one

// Writes the four blocks of a ragdoll's data into what is being saved.
void __stdcall WriteBlockData(cString* Name, cRagdollBlockData* Data, int Unknown);

#endif // GAME_PHYSICS_CRAGDOLLBLOCKDATAMANAGER_H
