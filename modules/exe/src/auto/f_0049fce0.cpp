// Reads the engine's field at 0xa4; the object itself isn't used.

// src: GUESS (confidence: low)
struct Engine_0049fce0
{
    char m_ac00[0xa4];  // src: GUESS (confidence: low)
    int m_iA4;          // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00b49338]
extern Engine_0049fce0* g_pEngine_0049fce0;

// src: GUESS (confidence: low)
class Object_0049fb00
{
public:
    // Virtual slot 1.
    // src: GUESS (confidence: low) [0x0049fce0]
    int GetEngineValue_0049fce0();
};

int Object_0049fb00::GetEngineValue_0049fce0()
{
    return g_pEngine_0049fce0->m_iA4;
}
