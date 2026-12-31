// Moves on to the next of three.
// src: GUESS (confidence: low)
class Object_004bfa80
{
public:
    // src: GUESS (confidence: low) [0x004bfa80]
    void Next(int);
private:
    char m_ac00[2164];  // src: GUESS (confidence: low)
    unsigned int m_uiIndex;  // src: GUESS (confidence: low)
};

void Object_004bfa80::Next(int)
{
    m_uiIndex = (m_uiIndex + 1) % 3;
}
