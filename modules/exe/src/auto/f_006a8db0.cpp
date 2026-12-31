// Sets a pair of the object's numbers and tells a part of it.
// src: GUESS (confidence: low)
class Part_006a8db0
{
public:
    // src: GUESS (confidence: low) [0x006c38e0]
    void Call();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006a8db0
{
public:
    // src: GUESS (confidence: low) [0x006a8db0]
    void SetValues(float fFirst, float fSecond);
private:
    char m_ac00[132];  // src: GUESS (confidence: low)
    Part_006a8db0 m_kPart;  // src: GUESS (confidence: low)
    char m_ac88[48];  // src: GUESS (confidence: low)
    float m_fFirst;  // src: GUESS (confidence: low)
    float m_fSecond;  // src: GUESS (confidence: low)
};

void Object_006a8db0::SetValues(float fFirst, float fSecond)
{
    m_fFirst = fFirst;
    m_fSecond = fSecond;
    m_kPart.Call();
}
