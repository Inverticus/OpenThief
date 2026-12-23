#ifndef GAME_AUDIO_CSCHEMAMETAFILE_H
#define GAME_AUDIO_CSCHEMAMETAFILE_H

#include "Game/Audio/SoundSchema.h"
#include "Game/Core/cArray.h"
#include "Game/Core/cRefPtr.h"

class cResSound;

// One of the files that the schemas are streamed from.
class Class_10D581A0
{
public:
    Class_10D581A0();
    ~Class_10D581A0();

    bool FUN_10d57ac0(int Unknown);
    void FUN_10d580e0(int Unknown);
    bool FUN_10d57530();  // the file is open
    int FUN_10c613f0();   // its size
    void FUN_10d57770(int Position);
    void FUN_10d577b0(void* Buffer, int Size);

    char Unknown00[0xC];
    struct Info                        // of the open file
    {
        char Unknown00[0xC];
        int m_Size;                    // 0x0C
    }* m_Info;                         // 0x0C
    char Unknown10[0x28];
};

// A sound that schemas use, with the number of them.
struct cLoadedSound
{
    cResSound* m_Sound; // 0x00
    int m_Count;        // 0x04
};

// The schema files of the game. A schema's id holds its file (the top three bits) and its offset.
class cSchemaMetaFile
{
public:
    cSchemaMetaFile();

    bool TryCreate(int Unknown, int Id, SoundSchema** Out);
    void AddRef(cResSound* Sound);
    void Release(cResSound* Sound);
    void GetReadRange(unsigned int Id, unsigned int* File, int* Offset, int* Size);
    void FUN_10c65bf0(int Id, SoundSchema* Schema); // reads the schema's fields
    void SplitId(unsigned int Id, unsigned int* File, unsigned int* Offset);
    Class_10D581A0* GetFile(int Index);

    char Unknown00[0x1C];
    Class_10D581A0 m_Files[6];     // 0x1C
    int m_ChunkSize;               // 0x16C
    char Unknown170[8];
    cArray<cLoadedSound> m_Sounds; // 0x178
};

cSchemaMetaFile* GetSchemaMetaFile(); // creates it on first use

cRefPtr<cRefCounted> CopyRef(cRefPtr<cRefCounted>* Other);

#endif // GAME_AUDIO_CSCHEMAMETAFILE_H
