// Toggles one of the object's flags.
// src: GUESS (confidence: low)
class Object_004bb5f0
{
public:
    // src: GUESS (confidence: low) [0x004bb5f0]
    void OnEvent(int, int);
private:
    char m_ac00[2914];  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};

void Object_004bb5f0::OnEvent(int, int)
{
    m_bFlag = !m_bFlag;
}
