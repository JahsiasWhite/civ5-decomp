// Ties the four volume settings to the sound engine's volume variables, if the engine is running with sound.

// src: GUESS (confidence: low)
struct EngineOwner_0049fc50
{
    char m_ac000[0x940];     // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0049fc50* g_pEngineOwner_0049fc50;

// src: GUESS (confidence: low)
struct Device_0049fc50
{
    char m_ac00[0x34];  // src: GUESS (confidence: low)
    bool m_bReady;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_0049fc50* g_pkDevice_0049fc50;

// src: GUESS (confidence: low)
class Manager_0049fc50
{
public:
    // src: GUESS (confidence: low) [0x0084a800]
    void Add(const char* pszName, const char* pszVariable);
};
// src: GUESS (confidence: low) [0x05df4758]
extern Manager_0049fc50* g_pkManager_0049fc50;

// src: GUESS (confidence: low)
class Object_0049fb00
{
public:
    // Virtual slot 40.
    // src: GUESS (confidence: medium) [0x0049fc50]
    void BindVolumes_0049fc50();
};

void Object_0049fb00::BindVolumes_0049fc50()
{
    if ((g_pEngineOwner_0049fc50->m_uiFlags & 0x400) && g_pkDevice_0049fc50 && g_pkManager_0049fc50 && g_pkDevice_0049fc50->m_bReady)
    {
        g_pkManager_0049fc50->Add("Music.Volume", "USER_VOLUME_MUSIC");
        g_pkManager_0049fc50->Add("Effects.Volume", "USER_VOLUME_SFX");
        g_pkManager_0049fc50->Add("Ambience.Volume", "USER_VOLUME_AMBIENCE");
        g_pkManager_0049fc50->Add("Speech.Volume", "USER_VOLUME_SPEECH");
    }
}
