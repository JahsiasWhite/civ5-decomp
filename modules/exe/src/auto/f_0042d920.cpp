// Clears two counts and calls the method the object holds.
// src: GUESS (confidence: low)
class Target_0042d920
{
};
// src: GUESS (confidence: low)
class Object_0042d920
{
public:
    // src: GUESS (confidence: low) [0x0042d920]
    void Call(int iValue);
private:
    char m_ac00[16];  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    Target_0042d920* m_pkTarget;  // src: GUESS (confidence: low)
    void (Target_0042d920::*m_pfnCall)(int iValue, int iFlags);  // src: GUESS (confidence: low)
};

void Object_0042d920::Call(int iValue)
{
    m_i10 = 0;
    m_i14 = 0;
    (m_pkTarget->*m_pfnCall)(iValue, 0);
}
