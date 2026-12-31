// Tells whether the engine's flag at 0x91 is set; the object itself isn't used.

// src: GUESS (confidence: low)
struct Engine_007d9c90
{
    char m_pad00[0x91];
    // src: GUESS (confidence: low)
    bool m_bFlag91;
};

// src: GUESS (confidence: low) [0x00b49338]
extern Engine_007d9c90* g_pEngine_007d9c90;

// src: GUESS (confidence: low)
class Object_0049fb00
{
public:
    // src: GUESS (confidence: low) [0x0049fcf0]
    bool GetEngineFlag_0049fcf0();
};

// src: GUESS (confidence: low) [0x0049fcf0]
bool Object_0049fb00::GetEngineFlag_0049fcf0()
{
    return g_pEngine_007d9c90->m_bFlag91;
}
