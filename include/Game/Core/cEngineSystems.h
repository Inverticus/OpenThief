#ifndef GAME_CORE_CENGINESYSTEMS_H
#define GAME_CORE_CENGINESYSTEMS_H

class cForceFeedback;

// The managers the engine's half of the game code shares, one pointer each.
struct cEngineSystems
{
    char Unknown00[0x94];
    cForceFeedback* m_ForceFeedback;    // 0x94
};

extern cEngineSystems* GEngineSystems;  // 0x10F35DEC

#endif // GAME_CORE_CENGINESYSTEMS_H
