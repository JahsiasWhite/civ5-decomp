// Calls the function the object holds with its value.
// src: GUESS (confidence: low)
class Object_00413710
{
public:
    // src: GUESS (confidence: low) [0x00413710]
    void Call();
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    char m_ac08[12];  // src: GUESS (confidence: low)
    void (*m_pfnCall)(int iValue);  // src: GUESS (confidence: low)
};

void Object_00413710::Call()
{
    m_pfnCall(m_i04);
}
