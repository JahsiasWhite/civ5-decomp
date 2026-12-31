// Toggles a flag and passes two of the object's values on.
// src: GUESS (confidence: low)
class Object_00504240
{
public:
    // src: GUESS (confidence: low) [0x00504240]
    void OnEvent(int);
    // src: GUESS (confidence: low) [0x005038f0]
    void Call(int iFirst, int iSecond);
private:
    char m_ac00[80589];  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
    char m_ac13ace[2238];  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};

void Object_00504240::OnEvent(int)
{
    m_bFlag = !m_bFlag;
    Call(m_iFirst, m_iSecond);
}
