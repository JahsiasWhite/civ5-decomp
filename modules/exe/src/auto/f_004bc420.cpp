// Sets the three view factors.
// src: GUESS (confidence: low)
struct Settings_004bc420
{
    char m_ac00[2200];  // src: GUESS (confidence: low)
    float m_f898;  // src: GUESS (confidence: low)
    float m_f89c;  // src: GUESS (confidence: low)
    float m_f8a0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004bc420
{
public:
    // src: GUESS (confidence: low) [0x004bc420]
    void OnEvent(int, int);
    // src: GUESS (confidence: low) [0x004bba90]
    void Update();
private:
    char m_ac00[20];  // src: GUESS (confidence: low)
    Settings_004bc420* m_pkSettings;  // src: GUESS (confidence: low)
};

void Object_004bc420::OnEvent(int, int)
{
    if (m_pkSettings)
    {
        m_pkSettings->m_f898 = 0.0063f;
        m_pkSettings->m_f89c = 0.0063f;
        m_pkSettings->m_f8a0 = 0.0063f;
        Update();
    }
}
