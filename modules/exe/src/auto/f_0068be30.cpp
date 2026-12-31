// Sets a pair of the object's numbers and tells a part of it.
// src: GUESS (confidence: low)
class Part_0068be30
{
public:
    // src: GUESS (confidence: low) [0x006c38e0]
    void Call();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0068be30
{
public:
    // src: GUESS (confidence: low) [0x0068be30]
    void SetValues(float fFirst, float fSecond);
private:
    char m_ac00[172];  // src: GUESS (confidence: low)
    Part_0068be30 m_kPart;  // src: GUESS (confidence: low)
    char m_acb0[48];  // src: GUESS (confidence: low)
    float m_fFirst;  // src: GUESS (confidence: low)
    float m_fSecond;  // src: GUESS (confidence: low)
};

void Object_0068be30::SetValues(float fFirst, float fSecond)
{
    m_fFirst = fFirst;
    m_fSecond = fSecond;
    m_kPart.Call();
}
