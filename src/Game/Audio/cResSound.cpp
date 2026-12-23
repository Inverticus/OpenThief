#include <math.h>

#include "Game/Audio/cResSound.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cResourceManager.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long Milliseconds);

int FUN_10c7fcb0(); // the buffer a sound that is not static needs

// FUNCTION: 0x10C60C90
void cResSound::LoadNow()
{
    if (!IsLoaded() && Load())
    {
        while (IsLoading())
            Sleep(0);
    }
}

// FUNCTION: 0x10C60D70
void cResSound::ClearStreamed(int Unknown)
{
    m_Streamed = false;
}

// FUNCTION: 0x10C60D80
void cResSound::ReadBuffer()
{
    if (m_BufferSize == 0)
    {
        delete m_Buffer;
        m_Buffer = 0;
        return;
    }
    if (m_Buffer)
    {
        delete m_Buffer;
        m_Buffer = 0;
    }
    unsigned int File;
    unsigned int Offset;
    GetSchemaMetaFile()->SplitId(m_SchemaId, &File, &Offset);
    Class_10D581A0* Schemas = GetSchemaMetaFile()->GetFile(File);
    m_Buffer = operator new(m_BufferSize, 0, 0, 0, 0, 0);
    Schemas->FUN_10d57770(Unknown128 + Unknown124 + Offset);
    Schemas->FUN_10d577b0(m_Buffer, m_BufferSize);
}

// FUNCTION: 0x10C60E60
void cResSound::ReleaseData()
{
    if (m_Data)
        m_LoadedSize -= m_DataSize;
    delete m_Data;
    m_Data = 0;
    delete m_Buffer;
    m_Buffer = 0;
}

// FUNCTION: 0x10C60EB0
bool cResSound::IsLoading()
{
    if (m_Loading && !IsLoaded())
        return true;
    return false;
}

// FUNCTION: 0x10C60ED0
bool cResSound::HasFormat()
{
    IsLoaded();
    return m_HasFormat;
}

// FUNCTION: 0x10C60EE0
bool cResSound::GetLoopPoints(int* Start, int* Length)
{
    if (!m_HasLoop)
        return false;
    if (Start)
        *Start = m_LoopStart;
    if (Length)
        *Length = m_LoopLength;
    return true;
}

// FUNCTION: 0x10C60F20
float cResSound::GetDuration()
{
    IsLoaded();
    if (m_HasFormat && m_Format)
    {
        unsigned int BytesPerSecond = m_Format->m_AvgBytesPerSec;
        if (BytesPerSecond)
            return (float)m_Length / (float)BytesPerSecond;
    }
    return 0.0f;
}

// FUNCTION: 0x10C60F70
int cResSound::GetStreamBufferSize()
{
    if (m_Storage == 0)
        return m_Streamed ? 0x10000 : 0;
    if (m_Streamed)
        return 0x10000;
    return FUN_10c7fcb0();
}

// FUNCTION: 0x10C60FA0
int cResSound::RoundToBlockAlign(int Size)
{
    int Bytes = m_Format->m_BitsPerSample >> 3;
    int Align = m_Format->m_BlockAlign;
    int Step = Bytes > Align ? Bytes : Align;
    if (Step == 0)
        Step = 1;
    return (int)(floor((float)Size / Step + 0.5) * Step);
}

// FUNCTION: 0x10C60FF0
bool cResSound::HasOwnFile()
{
    return !m_InSchemaFile;
}

// The resource manager counts the users of a file of its own, the schema files those of theirs.
// FUNCTION: 0x10C61000
void cResSound::AddRef()
{
    if (HasOwnFile())
        GetResourceManager()->AddRef(this);
    else
        GetSchemaMetaFile()->AddRef(this);
}

// FUNCTION: 0x10C61030
void cResSound::Release()
{
    if (HasOwnFile())
        GetResourceManager()->Release(this);
    else
        GetSchemaMetaFile()->Release(this);
}

// FUNCTION: 0x10C613E0
const cString& cResSound::GetFileName()
{
    return m_FileName;
}

// FUNCTION: 0x10C61E30
int cResSound::GetDataSize()
{
    return m_DataSize;
}

// FUNCTION: 0x10C61E40
int cResSound::GetLength()
{
    return m_Length;
}

// A streamed sound has no data of its own.
// FUNCTION: 0x10C61E50
int cResSound::GetMemorySize()
{
    if (m_Streamed)
        return 0;
    return GetDataSize();
}
