// Moves one of the fog's settings one step.
// src: GUESS (confidence: low)
class Object_005aaea0
{
public:
    // src: GUESS (confidence: low) [0x005aaea0]
    void OnStep(int iDirection, int);
    // src: GUESS (confidence: low) [0x005aabc0]
    void Update();
private:
    char m_ac00[4904];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

void Object_005aaea0::OnStep(int iDirection, int)
{
    int iStep = 1;
    if (iDirection == 2)
        iStep = -1;
    m_iValue += iStep;
    int iValue = m_iValue;
    if (iValue < 1)
        iValue = 1;
    m_iValue = iValue;
    Update();
}
