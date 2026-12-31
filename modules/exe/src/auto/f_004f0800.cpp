// Applies one of the object's numbers.
// src: GUESS (confidence: low) [0x004f0210]
void Apply_004f0800(float fValue);
// src: GUESS (confidence: low)
class Object_004f0800
{
public:
    // src: GUESS (confidence: low) [0x004f0800]
    void Apply();
private:
    char m_ac00[52];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};

void Object_004f0800::Apply()
{
    Apply_004f0800(m_fValue);
}
