#ifndef GAME_CORE_FILEREADING_H
#define GAME_CORE_FILEREADING_H

// Reads the files the resource manager finds, loose or packed, one at a time.
int LocateFile(const char* Path, int* Size, int Unknown1, int Unknown2); // and remembers it; 0 if there is none
void ReadLocatedFile(void** Data);      // into Data, or a new block when that is 0
void FreeFileData(void** Data);

#endif // GAME_CORE_FILEREADING_H
