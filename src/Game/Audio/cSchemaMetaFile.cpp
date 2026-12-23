#include "Game/Audio/cSchemaMetaFile.h"

extern cSchemaMetaFile* GSchemaMetaFile;

// FUNCTION: 0x10C64AA0
void cSchemaMetaFile::SplitId(unsigned int Id, unsigned int* File, unsigned int* Offset)
{
    *File = Id >> 29;
    *Offset = Id & 0x1fffffff;
}

// FUNCTION: 0x10C64AC0
Class_10D581A0* cSchemaMetaFile::GetFile(int Index)
{
    return &m_Files[Index];
}

// FUNCTION: 0x10C64CE0
void cSchemaMetaFile::GetReadRange(unsigned int Id, unsigned int* File, int* Offset, int* Size)
{
    *File = Id >> 29;
    *Offset = Id & 0x1fffffff;
    if (!m_Files[*File].FUN_10d57530())
    {
        *Offset = 0;
        *Size = 0;
        return;
    }
    int Chunk = m_ChunkSize;
    *Size = Chunk;
    if (Chunk == 0)
    {
        *Offset = 0;
        *Size = m_Files[*File].FUN_10c613f0();
        return;
    }
    int Length = m_Files[*File].FUN_10c613f0();
    if (Length - *Offset < *Size)
        *Size = Length - *Offset;
}

// FUNCTION: 0x10C64E10
void cSchemaMetaFile::AddRef(cResSound* Sound)
{
    for (int i = 0; i < m_Sounds.m_Count; i++)
    {
        cLoadedSound* Entry = &m_Sounds[i];
        if (Entry->m_Sound == Sound)
            Entry->m_Count++;
    }
}

// FUNCTION: 0x10C64E50
cRefPtr<cRefCounted> CopyRef(cRefPtr<cRefCounted>* Other)
{
    return *Other;
}

// FUNCTION: 0x10C64FF0
void cSchemaMetaFile::Release(cResSound* Sound)
{
    for (int i = 0; i < m_Sounds.m_Count; i++)
    {
        if (m_Sounds[i].m_Sound == Sound)
        {
            m_Sounds[i].m_Count--;
            if (m_Sounds[i].m_Count == 0)
            {
                delete m_Sounds[i].m_Sound;
                m_Sounds.Swap(i, m_Sounds.m_Count - 1);
                m_Sounds.SetCount(m_Sounds.m_Count - 1);
            }
        }
    }
}

// FUNCTION: 0x10C65090
cSchemaMetaFile* GetSchemaMetaFile()
{
    if (!GSchemaMetaFile)
    {
        EnterMemoryScope();
        GSchemaMetaFile = GAME_NEW cSchemaMetaFile;
        LeaveMemoryScope();
    }
    return GSchemaMetaFile;
}

// FUNCTION: 0x10C662F0
bool cSchemaMetaFile::TryCreate(int Unknown, int Id, SoundSchema** Out)
{
    unsigned int File = (unsigned int)Id >> 29;
    if (m_Files[File].FUN_10d57ac0(Unknown))
    {
        EnterMemoryScope();
        *Out = GAME_NEW SoundSchema;
        LeaveMemoryScope();
        (*Out)->SetId(Id);
        FUN_10c65bf0(Id, *Out);
        m_Files[File].FUN_10d580e0(Unknown);
        return true;
    }
    return false;
}
