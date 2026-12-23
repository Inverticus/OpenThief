#ifndef GAME_AUDIO_CRESSOUNDFACTORY_H
#define GAME_AUDIO_CRESSOUNDFACTORY_H

class cResource;
class cResSound;

// Makes and destroys sound resources.
class cResSoundFactory
{
public:
    cResSoundFactory() : m_Enabled(true) {}

    virtual cResSound* Create(const char* Name);
    virtual void SetName(cResource* Resource, const char* Name);
    virtual void Destroy(cResource* Resource);
    virtual bool IsEnabled();
    virtual cResSound* CreateWithPath(const char* Name, const char* Path); // 0 unless enabled

    bool m_Enabled;     // 0x04
};

cResSoundFactory* CreateResSoundFactory();

#endif // GAME_AUDIO_CRESSOUNDFACTORY_H
