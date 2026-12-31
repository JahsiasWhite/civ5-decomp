// Sets one of the object's numbers, kept between zero and one, and updates it.
// src: GUESS (confidence: low)
class Object_006ac800
{
public:
    // src: GUESS (confidence: low) [0x006ac800]
    void SetValue(float fValue);
    // src: GUESS (confidence: low) [0x006ac440]
    void Update();
private:
    char m_ac00[168];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};

void Object_006ac800::SetValue(float fValue)
{
    m_fValue = fValue < 1.0f ? (fValue > 0.0f ? fValue : 0.0f) : 1.0f;
    Update();
}
