#ifndef GAME_AUDIO_CSOUNDBUFFERPOOL_H
#define GAME_AUDIO_CSOUNDBUFFERPOOL_H

// The sound buffers that playing sounds share.
class cSoundBufferPool
{
public:
    void FUN_10c41ab0(bool All);
    void FUN_10c41b10();
    void FUN_10c41420();
    void FUN_10c41490(int Value);
    void FUN_10c472d0(int A);           // empties the pool
    void Resume(int Value);             // after the pool was emptied; -1: with the value of before
};

cSoundBufferPool* GetSoundBufferPool();

#endif // GAME_AUDIO_CSOUNDBUFFERPOOL_H
