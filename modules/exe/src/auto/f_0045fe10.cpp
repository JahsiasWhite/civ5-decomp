// c5d-cflags: -/EHsc -/GL
// The engine's narrow string takes over a plain text (the length it is given is not used).
#include <string.h>

// src: GUESS (confidence: low)
class String_0040a570
{
public:
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low) [0x0045fe10]
    void Assign_0045fe10(const char* szText, int iUnused);

private:
    // src: GUESS (confidence: low)
    __forceinline int& Length() { return ((int*)m_szText)[-2]; }

    char* m_szText;  // src: GUESS (confidence: low)
};

void String_0040a570::Assign_0045fe10(const char* szText, int iUnused)
{
    if (szText)
    {
        const int iLength = strlen(szText);
        if (iLength >= 0 && szText != m_szText)
        {
            if (iLength != 0)
            {
                Reserve(iLength);
                memmove(m_szText, szText, iLength);
                m_szText[Length()] = 0;
            }
            else if (Length() != 0)
            {
                m_szText[0] = 0;
                Length() = 0;
            }
        }
        m_szText[Length()] = 0;
    }
}
