// Sets two of the object's numbers to the same.
// src: GUESS (confidence: low)
class Object_0068b3b0
{
public:
    // src: GUESS (confidence: low) [0x0068b3b0]
    void SetValue(float fValue);
private:
    char m_ac00[140];  // src: GUESS (confidence: low)
    float m_f8c;  // src: GUESS (confidence: low)
    char m_ac90[4];  // src: GUESS (confidence: low)
    float m_f94;  // src: GUESS (confidence: low)
};

void Object_0068b3b0::SetValue(float fValue)
{
    m_f8c = fValue;
    m_f94 = fValue;
}
