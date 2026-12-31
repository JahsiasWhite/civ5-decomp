// Toggles one of the object's flags.
// src: GUESS (confidence: low)
class Object_004bb480
{
public:
    // src: GUESS (confidence: low) [0x004bb480]
    void OnEvent(int, int);
private:
    char m_ac00[2912];  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};

void Object_004bb480::OnEvent(int, int)
{
    m_bFlag = !m_bFlag;
}
