// Passes the argument on to a method and to a part of the object.
// src: GUESS (confidence: low)
class Part_006b4e10
{
public:
    // src: GUESS (confidence: low) [0x006a7e90]
    void Call(int iValue);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006b4e10
{
public:
    // src: GUESS (confidence: low) [0x006b4e10]
    void Call(int iValue);
    // src: GUESS (confidence: low) [0x00693d50]
    void DoCall(int iValue);
private:
    char m_ac00[300];  // src: GUESS (confidence: low)
    Part_006b4e10 m_kPart;  // src: GUESS (confidence: low)
};

void Object_006b4e10::Call(int iValue)
{
    DoCall(iValue);
    m_kPart.Call(iValue);
}
