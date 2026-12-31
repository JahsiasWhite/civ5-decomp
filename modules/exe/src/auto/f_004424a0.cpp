// Calls the method the object holds.
// src: GUESS (confidence: low)
class Target_004424a0
{
};
// src: GUESS (confidence: low)
class Object_004424a0
{
public:
    // src: GUESS (confidence: low) [0x004424a0]
    void Call(int iValue, int, int, int);
private:
    char m_ac00[12];  // src: GUESS (confidence: low)
    Target_004424a0* m_pkTarget;  // src: GUESS (confidence: low)
    void (Target_004424a0::*m_pfnCall)(int iValue);  // src: GUESS (confidence: low)
};

void Object_004424a0::Call(int iValue, int, int, int)
{
    (m_pkTarget->*m_pfnCall)(iValue);
}
