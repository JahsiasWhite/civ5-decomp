// Passes one of the object's numbers and another on to another method.
// src: GUESS (confidence: low)
class Object_0069a8c0
{
public:
    // src: GUESS (confidence: low) [0x0069a8c0]
    void SetSecond(float fValue);
    // src: GUESS (confidence: low) [0x00699fd0]
    void SetBoth(float fFirst, float fSecond);
private:
    char m_ac00[112];  // src: GUESS (confidence: low)
    float m_fFirst;  // src: GUESS (confidence: low)
    float m_fSecond;  // src: GUESS (confidence: low)
};

void Object_0069a8c0::SetSecond(float fValue)
{
    SetBoth(m_fFirst, fValue);
}
