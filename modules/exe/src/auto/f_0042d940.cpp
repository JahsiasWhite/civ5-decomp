// Calls the method the object holds when the two counts fit.
// src: GUESS (confidence: low)
class Target_0042d940
{
};
// src: GUESS (confidence: low)
class Object_0042d940
{
public:
    // src: GUESS (confidence: low) [0x0042d940]
    void Call(int iFirst, int iSecond, int iThird, int iFourth);
private:
    char m_ac00[16];  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    Target_0042d940* m_pkTarget;  // src: GUESS (confidence: low)
    void (Target_0042d940::*m_pfnCall)(int iFirst, int iSecond);  // src: GUESS (confidence: low)
};

void Object_0042d940::Call(int iFirst, int iSecond, int iThird, int iFourth)
{
    if (iThird == m_i10 && iFourth == m_i14)
    {
        m_i10 = 0;
        m_i14 = 0;
        (m_pkTarget->*m_pfnCall)(iFirst, iSecond);
    }
}
