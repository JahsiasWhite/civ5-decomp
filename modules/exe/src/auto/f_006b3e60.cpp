// Moves one of the object's numbers by a step.
// src: GUESS (confidence: low)
class Object_006b3e60
{
public:
    // src: GUESS (confidence: low) [0x006b3e60]
    void Step(int, int);
    // src: GUESS (confidence: low) [0x006b39a0]
    void SetValue(float fValue);
private:
    char m_ac00[164];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
    char m_aca8[12];  // src: GUESS (confidence: low)
    float m_fStep;  // src: GUESS (confidence: low)
};

void Object_006b3e60::Step(int, int)
{
    SetValue(m_fValue + m_fStep);
}
