// Sets one of the object's numbers and updates it.
// src: GUESS (confidence: low)
class Object_006ab560
{
public:
    // src: GUESS (confidence: low) [0x006ab560]
    void SetValue(float fValue);
    // src: GUESS (confidence: low) [0x006aaf10]
    void Update();
private:
    char m_ac00[268];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};

void Object_006ab560::SetValue(float fValue)
{
    m_fValue = fValue;
    Update();
}
