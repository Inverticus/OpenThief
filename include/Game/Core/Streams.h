#ifndef GAME_CORE_STREAMS_H
#define GAME_CORE_STREAMS_H

#include "Game/Core/cString.h"

// Values in the game's byte streams, which trigger scripts are saved in.
void WriteString(void* Stream, const cString& Value);
void ReadString(void* Stream, cString* Value);
void WriteInt(void* Stream, int Value);
void ReadInt(void* Stream, int* Value);
void ReadShort(void* Stream, short* Value);
void WriteByte(void* Stream, unsigned char Value);  // one byte
void ReadByte(void* Stream, void* Value);

#endif // GAME_CORE_STREAMS_H
