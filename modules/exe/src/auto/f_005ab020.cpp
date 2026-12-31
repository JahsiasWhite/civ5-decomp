// Moves one of the fog's settings one step.
// src: GUESS (confidence: low)
class Object_005ab020
{
public:
    // src: GUESS (confidence: low) [0x005ab020]
    void OnStep(int iDirection, int);
    // src: GUESS (confidence: low) [0x005aabc0]
    void Update();
private:
    char m_ac00[4888];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};

void Object_005ab020::OnStep(int iDirection, int)
{
    float fStep = 1.0f;
    if (iDirection == 2)
        fStep = -1.0f;
    m_fValue += fStep * 5e-06f;
    Update();
}
