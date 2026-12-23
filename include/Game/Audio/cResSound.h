#ifndef GAME_AUDIO_CRESSOUND_H
#define GAME_AUDIO_CRESSOUND_H

#include "Game/Audio/cSchemaMetaFile.h"
#include "Game/Core/cResource.h"

// The layout of Windows' WAVEFORMATEX.
struct cWaveFormat
{
    unsigned short m_FormatTag;
    unsigned short m_Channels;
    unsigned long m_SamplesPerSec;
    unsigned long m_AvgBytesPerSec;
    unsigned short m_BlockAlign;
    unsigned short m_BitsPerSample;
    unsigned short m_ExtraSize;
};

// A sound file. Its data is in memory or streamed, and either in a file of its own or in a
// schema file.
class cResSound : public cResource
{
public:
    cResSound(const char* Name);

    virtual const cString& GetFileName();
    virtual int GetMemorySize();
    virtual void LoadNow();
    virtual void ReleaseData();
    virtual int IsLoaded();                  // takes the loading further
    virtual void Unknown10(int A, int B);
    virtual bool GetLoopPoints(int* Start, int* Length);
    virtual int GetDataSize();
    virtual int GetLength();                 // bytes of sound
    virtual void AddRef();
    virtual void Release();
    virtual bool HasOwnFile();
    virtual ~cResSound();
    virtual bool IsLoading();
    virtual bool Load();                     // starts reading

    bool HasFormat();                        // m_Format has been read
    float GetDuration();                     // seconds
    int GetStreamBufferSize();
    int RoundToBlockAlign(int Size);
    void ReadBuffer();                     // reads m_Buffer from the schema file
    void ClearStreamed(int Unknown);

    cWaveFormat* m_Format;                   // 0x1C
    Class_10D581A0 m_File;                   // 0x20
    char Unknown58[0x9C];                    // 0x58, the reader of the wave file
    bool m_Loading;                          // 0xF4
    void* m_Data;                            // 0xF8
    int m_DataSize;                          // 0xFC
    int m_Storage;                           // 0x100
    int m_Length;                            // 0x104
    bool m_HasLoop;                          // 0x108
    int m_LoopStart;                         // 0x10C
    int m_LoopLength;                        // 0x110
    bool m_Streamed;                         // 0x114
    int m_DataOffset;                        // 0x118
    bool m_HasFormat;                        // 0x11C
    bool Unknown11D;
    bool m_InSchemaFile;                     // 0x11E
    unsigned int m_SchemaId;                 // 0x120
    int Unknown124;
    int Unknown128;
    int m_BufferSize;                        // 0x12C
    void* m_Buffer;                          // 0x130
    int m_ReadRequest;                       // 0x134
    cString m_FileName;                      // 0x138
};

#endif // GAME_AUDIO_CRESSOUND_H
