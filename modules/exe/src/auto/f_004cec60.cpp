// c5d-cflags: -/EHsc -/GL
// Stops listening for messages, and shuts down the parts of the scene the engine's settings ask for.
// src: GUESS (confidence: low)
class HandlerSet_0055f7f0
{
public:
    // src: GUESS (confidence: low) [0x0055f7f0]
    void UnregisterHandlers();
    char m_ac000[0x164];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_004c9110
{
public:
    // src: GUESS (confidence: low) [0x004c9110]
    void UnregisterHandlers();
};
// src: GUESS (confidence: low)
class Object_004c9ef0
{
public:
    // src: GUESS (confidence: low) [0x004c9ef0]
    void Shutdown();
};
// src: GUESS (confidence: low)
class Owner_00663030
{
public:
    // src: GUESS (confidence: low) [0x00663030]
    void Clear();
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0x940];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x029f8b68]
extern HandlerSet_004c9110 g_kCamera_029f8b68;
// src: GUESS (confidence: low) [0x00a33090]
extern Object_004c9ef0 g_kScreen_00a33090;
// src: GUESS (confidence: low) [0x00b208c8]
extern Owner_00663030 g_kObject_00b208c8;
// src: GUESS (confidence: low)
class HandlerSet_004cd0c0
{
public:
    // src: GUESS (confidence: low) [0x004cd1d0]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x004cec60]
    void Close();
private:
    char m_ac000[0x44];  // src: GUESS (confidence: low)
    HandlerSet_0055f7f0 m_kHandlers;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_ai1ac[2];  // src: GUESS (confidence: low)
    int m_iOpen;  // src: GUESS (confidence: low)
};

void HandlerSet_004cd0c0::Close()
{
    m_kHandlers.UnregisterHandlers();
    UnregisterHandlers();
    if (m_uiFlags & 1)
    {
        const unsigned int uiFlags = g_pEngineOwner_0076c1c0->m_uiFlags;
        if (uiFlags & 2)
        {
            g_kCamera_029f8b68.UnregisterHandlers();
            g_kScreen_00a33090.Shutdown();
        }
        if (uiFlags & 2)
            g_kObject_00b208c8.Clear();
        m_iOpen = 0;
    }
}
