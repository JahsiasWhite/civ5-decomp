// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x008ff7e0), so the linker picks the calling convention.
// Reads a number from the front of a text: a sign, digits and, if the caller allows it, a fraction.

// src: GUESS (confidence: low)
enum CharKind_00b430a8
{
    CHARKIND_DIGIT = 0x40  // src: GUESS (confidence: low)
};

// What each character is, as bits.
// src: GUESS (confidence: low) [0x00b430a8]
extern unsigned char g_aucCharKinds_00b430a8[256];

// src: GUESS (confidence: low)
static __forceinline bool IsDigit_008ff1a0(char c)
{
    return (g_aucCharKinds_00b430a8[(unsigned char)c] & CHARKIND_DIGIT) != 0;
}

// src: GUESS (confidence: low)
static __forceinline unsigned char DigitValue_008ff1a0(char c)
{
    if (c >= '0' && c <= '9')
        return c - '0';
    return 0;
}

// src: GUESS (confidence: medium) [0x008ff1a0]
double ParseNumber_008ff1a0(const char* szText, bool bAllowFraction)
{
    double fSign = 1.0;
    if (*szText == '-')
    {
        fSign = -1.0;
        ++szText;
    }
    else if (*szText == '+')
    {
        ++szText;
    }
    const char* pcText = szText;
    double fValue = 0.0;
    double fScale = 1.0;
    bool bInFraction = false;
    while (*pcText)
    {
        if (IsDigit_008ff1a0(*pcText))
        {
            if (bInFraction)
            {
                fValue = DigitValue_008ff1a0(*pcText) * fScale + fValue;
                fScale *= 0.1;
            }
            else
            {
                fValue *= 10.0;
                fValue += DigitValue_008ff1a0(*pcText);
            }
        }
        else if (!bInFraction && *pcText == '.' && bAllowFraction)
        {
            bInFraction = true;
            fScale = 0.1;
        }
        else
        {
            break;
        }
        ++pcText;
    }
    return fValue * fSign;
}

// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) double ParseNumberCaller_008ff1a0(const char** ppszText, bool bAllowFraction)
{
    return ParseNumber_008ff1a0(*ppszText, bAllowFraction);
}
