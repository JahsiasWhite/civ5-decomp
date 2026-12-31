// Sets a pair of values of the object's part and updates it.
// src: GUESS (confidence: low)
class Part_0068b420
{
public:
    // src: GUESS (confidence: low) [0x006c38e0]
    void Update();
    char m_ac00[52];  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0068b420
{
public:
    // src: GUESS (confidence: low) [0x0068b420]
    void SetValues(int iFirst, int iSecond);
private:
    char m_ac00[172];  // src: GUESS (confidence: low)
    Part_0068b420* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_0068b420::SetValues(int iFirst, int iSecond)
{
    Part_0068b420* pkPart = m_pkPart;
    if (pkPart)
    {
        pkPart->m_iFirst = iFirst;
        pkPart->m_iSecond = iSecond;
        m_pkPart->Update();
    }
}
