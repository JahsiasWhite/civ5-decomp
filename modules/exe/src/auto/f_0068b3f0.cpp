// Sets a pair of the object's values and tells a part of it.
// src: GUESS (confidence: low)
class Part_0068b3f0
{
public:
    // src: GUESS (confidence: low) [0x006c38e0]
    void Call();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0068b3f0
{
public:
    // src: GUESS (confidence: low) [0x0068b3f0]
    void SetValues(int iFirst, int iSecond);
private:
    char m_ac00[172];  // src: GUESS (confidence: low)
    Part_0068b3f0 m_kPart;  // src: GUESS (confidence: low)
    char m_acb0[48];  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};

void Object_0068b3f0::SetValues(int iFirst, int iSecond)
{
    m_iFirst = iFirst;
    m_iSecond = iSecond;
    m_kPart.Call();
}
