// c5d-cflags: +/GL
// c5d-review: Use the active x87 rounding mode as in f_008ff460.cpp. An integer cast would truncate.
// c5d-review: The original frame has a spare word below the converted integer.
// c5d-review: The stand-in caller provides an aligned stack for the double, as in f_00903ab0.cpp.

// src: GUESS (confidence: medium) [0x008ff1a0]
double ParseNumber_008ff1a0(const char* szText, bool bAllowFraction);

// src: GUESS (confidence: low)
struct Rounding_008ff430
{
    int m_iUnused;   // src: GUESS (confidence: low)
    int m_iWhole;    // src: GUESS (confidence: medium)
    double m_fReal;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x008ff430]
int ParseInteger_008ff430(const char* szText)
{
    Rounding_008ff430 kRounding;
    kRounding.m_fReal = ParseNumber_008ff1a0(szText, false);
    __asm fld kRounding.m_fReal
    __asm fistp kRounding.m_iWhole
    return kRounding.m_iWhole;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallParseInteger_008ff430(const char* const* pszText, void (*pfnUse)(void*))
{
    __declspec(align(8)) int iLocal;
    pfnUse(&iLocal);
    return *pszText ? ParseInteger_008ff430(*pszText) : 0;
}
