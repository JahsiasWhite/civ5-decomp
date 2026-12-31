// Turns a flag of the engine on.
// src: GUESS (confidence: low)
struct Engine_004d4a10
{
    char m_ac00[2360];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_004d4a10* g_pkEngine_004d4a10;
// src: GUESS (confidence: low)
class Object_004d4a10
{
public:
    // src: GUESS (confidence: low) [0x004d4a10]
    void OnEvent(int);
};

void Object_004d4a10::OnEvent(int)
{
    g_pkEngine_004d4a10->m_uiFlags |= 1;
}
