// Passes a number and one of the object's on to another method.
// src: GUESS (confidence: low)
class Object_0069a8a0
{
public:
    // src: GUESS (confidence: low) [0x0069a8a0]
    void SetFirst(float fValue);
    // src: GUESS (confidence: low) [0x00699fd0]
    void SetBoth(float fFirst, float fSecond);
private:
    char m_ac00[112];  // src: GUESS (confidence: low)
    float m_fFirst;  // src: GUESS (confidence: low)
    float m_fSecond;  // src: GUESS (confidence: low)
};

void Object_0069a8a0::SetFirst(float fValue)
{
    SetBoth(fValue, m_fSecond);
}
