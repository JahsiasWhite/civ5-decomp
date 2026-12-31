// Passes the object's part on to a function.
// src: GUESS (confidence: low) [0x00440f70]
void __stdcall Call_004476c0(int iPart, int iValue, int iFlag);
// src: GUESS (confidence: low)
class Object_004476c0
{
public:
    // src: GUESS (confidence: low) [0x004476c0]
    void Call(int iValue);
private:
    char m_ac00[20];  // src: GUESS (confidence: low)
    int m_iPart;  // src: GUESS (confidence: low)
};

void Object_004476c0::Call(int iValue)
{
    Call_004476c0(m_iPart, iValue, 0);
}
