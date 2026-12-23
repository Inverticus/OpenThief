#ifndef GAME_CORE_FILE_H
#define GAME_CORE_FILE_H

// CreateFile and ReadFile, by way of the game's asynchronous reader when the file is opened for it.
void* OpenGameFile(const char* Path, unsigned long Access, unsigned long Share, void* Security,
                   unsigned long Disposition, unsigned long Flags, void* Template);
int ReadGameFile(void* File, void* Buffer, unsigned long Size, int* BytesRead, int Overlapped);

#endif // GAME_CORE_FILE_H
