// Sets one entry of the object's array.
// src: GUESS (confidence: low)
class Object_00697c90
{
public:
    // src: GUESS (confidence: low) [0x00697c90]
    void SetValue(int iIndex, float fValue);
private:
    char m_ac00[132];  // src: GUESS (confidence: low)
    float m_afValues[4];  // src: GUESS (confidence: low)
};

void Object_00697c90::SetValue(int iIndex, float fValue)
{
    m_afValues[iIndex] = fValue;
}
