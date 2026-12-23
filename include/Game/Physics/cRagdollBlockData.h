#ifndef GAME_PHYSICS_CRAGDOLLBLOCKDATA_H
#define GAME_PHYSICS_CRAGDOLLBLOCKDATA_H

// The data a ragdoll is built from: four blocks of bytes, each known by a tag.
class cRagdollBlockData
{
public:
    struct cBlock
    {
        int m_Size;                     // 0x00
        void* m_Data;                   // 0x04
        bool Unknown08;
    };

    int GetBlockSize(int Block);
    void GetBlockData(int Block, void** Data);

    cBlock m_Blocks[4];                 // 0x00
    bool Unknown30;                     // 0x30, set once it has been written
};

#endif // GAME_PHYSICS_CRAGDOLLBLOCKDATA_H
