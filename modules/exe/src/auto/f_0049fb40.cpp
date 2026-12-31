// Virtual slot 9: tells whether bit 5 of the engine's flags at 0x938 is set; the object itself isn't used.

// src: GUESS (confidence: low)
struct Engine_0049fb40
{
    char m_pad000[0x938];    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_0049fb40* g_pkEngine_0049fb40;

// src: GUESS (confidence: low) [0x0093e8c0]
class Object_0049fb00
{
public:
    // src: GUESS (confidence: low) [0x0049fb40]
    unsigned int GetEngineFlag_0049fb40();
};

unsigned int Object_0049fb00::GetEngineFlag_0049fb40()
{
    return (g_pkEngine_0049fb40->m_uiFlags >> 5) & 1;
}
