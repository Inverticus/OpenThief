#ifndef GAME_AI_COMPAREOBJECTSDESCENDING_H
#define GAME_AI_COMPAREOBJECTSDESCENDING_H

struct Class_10C255F0
{
    char Unknown00[0xC];
    unsigned char Unknown0C;            // what they are sorted by
};

// Sorts pointers to the objects, the highest first.
int CompareObjectsDescending(Class_10C255F0** A, Class_10C255F0** B);

#endif // GAME_AI_COMPAREOBJECTSDESCENDING_H
