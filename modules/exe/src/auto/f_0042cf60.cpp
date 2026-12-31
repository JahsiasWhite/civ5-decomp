// Passes the arguments and two fixed ones on to a part of the object's part.
// src: GUESS (confidence: low)
class Inner_0042cf60
{
public:
    // src: GUESS (confidence: low) [0x00429ae0]
    void Call(int iFirst, int iSecond, int iThird, int iFourth);
private:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_0042cf60
{
    char m_ac00[68];  // src: GUESS (confidence: low)
    Inner_0042cf60 m_kInner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0042cf60
{
public:
    // src: GUESS (confidence: low) [0x0042cf60]
    void Call(int iFirst, int iSecond);
private:
    char m_ac00[8];  // src: GUESS (confidence: low)
    Part_0042cf60* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_0042cf60::Call(int iFirst, int iSecond)
{
    m_pkPart->m_kInner.Call(iFirst, iSecond, 0, 3);
}
