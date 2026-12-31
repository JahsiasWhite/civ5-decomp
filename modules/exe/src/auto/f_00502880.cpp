// Toggles one of the object's flags.
// src: GUESS (confidence: low)
class Object_00502880
{
public:
    // src: GUESS (confidence: low) [0x00502880]
    void OnEvent(int);
private:
    char m_ac00[80588];  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};

void Object_00502880::OnEvent(int)
{
    m_bFlag = !m_bFlag;
}
