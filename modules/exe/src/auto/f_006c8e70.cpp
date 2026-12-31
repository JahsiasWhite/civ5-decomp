// Tells whether something is going on.
// src: GUESS (confidence: low)
struct State_006c8e70
{
    char m_ac00[64];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b246ac]
extern int g_iCount_006c8e70;
// src: GUESS (confidence: low) [0x02c62d98]
extern State_006c8e70* g_pkState_006c8e70;
// src: GUESS (confidence: low)
class Object_006c8e70
{
public:
    // src: GUESS (confidence: low) [0x006c8e70]
    bool IsBusy();
private:
    char m_ac00[920];  // src: GUESS (confidence: low)
    bool m_b398;  // src: GUESS (confidence: low)
    bool m_b399;  // src: GUESS (confidence: low)
};

bool Object_006c8e70::IsBusy()
{
    if (m_b398)
    {
        if (m_b399)
            return g_iCount_006c8e70 > 0;
        if (g_pkState_006c8e70)
            return g_pkState_006c8e70->m_iCount > 0;
    }
    return false;
}
