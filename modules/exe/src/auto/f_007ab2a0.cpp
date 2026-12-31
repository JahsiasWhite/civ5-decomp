// Sends the object's colour.
// src: GUESS (confidence: low) [0x009a9eb4]
extern const char g_szEvent_007ab2a0[];
// src: GUESS (confidence: low)
class Object_007ab2a0
{
public:
    // src: GUESS (confidence: low) [0x007ab2a0]
    void Update();
    // src: GUESS (confidence: low) [0x0079d640]
    void Send(const char* szName, const float* pfRed, const float* pfGreen, const float* pfBlue);
private:
    char m_ac00[150980];  // src: GUESS (confidence: low)
    float m_fRed;  // src: GUESS (confidence: low)
    float m_fGreen;  // src: GUESS (confidence: low)
    float m_fBlue;  // src: GUESS (confidence: low)
};

void Object_007ab2a0::Update()
{
    Send(g_szEvent_007ab2a0, &m_fRed, &m_fGreen, &m_fBlue);
}
