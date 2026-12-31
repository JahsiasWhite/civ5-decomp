// Keeps a flag and a value and notes when they change.
// src: GUESS (confidence: low)
struct Event_005e9ea0
{
    bool m_bFlag;  // src: GUESS (confidence: low)
    char m_ac01[3];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01891d04]
extern bool g_bFlag_005e9ea0;
// src: GUESS (confidence: low) [0x01891d00]
extern int g_iValue_005e9ea0;
// src: GUESS (confidence: low) [0x01891d06]
extern bool g_bChanged_005e9ea0;
// src: GUESS (confidence: low)
class Object_005e9ea0
{
public:
    // src: GUESS (confidence: low) [0x005e9ea0]
    void OnEvent(const Event_005e9ea0& kEvent);
};

void Object_005e9ea0::OnEvent(const Event_005e9ea0& kEvent)
{
    if (g_bFlag_005e9ea0 != kEvent.m_bFlag || g_iValue_005e9ea0 != kEvent.m_iValue)
    {
        g_bFlag_005e9ea0 = kEvent.m_bFlag;
        g_iValue_005e9ea0 = kEvent.m_iValue;
        g_bChanged_005e9ea0 = true;
    }
}
