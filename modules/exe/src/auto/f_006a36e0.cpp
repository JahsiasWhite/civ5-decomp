// Passes the argument on to a method and to a part of the object.
// src: GUESS (confidence: low)
class Part_006a36e0
{
public:
    // src: GUESS (confidence: low) [0x006a7e90]
    void Call(int iValue);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006a36e0
{
public:
    // src: GUESS (confidence: low) [0x006a36e0]
    void Call(int iValue);
    // src: GUESS (confidence: low) [0x00693d50]
    void DoCall(int iValue);
private:
    char m_ac00[264];  // src: GUESS (confidence: low)
    Part_006a36e0 m_kPart;  // src: GUESS (confidence: low)
};

void Object_006a36e0::Call(int iValue)
{
    DoCall(iValue);
    m_kPart.Call(iValue);
}
