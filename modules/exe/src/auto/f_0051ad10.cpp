// Toggles one of the object's flags.
// src: GUESS (confidence: low)
class Object_0051ad10
{
public:
    // src: GUESS (confidence: low) [0x0051ad10]
    void OnEvent(int, int);
private:
    char m_ac00[483293];  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};

void Object_0051ad10::OnEvent(int, int)
{
    m_bFlag = !m_bFlag;
}
