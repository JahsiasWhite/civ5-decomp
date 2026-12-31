// Sets a pair of the object's values.
// src: GUESS (confidence: low)
class Object_004e26b0
{
public:
    // src: GUESS (confidence: low) [0x004e26b0]
    void SetValues(int iFirst, int iSecond);
private:
    char m_ac00[8];  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};

void Object_004e26b0::SetValues(int iFirst, int iSecond)
{
    m_iFirst = iFirst;
    m_iSecond = iSecond;
}
