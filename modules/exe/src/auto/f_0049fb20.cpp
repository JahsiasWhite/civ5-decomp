// Virtual slot 2: gives the engine's value at 0x6f8; the object itself isn't used.

// src: GUESS (confidence: low)
struct Engine_007da7e0
{
    char m_pad000[0x6f8];  // src: GUESS (confidence: low)
    int m_i6f8;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_007da7e0* g_pkEngine_007da7e0;

// src: GUESS (confidence: low) [0x0093e8c0]
class Object_0049fb00
{
public:
    // src: GUESS (confidence: low) [0x0049fb20]
    int GetEngineValue_0049fb20();
};

int Object_0049fb00::GetEngineValue_0049fb20()
{
    return g_pkEngine_007da7e0->m_i6f8;
}
