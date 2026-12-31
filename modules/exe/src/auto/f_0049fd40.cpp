// Tells whether the engine's flag at 0x4 is set; the object itself isn't used.

// src: GUESS (confidence: low)
struct Engine_007d9c90
{
    char m_pad00[4];
    // src: GUESS (confidence: low)
    bool m_bFlag04;
};

// src: GUESS (confidence: low) [0x00b49338]
extern Engine_007d9c90* g_pEngine_007d9c90;

// src: GUESS (confidence: low)
class Object_0049fb00
{
public:
    // src: GUESS (confidence: low) [0x0049fd40]
    bool GetEngineFlag_0049fd40();
};

// src: GUESS (confidence: low) [0x0049fd40]
bool Object_0049fb00::GetEngineFlag_0049fd40()
{
    return g_pEngine_007d9c90->m_bFlag04;
}
