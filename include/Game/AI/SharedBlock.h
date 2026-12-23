#ifndef GAME_AI_SHAREDBLOCK_H
#define GAME_AI_SHAREDBLOCK_H

// One block that its users share: the first makes it and the last to leave deletes it.
struct Class_10C25580
{
    Class_10C25580(void* Value) : m_RefCount(0), Unknown04(Value) {}

    int m_RefCount;
    void* Unknown04;
};

extern Class_10C25580* DAT_10ff7098;

void AcquireSharedBlock(void* Value);
void ReleaseSharedBlock();

#endif // GAME_AI_SHAREDBLOCK_H
