// Turns a flag of the engine on or off.
// src: GUESS (confidence: low)
struct Engine_006c8bb0
{
    char m_ac00[2360];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_006c8bb0* g_pkEngine_006c8bb0;
// src: GUESS (confidence: low)
class Object_006c8bb0
{
public:
    // src: GUESS (confidence: low) [0x006c8bb0]
    void SetFlag(bool bOn);
};

void Object_006c8bb0::SetFlag(bool bOn)
{
    if (bOn)
        g_pkEngine_006c8bb0->m_uiFlags |= 1;
    else
        g_pkEngine_006c8bb0->m_uiFlags &= ~1;
}
