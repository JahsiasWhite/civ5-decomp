// Passes the first argument on to the object's part.
// src: GUESS (confidence: low)
class Part_007da6f0
{
public:
    // src: GUESS (confidence: low) [0x007d3200]
    void Call(int iValue);
};
// src: GUESS (confidence: low)
class Object_007da6f0
{
public:
    // src: GUESS (confidence: low) [0x007da6f0]
    void Call(int iValue, int, int);
private:
    char m_ac00[8];  // src: GUESS (confidence: low)
    Part_007da6f0* m_pkPart;  // src: GUESS (confidence: low)
};

void Object_007da6f0::Call(int iValue, int, int)
{
    m_pkPart->Call(iValue);
}
