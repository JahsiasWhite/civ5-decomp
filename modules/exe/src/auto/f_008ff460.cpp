// c5d-cflags: +/GL
// c5d-review: two lines of inline assembly round a float with the x87 unit's current mode; C has no way to say that without a
// library call, and the original stores and reloads the value just like this (as in f_0091a420.cpp).
// c5d-review: the first member of Rounding is never used. The original's stack frame has four bytes below the whole number that
// nothing touches; what they were for isn't known, and this member stands for them.
// c5d-review: the exported caller only stands in for the real ones (0x00904570 is one), so the linker picks the calling convention.
// Reads a whole number from the front of a text, rounding it if need be.

// src: GUESS (confidence: medium) [0x008ff1a0]
double ParseNumber_008ff1a0(const char* szText, bool bAllowFraction);

// src: GUESS (confidence: low)
struct Rounding_008ff460
{
    int m_iUnused;  // src: GUESS (confidence: low)
    int m_iWhole;   // src: GUESS (confidence: medium)
    float m_fReal;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
static __forceinline int Round_008ff460(float f)
{
    Rounding_008ff460 kRounding;
    kRounding.m_fReal = f;
    __asm fld kRounding.m_fReal
    __asm fistp kRounding.m_iWhole
    return kRounding.m_iWhole;
}

// src: GUESS (confidence: medium) [0x008ff460]
int ParseInteger_008ff460(const char* szText)
{
    return Round_008ff460((float)ParseNumber_008ff1a0(szText, false));
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallParseInteger_008ff460(const char* const* pszText)
{
    return *pszText ? ParseInteger_008ff460(*pszText) : 0;
}
