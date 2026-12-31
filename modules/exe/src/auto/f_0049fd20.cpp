// Virtual slot 6: gives one of two engine values, depending on the engine's flag at 0x91; the object itself isn't used.

// src: GUESS (confidence: low)
struct Engine_007d9c90
{
    char m_pad00[0x80];
    // src: GUESS (confidence: low)
    int m_i80;
    // src: GUESS (confidence: low)
    int m_i84;
    // src: GUESS (confidence: low)
    int m_i88;
    // src: GUESS (confidence: low)
    int m_i8c;
    // src: GUESS (confidence: low)
    bool m_bFlag90;
    // src: GUESS (confidence: low)
    bool m_bFlag91;
};

// src: GUESS (confidence: low) [0x00b49338]
extern Engine_007d9c90* g_pEngine_007d9c90;

// src: GUESS (confidence: low) [0x0093e8c0]
class Object_0049fb00
{
public:
    // src: GUESS (confidence: low) [0x0049fd20]
    int GetEngineValue_0049fd20();
};

int Object_0049fb00::GetEngineValue_0049fd20()
{
    if (g_pEngine_007d9c90->m_bFlag91)
        return g_pEngine_007d9c90->m_i80;
    return g_pEngine_007d9c90->m_i88;
}
