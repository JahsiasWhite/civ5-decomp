// Sets a pair of the object's values.
// src: GUESS (confidence: low)
class Object_006a0090
{
public:
    // src: GUESS (confidence: low) [0x006a0090]
    void SetValues(int iFirst, int iSecond);
private:
    char m_ac00[132];  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};

void Object_006a0090::SetValues(int iFirst, int iSecond)
{
    m_iFirst = iFirst;
    m_iSecond = iSecond;
}
