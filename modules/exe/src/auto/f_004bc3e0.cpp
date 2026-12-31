// Sets the three view factors.
// src: GUESS (confidence: low)
struct Settings_004bc3e0
{
    char m_ac00[2200];  // src: GUESS (confidence: low)
    float m_f898;  // src: GUESS (confidence: low)
    float m_f89c;  // src: GUESS (confidence: low)
    float m_f8a0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004bc3e0
{
public:
    // src: GUESS (confidence: low) [0x004bc3e0]
    void OnEvent(int, int);
    // src: GUESS (confidence: low) [0x004bba90]
    void Update();
private:
    char m_ac00[20];  // src: GUESS (confidence: low)
    Settings_004bc3e0* m_pkSettings;  // src: GUESS (confidence: low)
};

void Object_004bc3e0::OnEvent(int, int)
{
    if (m_pkSettings)
    {
        m_pkSettings->m_f898 = 0.21f;
        m_pkSettings->m_f89c = 0.21f;
        m_pkSettings->m_f8a0 = 0.21f;
        Update();
    }
}
