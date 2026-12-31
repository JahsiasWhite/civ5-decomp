// Passes the arguments on to the object's part.
// src: GUESS (confidence: low)
class Part_007da6d0
{
public:
    // src: GUESS (confidence: low) [0x007d42c0]
    void Call(int iFirst, int iSecond, int iThird);
};
// src: GUESS (confidence: low)
class Object_007da6d0
{
public:
    // src: GUESS (confidence: low) [0x007da6d0]
    void Call(int iFirst, int iSecond, int iThird, int);
private:
    char m_ac00[8];  // src: GUESS (confidence: low)
    Part_007da6d0* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_007da6d0::Call(int iFirst, int iSecond, int iThird, int)
{
    m_pkPart->Call(iFirst, iSecond, iThird);
}
